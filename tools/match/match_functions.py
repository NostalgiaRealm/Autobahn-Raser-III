#!/usr/bin/env python3
"""Match the functions of two builds of one x86 PE program (A2 Racer 4 against Autobahn Raser III) and derive
an address map for code and data. Neither binary is executed.

Usage: match_functions.py <a.pe> <a_functions.csv> <b.pe> <b_functions.csv> <out_dir>
Method, in passes:
  1. exact: each function's instruction stream normalised (mnemonic, registers, small immediates and stack offsets
     kept; absolute addresses inside the image, relative branch and call targets masked). A hash that is unique in
     both builds pairs the functions.
  2. calls: for a matched pair, the n-th direct call of A and the n-th of B pair their targets when both are
     unmatched and their normalised size class agrees; repeated until nothing changes.
  3. fuzzy: remaining functions of equal instruction count whose mnemonic sequence differs in at most 5% of
     positions, unique on both sides, within the neighbourhood implied by matched neighbours.
  Data map: in matched pairs with identical normalised streams, each masked absolute operand of A at a position
  pairs with B's at the same position. A data address of A maps to B when all its occurrences agree.
Writes functions_map.csv (a_addr, b_addr, method, a_name, size_a, size_b), data_map.csv (a_addr, b_addr, uses,
agree) and summary.json.
"""
import csv, collections, hashlib, json, os, struct, sys
import capstone
from capstone import x86

A_PE, A_F, B_PE, B_F, OUT = sys.argv[1:6]
os.makedirs(OUT, exist_ok=True)


class Img:
    def __init__(self, path, fcsv):
        self.b = open(path, 'rb').read()
        e = struct.unpack_from('<I', self.b, 0x3c)[0]
        self.base = struct.unpack_from('<I', self.b, e + 52)[0]
        n = struct.unpack_from('<H', self.b, e + 6)[0]
        opt = struct.unpack_from('<H', self.b, e + 20)[0]
        self.secs = []
        for i in range(n):
            o = e + 24 + opt + i * 40
            vs, va, rs, rp = struct.unpack_from('<IIII', self.b, o + 8)
            self.secs.append((self.base + va, vs, rp, rs))
        self.lo = self.base
        self.hi = max(va + max(vs, rs) for va, vs, rp, rs in self.secs)
        self.funcs = {}
        for r in csv.DictReader(open(fcsv)):
            if r.get('is_thunk') == 'true':
                continue
            a = int(r['address'], 16)
            rngs = []
            for x in (r['body_ranges'] or '').split(';'):
                if '-' in x:
                    s, t = x.split('-')
                    rngs.append((int(s, 16), int(t, 16)))
            self.funcs[a] = dict(name=r['name'], ranges=rngs)

    def read(self, va, n):
        for sva, vs, rp, rs in self.secs:
            if sva <= va < sva + max(vs, rs):
                off = rp + va - sva
                return self.b[off:off + n]
        return b''


md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True


def norm(img, f):
    toks, absops, calls, mn = [], [], [], []
    for s, t in sorted(f['ranges']):
        code = img.read(s, t - s + 1)
        for ins in md.disasm(code, s):
            ops = []
            for op in ins.operands:
                if op.type == x86.X86_OP_REG:
                    ops.append(ins.reg_name(op.reg))
                elif op.type == x86.X86_OP_IMM:
                    v = op.imm & 0xffffffff
                    if ins.group(capstone.CS_GRP_JUMP) or ins.group(capstone.CS_GRP_CALL):
                        ops.append('T')
                        if ins.mnemonic == 'call':
                            calls.append(v)
                    elif img.lo <= v < img.hi:
                        ops.append('A'); absops.append(v)
                    else:
                        ops.append('#%x' % v)
                elif op.type == x86.X86_OP_MEM:
                    m = op.mem
                    d = m.disp & 0xffffffff
                    base = ins.reg_name(m.base) if m.base else ''
                    idx = ins.reg_name(m.index) if m.index else ''
                    if img.lo <= d < img.hi:
                        dd = 'A'; absops.append(d)
                    else:
                        dd = '%x' % d
                    ops.append('[%s+%s*%d+%s]%d' % (base, idx, m.scale, dd, op.size))
            toks.append(ins.mnemonic + ' ' + ','.join(ops))
            mn.append(ins.mnemonic)
    h = hashlib.sha1('\n'.join(toks).encode()).hexdigest()
    return dict(h=h, n=len(toks), abs=absops, calls=calls, mn=mn)


A = Img(A_PE, A_F)
B = Img(B_PE, B_F)
NA = {a: norm(A, f) for a, f in A.funcs.items()}
NB = {b: norm(B, f) for b, f in B.funcs.items()}
m, method = {}, {}
ca = collections.Counter(v['h'] for v in NA.values())
cb = collections.Counter(v['h'] for v in NB.values())
hb = {v['h']: k for k, v in NB.items() if cb[v['h']] == 1}
for a, v in NA.items():
    if ca[v['h']] == 1 and v['h'] in hb:
        m[a] = hb[v['h']]; method[a] = 'exact'
# pass 1b: duplicate bodies with the same count in both builds pair in address order (link order is kept)
ga, gb = collections.defaultdict(list), collections.defaultdict(list)
for a, v in NA.items():
    if ca[v['h']] > 1: ga[v['h']].append(a)
for b, v in NB.items():
    if cb[v['h']] > 1: gb[v['h']].append(b)
for h, la in ga.items():
    lb = gb.get(h, [])
    if len(la) == len(lb):
        for a, b in zip(sorted(la), sorted(lb)):
            m[a] = b; method[a] = 'exact-ordered'
used = set(m.values())
# pass 2: calls
changed = True
while changed:
    changed = False
    for a, b in list(m.items()):
        x, y = NA[a]['calls'], NB[b]['calls']
        if len(x) != len(y):
            continue
        for ta, tb in zip(x, y):
            if ta in NA and tb in NB and ta not in m and tb not in used:
                ra = NA[ta]['n']; rb = NB[tb]['n']
                if ra == rb or (min(ra, rb) > 0 and abs(ra - rb) / max(ra, rb) < 0.2):
                    m[ta] = tb; used.add(tb); method[ta] = 'call-position' if NA[ta]['h'] != NB[tb]['h'] else 'call-position-exact'
                    changed = True
# pass 3: fuzzy, unique by instruction count among unmatched
ua = [a for a in NA if a not in m]
ub = [b for b in NB if b not in used]
byn = collections.defaultdict(list)
for b in ub:
    byn[NB[b]['n']].append(b)
for a in ua:
    cands = []
    for b in byn.get(NA[a]['n'], []):
        if b in used:
            continue
        x, y = NA[a]['mn'], NB[b]['mn']
        diff = sum(1 for p, q in zip(x, y) if p != q)
        if diff <= max(1, len(x) // 20):
            cands.append(b)
    if len(cands) == 1:
        m[a] = cands[0]; used.add(cands[0]); method[a] = 'fuzzy'
# pass 4: gaps between consecutive matched pairs with the same number of unmatched functions on both sides
def gapfill():
    sa = sorted(NA); sb = sorted(NB)
    ia = {a: i for i, a in enumerate(sa)}; ib = {b: i for i, b in enumerate(sb)}
    pairs = sorted((ia[a], ib[b]) for a, b in m.items())
    n = 0
    for (pa, pb), (qa, qb) in zip(pairs, pairs[1:]):
        if qa > pa + 1 and qb > pb + 1 and qa - pa == qb - pb and qb > pb:
            xs = [sa[i] for i in range(pa + 1, qa)]; ys = [sb[i] for i in range(pb + 1, qb)]
            if all(x not in m for x in xs) and all(y not in used for y in ys):
                for x, y in zip(xs, ys):
                    r = NA[x]['n']; t = NB[y]['n']
                    if r == t or abs(r - t) <= max(3, 0.3 * max(r, t)):
                        m[x] = y; used.add(y); method[x] = 'gap' if NA[x]['h'] != NB[y]['h'] else 'gap-exact'; n += 1
    return n
while gapfill():
    pass
# data map from pairs with identical streams
dm = collections.defaultdict(collections.Counter)
for a, b in m.items():
    if NA[a]['h'] == NB[b]['h'] and len(NA[a]['abs']) == len(NB[b]['abs']):
        for x, y in zip(NA[a]['abs'], NB[b]['abs']):
            dm[x][y] += 1
with open(os.path.join(OUT, 'functions_map.csv'), 'w', newline='') as f:
    w = csv.writer(f)
    w.writerow(['a_addr', 'b_addr', 'method', 'a_name', 'b_name', 'instr_a', 'instr_b', 'same_stream'])
    for a in sorted(m):
        b = m[a]
        w.writerow(['%08x' % a, '%08x' % b, method[a], A.funcs[a]['name'], B.funcs[b]['name'], NA[a]['n'], NB[b]['n'], NA[a]['h'] == NB[b]['h']])
agree = 0
with open(os.path.join(OUT, 'data_map.csv'), 'w', newline='') as f:
    w = csv.writer(f)
    w.writerow(['a_addr', 'b_addr', 'uses', 'agree', 'alternatives'])
    for x in sorted(dm):
        (y, c), = dm[x].most_common(1)
        tot = sum(dm[x].values())
        ok = c == tot
        agree += ok
        w.writerow(['%08x' % x, '%08x' % y, tot, ok, ';'.join('%08x:%d' % kv for kv in dm[x].most_common()[1:4])])
s = dict(functions_a=len(NA), functions_b=len(NB), matched=len(m), by_method=collections.Counter(method.values()),
         unmatched_a=len(NA) - len(m), unmatched_b=len(NB) - len(used), data_addresses=len(dm), data_agree=agree)
json.dump(s, open(os.path.join(OUT, 'summary.json'), 'w'), indent=1)
print(json.dumps(s, indent=1))
