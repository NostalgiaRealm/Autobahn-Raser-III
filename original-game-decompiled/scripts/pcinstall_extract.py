#!/usr/bin/env python3
"""Extract a PC-Install 6 (NE self-extractor, "c:\\PCINST6\\...") archive without executing it.

Usage: pcinstall_extract.py <sfx.exe> <output_dir>
Layout found by inspection of the two ATI driver packages on the Autobahn Raser III disc:
each record starts with u32 0x20, two u32 fields, u32 field, then the temp name "NAME.000\\0" at +0x10,
the temp path at +0x36, the stored file name at +0x14A, and a PKWARE DCL (implode) stream at +0x1F2
followed by 4 bytes. A record is accepted only when its DCL stream decodes to its end code.
Writes the files under their stored names plus manifest.csv.
"""
import csv, hashlib, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import blast

src, out = sys.argv[1], sys.argv[2]
b = open(src, 'rb').read()
os.makedirs(out, exist_ok=True)
rows = []
for m in re.finditer(rb'\x20\x00\x00\x00.{12}([A-Za-z0-9_~\-]{1,8}\.000)\x00', b, re.S):
    st = m.start()
    name = b[st + 0x14A:st + 0x14A + 0x100].split(b'\0')[0].decode('latin1') or m.group(1).decode()
    try:
        d, used = blast.blast(b[st + 0x1F2:])
    except Exception as e:
        rows.append(dict(offset=hex(st), temp=m.group(1).decode(), name=name, size='', sha256='', status='decode failed: %s' % e))
        continue
    fn = name.replace('\\', '_').replace('/', '_')
    k = 1
    while os.path.exists(os.path.join(out, fn)):
        k += 1
        fn = '%s__%d' % (name, k)
    open(os.path.join(out, fn), 'wb').write(d)
    rows.append(dict(offset=hex(st), temp=m.group(1).decode(), name=name, size=len(d), sha256=hashlib.sha256(d).hexdigest(), status='ok, %d bytes consumed' % used))
with open(os.path.join(out, 'manifest.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, ['offset', 'temp', 'name', 'size', 'sha256', 'status'])
    w.writeheader()
    w.writerows(rows)
print(len(rows), 'records,', sum(1 for r in rows if r['status'].startswith('ok')), 'decoded')
