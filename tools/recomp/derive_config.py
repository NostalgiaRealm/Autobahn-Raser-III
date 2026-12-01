#!/usr/bin/env python3
"""Derive the Autobahn build configuration of the recompiler from A2 Racer 4's, once, with evidence.

Usage (analysis Python with capstone): tools/recomp/derive_config.py <a2_project_dir>
Writes tools/recomp/config/autobahn-1.01-de.json. Every address of A2's tools/recomp/replacements.py (A2 commit
state 2026-11-03) is translated by tools/match/translate.py; the result names the A2 address and how it was matched.
Byte patches are checked against Autobahn's own bytes. A2's owner fixes (parts 11 to 13) are not part of this
config: they are a separate step (docs/intentional-differences.md).
build.py refuses to run when spel.dat or functions.csv no longer has the hash recorded here.
"""
import hashlib, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(ROOT, 'tools/match'))
from translate import Translator

A2 = sys.argv[1]
AD = os.path.join(A2, 'original-game-decompiled')
BD = os.path.join(ROOT, 'original-game-decompiled')
SPEL = os.path.join(BD, 'original/install/spel.dat')
FUNCS = os.path.join(BD, 'decompiled/game__spel.dat/functions.csv')
T = Translator(os.path.join(ROOT, 'tools/match/out/spel'), os.path.join(AD, 'original/install/spel.dat'),
               os.path.join(AD, 'decompiled/game__spel.dat/functions.csv'), SPEL, FUNCS)
sha = lambda p: hashlib.sha256(open(p, 'rb').read()).hexdigest()
img = open(SPEL, 'rb').read()


def rd(va, n):
    return T._read(img, va, n)


def code(a, why_a2):
    b, how = T.code(a)
    if b is None:
        raise SystemExit('cannot translate %08x (%s): %s' % (a, why_a2, how))
    return dict(addr='0x%08X' % b, a2='0x%08X' % a, match=how, note=why_a2)


# A2 replacements.py, by name: (A2 address, purpose)
FUNCS_A2 = {
    '_chkstk': (0x00559400, 'inline'), '__EH_prolog': (0x0055B39C, 'inline'), '__ftol': (0x00558524, 'inline'),
    'CxxThrowException': (0x005593C0, 'hook'), 'longjmp': (0x0055B100, 'hook'), 'updateClock': (0x004A6700, 'hook: frame clock'),
    'pauseBegin': (0x0044CA80, 'hook: pause and quit dialogs'), 'hudDraw': (0x00484FC0, 'hook: HUD draw'),
    'playerShadow': (0x00443770, 'hook: player shadow'), 'setjmpGuardA': (0x0051E7A0, 'hook: qhull setjmp caller'),
    'setjmpGuardB': (0x005251C0, 'hook: qhull setjmp caller'), 'WinMain': (0x00458270, 'hook: WinMain'),
    '_CIacos': (0x00558550, 'inline'), '_CIasin': (0x00559E50, 'inline'), '_CIpow': (0x00559960, 'inline'),
    '_memset': (0x0055B700, 'body'), '_memcpy': (0x005580E0, 'body'), '_memmove': (0x0055B3C0, 'body'),
    '_strrchr': (0x00559650, 'body'), '_CIsinh': (0x0055AAF8, 'inline'), '_CIcosh': (0x0055AB02, 'inline'),
    '_CItanh': (0x0055AB09, 'inline'),
}
GUARDED_A2 = [0x00459280, 0x0045A500, 0x0045ADA0, 0x0045C4A0, 0x0045CD70, 0x0045D170, 0x0045DC00, 0x0045DCE0,
              0x0045DE10, 0x0045E780, 0x0045F2F0, 0x0045FD50, 0x00460070, 0x00460F90, 0x004618A0, 0x00462180]
RESUME_A2 = [0x0051E837, 0x005251DD]
ROOTS_A2 = [0x00448CD0, 0x004580E0, 0x0044CF60, 0x0044CB80, 0x004517F0, 0x0044E180, 0x00458020, 0x004C5E40, 0x00458400,
            0x0041C150, 0x00458210, 0x0051E837, 0x005251DD, 0x0051E7A0, 0x005251C0, 0x00484FC0, 0x004CE0D0, 0x004CE030,
            0x00448330, 0x0042E440, 0x004483A0, 0x0042E4A0, 0x004A6840, 0x0044CDA0, 0x00443770]

cfg = dict(build='Autobahn Raser III 1.01 (German), spel.dat linked 2000-10-20 07:59:10 UTC',
           derived_from='A2 Racer 4 tools/recomp/replacements.py through tools/match/translate.py',
           inputs=dict(spel_dat_sha256=sha(SPEL), functions_csv_sha256=sha(FUNCS)),
           functions={k: code(a, w) for k, (a, w) in FUNCS_A2.items()},
           guarded=[code(a, 'particle function that catches its own exceptions') for a in GUARDED_A2],
           resume_entries=[code(a, 'setjmp return address in qhull') for a in RESUME_A2],
           extra_roots=[code(a, 'called from the host') for a in ROOTS_A2])
# No-CD: A2 0x004CD478 `push 0x70` (68 70 ...) -> `jmp short` (EB B6). Translate the instruction, check the bytes.
nocd = code(0x004CD478, "owner's no-CD change (A2-Racer-4-Fixes part 7): the disc search returns instead of failing")
b = int(nocd['addr'], 16)
# A2's bytes are 68 70: push imm32 whose immediate (the message address) differs between builds, so check
# the opcode, the call to the fatal-error function after it, and the exit the jump lands on.
site = rd(b, 10)
fatal = int(code(0x004C4150, 'fatal error')['addr'], 16)
if site[0] != 0x68 or site[5] != 0xE8 or (b + 10 + int.from_bytes(site[6:10], 'little', signed=True)) != fatal:
    raise SystemExit('no-CD site differs: %s' % site.hex())
# The jump target is relative: A2's EB B6 jumps -0x4A from the next instruction. Same code layout here?
a2img = open(os.path.join(AD, 'original/install/spel.dat'), 'rb').read()
a2_tgt = 0x004CD478 + 2 - 0x4A
tgt, how = T.code(a2_tgt)
rel = tgt - (b + 2)
if not -128 <= rel < 0 or rd(tgt, 2) != bytes.fromhex('5e5b'):
    raise SystemExit('no-CD jump target differs')
nocd.update(original=site[:2].hex(), replacement='EB%02X' % (rel & 0xFF), jump_target='0x%08X' % tgt, jump_target_match=how)
cfg['patches'] = [nocd]
out = os.path.join(HERE, 'config', 'autobahn-1.01-de.json')
json.dump(cfg, open(out, 'w'), indent=1)
print('wrote', out, len(cfg['functions']), 'functions', len(cfg['guarded']), 'guarded', len(cfg['extra_roots']), 'roots, no-CD', nocd['addr'], nocd['replacement'])
