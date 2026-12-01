#!/usr/bin/env python3
"""Structural dump of an InstallShield 5 compiled script (setup.ins). No decompiler for this bytecode is installed,
so this records what can be read without one: the header (signature, copyright, version words) and every printable
string with its file offset, which covers the script's messages, file names, registry keys and called DLL entry
points. The bytecode itself stays undecoded; see COVERAGE_REPORT.md.

Usage: ins_dump.py <setup.ins> <out.txt>
"""
import re, struct, sys
b = open(sys.argv[1], 'rb').read()
out = open(sys.argv[2], 'w', encoding='utf-8')
out.write('InstallShield compiled script %s, %d bytes\n' % (sys.argv[1].split('/')[-1], len(b)))
out.write('header words: %s\n' % ' '.join('%04x' % w for w in struct.unpack_from('<6H', b, 0)))
m = re.search(rb'InstallSHIELD[^\x00]*', b)
out.write('banner: %s\n\n' % (m.group().decode('latin1') if m else ''))
out.write('offset\tstring\n')
n = 0
for m in re.finditer(rb'[\x20-\x7e\xa0-\xff]{4,}', b):
    out.write('%06x\t%s\n' % (m.start(), m.group().decode('cp1252', 'replace')))
    n += 1
print(sys.argv[1].split('/')[-1], 'strings', n)
