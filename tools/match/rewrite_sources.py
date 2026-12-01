#!/usr/bin/env python3
"""One-off: rewrite the A2 Racer 4 addresses in the copied port sources to Autobahn Raser III addresses.

Usage: rewrite_sources.py <a2_project> <file> [...]
An address literal preceded by "M:" is a menu.exe address, by "S:" a spel.dat address; otherwise files under
source/menu/ cite menu.exe and all others spel.dat. Only values inside the image (0x401000-0x7FFFFF) are touched.
Prints every literal it could not translate, which is left unchanged for review.
"""
import os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from translate import Translator
A2 = sys.argv[1]
AD = A2 + '/original-game-decompiled/'
BD = 'original-game-decompiled/'
TS = Translator('tools/match/out/spel', AD + 'original/install/spel.dat', AD + 'decompiled/game__spel.dat/functions.csv', BD + 'original/install/spel.dat', BD + 'decompiled/game__spel.dat/functions.csv')
TM = Translator('tools/match/out/menu', AD + 'original/install/menu.exe', AD + 'decompiled/game__menu.exe/functions.csv', BD + 'original/install/menu.exe', BD + 'decompiled/game__menu.exe/functions.csv')
SPEL_TEXT_END, MENU_TEXT_END = 0x576000, 0x4aa000
bad = []
for path in sys.argv[2:]:
    s = open(path).read()
    menu_file = '/menu/' in path

    def rep(m):
        pre, lit = m.group(1) or '', m.group(2)
        v = int(lit, 16)
        if not 0x401000 <= v < 0x800000:
            return m.group(0)
        menu = pre == 'M:' or (menu_file and pre != 'S:')
        T, end = (TM, MENU_TEXT_END) if menu else (TS, SPEL_TEXT_END)
        b, why = T.code(v) if v < end else T.data(v)
        if b is None:
            b, why = T.data(v)
        if b is None:
            bad.append((path, ('M' if menu else 'S'), lit, why))
            return m.group(0)
        w = len(lit)
        out = ('%0*x' % (w, b)) if lit.islower() or not any(c.isalpha() for c in lit) else ('%0*X' % (w, b))
        return pre + '0x' + out
    s2 = re.sub(r'((?:M|S):)?0x([0-9a-fA-F]{6,8})(?![0-9A-Za-z_])', rep, s)
    if s2 != s:
        open(path, 'w').write(s2)
for b in bad:
    print('UNTRANSLATED', *b)
