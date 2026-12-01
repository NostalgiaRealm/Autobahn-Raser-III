#!/usr/bin/env python3
"""Lay out an LE (Windows VxD) module as one flat image for Ghidra's raw-binary loader. The input is never executed.

Usage: le_flatten.py <module> <out.bin> <out.json> <out_seeds.tsv>
Objects go to their relocation base addresses (gaps zero-filled), internal fixups are applied with the
objects at those bases, and the entry points known from the format are written as seeds: the module EIP,
and from the Device Descriptor Block (entry ordinal 1) Control_Proc, V86_API_Proc, PM_API_Proc and the
service table entries. 16-bit objects (no BIG flag) are placed but not seeded; Ghidra disassembles the
whole image as 32-bit, so their listing is not meaningful. Fixups that are not internal references are
listed in out.json, unapplied.
"""
import json, struct, sys

src, obin, ojson, oseeds = sys.argv[1:5]
b = open(src, 'rb').read()
e = struct.unpack_from('<I', b, 0x3c)[0]
assert b[e:e + 2] in (b'LE', b'LX'), 'not LE'
LX = b[e:e + 2] == b'LX'
H = lambda off, fmt='<I': struct.unpack_from(fmt, b, e + off)[0]
pagesize, lastpage = H(0x28), H(0x2C)
objtab, nobj, pagetab = H(0x40), H(0x44), H(0x48)
fixpage, fixrec = H(0x68), H(0x6C)
entrytab = H(0x5C)
datapages = H(0x80)
npages = H(0x14)
eipobj, eip = H(0x18), H(0x1C)
objs = []
for i in range(nobj):
    vs, base, fl, pidx, pcnt, _ = struct.unpack_from('<IIIIII', b, e + objtab + i * 24)
    objs.append(dict(n=i + 1, vsize=vs, base=base, flags=fl, page_index=pidx, page_count=pcnt, bits=32 if fl & 0x2000 else 16, exec=bool(fl & 4)))


def page_off(p):  # p is 1-based
    if LX:
        off, size, fl = struct.unpack_from('<IHH', b, e + pagetab + (p - 1) * 8)
        return datapages + (off << H(0x2C)), size
    hi, lo, fl = b[e + pagetab + (p - 1) * 4], struct.unpack_from('>H', b, e + pagetab + (p - 1) * 4 + 1)[0], b[e + pagetab + (p - 1) * 4 + 3]
    num = (hi << 16) | lo
    size = lastpage if num == npages else pagesize
    return datapages + (num - 1) * pagesize, size


# VxD objects usually all carry base 0, because the VMM relocates them: when objects overlap, place them
# one after another from 0x10000, each on a 64 KiB boundary, and record those synthetic bases.
spans = sorted((o['base'], o['base'] + max(o['vsize'], o['page_count'] * pagesize)) for o in objs)
if any(spans[i + 1][0] < spans[i][1] for i in range(len(spans) - 1)):
    at = 0x10000
    for o in objs:
        o['file_base'] = o['base']
        o['base'] = at
        at += (max(o['vsize'], o['page_count'] * pagesize) + 0xFFFF) & ~0xFFFF
    synthetic = True
else:
    synthetic = False
lo_addr = min(o['base'] for o in objs)
hi_addr = max(o['base'] + max(o['vsize'], o['page_count'] * pagesize) for o in objs)
img = bytearray(hi_addr - lo_addr)
for o in objs:
    for k in range(o['page_count']):
        po, sz = page_off(o['page_index'] + k)
        data = b[po:po + sz]
        at = o['base'] - lo_addr + k * pagesize
        img[at:at + len(data)] = data
# fixups (LE: per page)
applied, other = 0, []
pagebase = {}
for o in objs:
    for k in range(o['page_count']):
        pagebase[o['page_index'] + k] = o['base'] + k * pagesize
for p in range(1, npages + 1):
    s0 = struct.unpack_from('<I', b, e + fixpage + (p - 1) * 4)[0]
    s1 = struct.unpack_from('<I', b, e + fixpage + p * 4)[0]
    q = e + fixrec + s0
    end = e + fixrec + s1
    while q < end:
        st, fl = b[q], b[q + 1]
        q += 2
        if st & 0x20:
            cnt = b[q]; q += 1; srcoffs = None
        else:
            srcoffs = [struct.unpack_from('<h', b, q)[0]]; q += 2
        kind = fl & 3
        tgt = None
        if kind == 0:  # internal reference
            if fl & 0x40:
                tobj = struct.unpack_from('<H', b, q)[0]; q += 2
            else:
                tobj = b[q]; q += 1
            styp = st & 0x0F
            if styp != 2:
                if fl & 0x10:
                    toff = struct.unpack_from('<I', b, q)[0]; q += 4
                else:
                    toff = struct.unpack_from('<H', b, q)[0]; q += 2
            else:
                toff = 0
            tgt = (tobj, toff, styp)
        else:
            # import by ordinal/name or internal entry: skip the record body conservatively
            other.append(dict(page=p, src_type=st, flags=fl, at=q))
            break
        if srcoffs is None:
            srcoffs = list(struct.unpack_from('<%dh' % cnt, b, q)); q += 2 * cnt
        tobj, toff, styp = tgt
        tv = objs[tobj - 1]['base'] + toff
        for so in srcoffs:
            a = pagebase.get(p, 0) + so - lo_addr
            if not 0 <= a < len(img) - 3:
                continue
            if styp == 7:
                struct.pack_into('<I', img, a, tv & 0xffffffff); applied += 1
            elif styp == 8:
                struct.pack_into('<i', img, a, (tv - (pagebase[p] + so + 4)) & 0xffffffff if False else tv - (pagebase[p] + so + 4)); applied += 1
            elif styp == 5:
                struct.pack_into('<H', img, a, tv & 0xffff); applied += 1
            else:
                other.append(dict(page=p, src_type=styp, offset=so, target_object=tobj, target_offset=toff))
open(obin, 'wb').write(img)
seeds = []
if eipobj:
    seeds.append((objs[eipobj - 1]['base'] + eip, 'module_eip'))
# entry table: first bundle, ordinal 1 is the DDB for a VxD
q = e + entrytab
ddb = None
cnt, typ = b[q], b[q + 1]
if cnt and typ == 3:
    obj = struct.unpack_from('<H', b, q + 2)[0]
    fl, off = b[q + 4], struct.unpack_from('<I', b, q + 5)[0]
    ddb = objs[obj - 1]['base'] + off
if ddb is not None and 0 <= ddb - lo_addr < len(img) - 0x38:
    d = ddb - lo_addr
    name = img[d + 0x0C:d + 0x14].decode('latin1').strip().replace('\0', '')
    for fo, nm in ((0x18 + 4, 'Control_Proc'), (0x20, 'V86_API_Proc'), (0x24, 'PM_API_Proc')):
        v = struct.unpack_from('<I', img, d + fo)[0]
        if lo_addr <= v < hi_addr:
            seeds.append((v, '%s_%s' % (name or 'VxD', nm)))
    svt, svn = struct.unpack_from('<II', img, d + 0x30)
    if lo_addr <= svt < hi_addr and svn < 4096:
        for i in range(svn):
            v = struct.unpack_from('<I', img, svt - lo_addr + 4 * i)[0]
            if lo_addr <= v < hi_addr:
                seeds.append((v, '%s_Service_%d' % (name or 'VxD', i)))
else:
    name = ''
seeds = [(a, n) for a, n in seeds if any(o['bits'] == 32 and o['base'] <= a < o['base'] + o['vsize'] for o in objs)]
with open(oseeds, 'w') as f:
    f.write('address\tname\tsource\n')
    for a, n in sorted(set(seeds)):
        f.write('0x%08x\t%s\tLE header/DDB\n' % (a, n))
json.dump(dict(format='LX' if LX else 'LE', synthetic_bases=synthetic, base=hex(lo_addr), end=hex(hi_addr), objects=objs, ddb=hex(ddb) if ddb else None, device_name=name,
               fixups_applied=applied, fixups_not_applied=other[:200], fixups_not_applied_count=len(other), seeds=len(seeds)), open(ojson, 'w'), indent=1)
print('LE flat', hex(lo_addr), hex(hi_addr), 'objects', len(objs), 'fixups', applied, 'other', len(other), 'seeds', len(seeds), name)
