#!/usr/bin/env python3
"""One-off, after rewrite_sources.py: rewrite Ghidra names FUN_xxxxxxxx / DAT_xxxxxxxx / LAB_xxxxxxxx citing A2 Racer 4
addresses in the copied port sources. Module rule: files under source/menu/ and lines naming menu.exe cite menu.exe,
lines naming spel.dat (or an S: prefix) cite spel.dat, others spel.dat. Prints what it cannot translate."""
import os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from translate import Translator
A2 = sys.argv[1]; AD = A2 + '/original-game-decompiled/'; BD = 'original-game-decompiled/'
TS = Translator('tools/match/out/spel', AD + 'original/install/spel.dat', AD + 'decompiled/game__spel.dat/functions.csv', BD + 'original/install/spel.dat', BD + 'decompiled/game__spel.dat/functions.csv')
TM = Translator('tools/match/out/menu', AD + 'original/install/menu.exe', AD + 'decompiled/game__menu.exe/functions.csv', BD + 'original/install/menu.exe', BD + 'decompiled/game__menu.exe/functions.csv')
n = 0
for path in sys.argv[2:]:
    lines = open(path).read().split('\n')
    menu_file = '/menu/' in path
    for k, line in enumerate(lines):
        menu = ('menu.exe' in line) or (menu_file and 'spel.dat' not in line)
        def rep(m):
            global n
            kind, lit = m.group(1), m.group(2)
            v = int(lit, 16)
            T, end = (TM, 0x4aa000) if menu else (TS, 0x576000)
            b, why = (T.code(v) if v < end else T.data(v))
            if b is None:
                b, why = T.data(v)
            if b is None:
                print('UNTRANSLATED', path, k + 1, m.group(0), why); return m.group(0)
            n += 1
            return '%s_%08x' % (kind, b)
        lines[k] = re.sub(r'\b(FUN|DAT|LAB|PTR)_([0-9a-fA-F]{8})\b', rep, line)
    open(path, 'w').write('\n'.join(lines))
print('rewritten', n)
