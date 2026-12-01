#!/usr/bin/env python3
"""Translate A2 Racer 4 spel.dat addresses to Autobahn Raser III spel.dat addresses, with the evidence for each.

Usage (as a module): T = Translator(match_dir, a_pe, a_funcs, b_pe, b_funcs); T.code(addr) / T.data(addr)
Code: a function start maps through functions_map.csv. An address inside a function maps by instruction index
when both functions have the same normalised stream (the offset of the n-th instruction may differ when an
operand's encoding size differs, so index, not byte offset, is used).
Data: data_map.csv, all uses agreeing. An address that is not itself an operand maps from the nearest mapped
operand at or below it within 0x400 bytes when that operand's delta is shared by its mapped neighbours
(struct member or array element), and the result says so.
"""
import bisect, csv, os, struct
import capstone


class Translator:
    def __init__(self, mdir, a_pe, a_f, b_pe, b_f):
        self.f = {int(r['a_addr'], 16): (int(r['b_addr'], 16), r['method'], r['same_stream'] == 'True') for r in csv.DictReader(open(os.path.join(mdir, 'functions_map.csv')))}
        self.d = {}
        for r in csv.DictReader(open(os.path.join(mdir, 'data_map.csv'))):
            if r['agree'] == 'True':
                self.d[int(r['a_addr'], 16)] = int(r['b_addr'], 16)
        self.dk = sorted(self.d)
        self.a = (open(a_pe, 'rb').read(), self._ranges(a_f))
        self.b = (open(b_pe, 'rb').read(), self._ranges(b_f))
        self.astarts = sorted(self.a[1])
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

    @staticmethod
    def _ranges(fcsv):
        out = {}
        for r in csv.DictReader(open(fcsv)):
            rr = []
            for x in (r['body_ranges'] or '').split(';'):
                if '-' in x:
                    s, t = x.split('-'); rr.append((int(s, 16), int(t, 16)))
            out[int(r['address'], 16)] = rr
        return out

    @staticmethod
    def _read(pe, va, n):
        e = struct.unpack_from('<I', pe, 0x3c)[0]
        ns = struct.unpack_from('<H', pe, e + 6)[0]; opt = struct.unpack_from('<H', pe, e + 20)[0]
        for i in range(ns):
            o = e + 24 + opt + i * 40
            vs, sva, rs, rp = struct.unpack_from('<IIII', pe, o + 8)
            sva += 0x400000
            if sva <= va < sva + max(vs, rs):
                return pe[rp + va - sva:rp + va - sva + n]
        return b''

    def _insns(self, side, f):
        pe, rng = side
        out = []
        for s, t in sorted(rng[f]):
            out += [i.address for i in self.md.disasm(self._read(pe, s, t - s + 1), s)]
        return out

    def code(self, a):
        if a in self.f:
            b, meth, same = self.f[a]
            return b, 'function start, ' + meth
        i = bisect.bisect_right(self.astarts, a) - 1
        if i < 0:
            return None, 'no function'
        fa = self.astarts[i]
        if not any(s <= a <= t for s, t in self.a[1][fa]) or fa not in self.f:
            return None, 'inside unmatched or no function'
        fb, meth, same = self.f[fa]
        ia, ib = self._insns(self.a, fa), self._insns(self.b, fb)
        if a not in ia:
            return None, 'not an instruction boundary'
        k = ia.index(a)
        if not same and len(ia) != len(ib):
            return None, 'function %08x differs from %08x' % (fa, fb)
        return ib[k], 'instruction %d of %08x->%08x (%s%s)' % (k, fa, fb, meth, '' if same else ', streams differ')

    def data(self, a, span=0x400):
        if a in self.d:
            return self.d[a], 'operand'
        i = bisect.bisect_right(self.dk, a) - 1
        if i < 0 or a - self.dk[i] > span:
            return None, 'no mapped operand nearby'
        base = self.dk[i]
        delta = self.d[base] - base
        nb = [k for k in self.dk[max(0, i - 3):i + 4] if abs(k - a) <= span]
        agree = [k for k in nb if self.d[k] - k == delta]
        if len(agree) < 2:
            return None, 'nearest operand %08x has no confirming neighbour' % base
        return a + delta, 'operand %08x + %d (delta shared by %d neighbours)' % (base, a - base, len(agree))
