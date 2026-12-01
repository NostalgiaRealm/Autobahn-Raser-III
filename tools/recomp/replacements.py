"""Functions the recompiler does not lift from x86.

Each entry maps an original address to one of:
- 'inline': emits wasm at each call site (compiler helpers with odd conventions)
- 'hook':   calls a JavaScript implementation through a host thunk; 'pop' is the
            number of argument bytes the callee removes (stdcall/thiscall)
- 'body':   a hand-written wasm function with the standard signature

Every entry needs a reason. Addresses are those of Autobahn Raser III's spel.dat and come from
config/autobahn-1.01-de.json, which derive_config.py translated from the A2 Racer 4 port's values with the
evidence for each; build.py checks that spel.dat and functions.csv still have the hashes recorded there.
"""
import json
import os

CONFIG_PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'config', 'autobahn-1.01-de.json')
with open(CONFIG_PATH) as _f:
    CONFIG = json.load(_f)


def F(name):
    """Autobahn address of a named function of the config."""
    return int(CONFIG['functions'][name]['addr'], 16)


EH_PROLOG = None  # set below

from recompile import L_ESP, L_EAX, L_ECX, L_EDX, L_EBP, L_T2, G_EDX, G_ST0, G_ST1, TIB_BASE
from wasmgen import *  # noqa: F403


def _chkstk_inline(lift, i, block, index):
    # _chkstk (0x00559400) only probes stack pages and moves esp down by eax.
    # The call's return-address push and pop cancel out.
    c = lift.c
    c.get(L_ESP)
    c.get(L_EAX)
    c.op(I32_SUB)
    c.set(L_ESP)


def _eh_prolog_inline(lift, i, block, index):
    # __EH_prolog (0x0055B39C): builds the caller's frame and C++ exception record.
    # It moves ebp for its caller, which the callee-saved model cannot express:
    #   [esp-4] = ebp, [esp-8] = -1, [esp-12] = eax (handler), [esp-16] = fs:[0]
    #   fs:[0] = esp-16, ebp = esp-4, esp = esp-16
    c = lift.c
    c.get(L_ESP)
    c.i32(4)
    c.op(I32_SUB)
    c.set(L_T2)
    c.get(L_T2)
    c.get(L_EBP)
    c.mem(I32_STORE)
    c.get(L_T2)
    c.set(L_EBP)
    c.get(L_T2)
    c.i32(4)
    c.op(I32_SUB)
    c.i32(-1)
    c.mem(I32_STORE)
    c.get(L_T2)
    c.i32(8)
    c.op(I32_SUB)
    c.get(L_EAX)
    c.mem(I32_STORE)
    c.get(L_T2)
    c.i32(12)
    c.op(I32_SUB)
    c.set(L_ESP)
    c.get(L_ESP)
    c.i32(TIB_BASE)
    c.mem(I32_LOAD)
    c.mem(I32_STORE)
    c.i32(TIB_BASE)
    c.get(L_ESP)
    c.mem(I32_STORE)


def _ftol_inline(lift, i, block, index):
    # __ftol (0x00558524): truncates ST(0) to edx:eax, pops it, restores the control word.
    # The argument was moved to G_ST0 by the x87 call convention.
    c = lift.c
    rt = lift.ctx.rt
    c.gget(G_ST0)
    c.call(rt['ftol'])
    c.set(lift_il(lift))
    c.get(lift_il(lift))
    c.op(I32_WRAP_I64)
    c.set(L_EAX)
    if lift.edx_live(block, index + 1):
        c.get(lift_il(lift))
        c.i64(32)
        c.op(I64_SHR_U, I32_WRAP_I64)
        c.set(L_EDX)


def _unary_math(name):
    """_CI* helpers: argument and result in ST(0), which the call convention passes in G_ST0."""
    def emit(lift, i, block, index):
        c = lift.c
        c.gget(G_ST0)
        c.call(lift.ctx.rt[name])
        c.gset(G_ST0)
    return emit


def _binary_math(name):
    """_CIpow style: x in ST(1), y in ST(0). G_ST0 holds ST(0), G_ST1 holds ST(1)."""
    def emit(lift, i, block, index):
        c = lift.c
        c.gget(G_ST1)
        c.gget(G_ST0)
        c.call(lift.ctx.rt[name])
        c.gset(G_ST0)
    return emit


def lift_il(lift):
    from recompile import L_IA
    return L_IA


def memcpy_body(ctx, c):
    """memmove semantics for memcpy(dst, src, n) and memmove: cdecl, returns dst."""
    # Stack on entry: [esp] return, [esp+4] dst, [esp+8] src, [esp+12] n
    c.get(0)
    c.mem(I32_LOAD, 4)
    c.get(0)
    c.mem(I32_LOAD, 8)
    c.get(0)
    c.mem(I32_LOAD, 12)
    c.memory_copy()
    c.get(0)
    c.i32(4)
    c.op(I32_ADD)
    c.get(0)
    c.mem(I32_LOAD, 4)


def memset_body(ctx, c):
    c.get(0)
    c.mem(I32_LOAD, 4)
    c.get(0)
    c.mem(I32_LOAD8_U, 8)
    c.get(0)
    c.mem(I32_LOAD, 12)
    c.memory_fill()
    c.get(0)
    c.i32(4)
    c.op(I32_ADD)
    c.get(0)
    c.mem(I32_LOAD, 4)


def strrchr_body(ctx, c):
    """strrchr(s, ch): the original scans backwards with the direction flag set."""
    # locals: 4 = cursor, 5 = result, 6 = current byte
    c.get(0)
    c.mem(I32_LOAD, 4)
    c.set(4)
    c.i32(0)
    c.set(5)
    c.loop()
    c.get(4)
    c.mem(I32_LOAD8_U)
    c.set(6)
    c.get(6)
    c.get(0)
    c.mem(I32_LOAD8_U, 8)
    c.op(I32_EQ)
    c.if_()
    c.get(4)
    c.set(5)
    c.end()
    c.get(4)
    c.i32(1)
    c.op(I32_ADD)
    c.set(4)
    c.get(6)
    c.br_if(0)
    c.end()
    c.get(0)
    c.i32(4)
    c.op(I32_ADD)
    c.get(5)


# Particle functions catch their own exceptions, log and carry on (win32-surface.md C5).
# Everything else that throws ends in a fatal message. These run under a JavaScript
# try/catch that returns from the function when something inside it throws.
GUARDED = [int(g['addr'], 16) for g in CONFIG['guarded']]

REPLACEMENTS = {
    **{a: {'hook': 'guard_%08x' % a, 'pop': None, 'keep_body': True, 'guarded': True} for a in GUARDED},
    F('_chkstk'): {'inline': _chkstk_inline, 'name': '_chkstk'},
    F('__EH_prolog'): {'inline': _eh_prolog_inline, 'name': '__EH_prolog'},
    F('__ftol'): {'inline': _ftol_inline, 'name': '__ftol', 'fpu': (1, 0)},
    F('CxxThrowException'): {'hook': 'CxxThrowException', 'pop': 0},
    F('longjmp'): {'hook': 'longjmp', 'pop': 0},
    # The frame clock. Fixed tick: the ring of FUN_004a6700 fed with exactly T per sample, in
    # source/host/race.js, without the rounding noise of the original's float counter.
    F('updateClock'): {'hook': 'updateClock', 'pop': 0},
    # Pause and quit dialogs spin on the keyboard inside one call, which would freeze a
    # browser tab. Race.tick runs the same steps across ticks: see source/host/race.js.
    F('pauseBegin'): {'hook': 'pauseBegin', 'pop': 0},
    # The HUD's draw call: the host marks the pass and moves groups to the screen edges.
    F('hudDraw'): {'hook': 'hudDraw', 'pop': 0, 'keep_body': True},
    # The player's shadow (FUN_00443770): the host hands the renderer the car's pose it is built from.
    F('playerShadow'): {'hook': 'playerShadow', 'pop': 0, 'keep_body': True},
    F('setjmpGuardA'): {'hook': 'setjmpGuardA', 'pop': 0, 'keep_body': True},
    F('setjmpGuardB'): {'hook': 'setjmpGuardB', 'pop': 0, 'keep_body': True},
    # WinMain: its loop must not block the browser. race.js runs the same steps per tick.
    F('WinMain'): {'hook': 'WinMain', 'pop': 16},
    # x87 calling convention helpers from the C runtime. Their bodies jump between
    # labels with flags and x87 values live across calls, so they map to Math instead.
    F('_CIacos'): {'inline': _unary_math('acos'), 'name': '_CIacos', 'fpu': (1, 1)},
    F('_CIasin'): {'inline': _unary_math('asin'), 'name': '_CIasin', 'fpu': (1, 1)},
    F('_CIpow'): {'inline': _binary_math('pow'), 'name': '_CIpow', 'fpu': (2, 1)},
    F('_memset'): {'body': memset_body, 'name': '_memset'},
    # memcpy and memmove: optimised asm with computed jumps and the direction flag.
    F('_memcpy'): {'body': memcpy_body, 'name': '_memcpy'},
    F('_memmove'): {'body': memcpy_body, 'name': '_memmove'},
    F('_strrchr'): {'body': strrchr_body, 'name': '_strrchr', 'locals': [(3, I32)]},
    # sinh, cosh, tanh entry points of the C runtime: hand-written x87 dispatch.
    F('_CIsinh'): {'inline': _unary_math('sinh'), 'name': '_CIsinh', 'fpu': (1, 1)},
    F('_CIcosh'): {'inline': _unary_math('cosh'), 'name': '_CIcosh', 'fpu': (1, 1)},
    F('_CItanh'): {'inline': _unary_math('tanh'), 'name': '_CItanh', 'fpu': (1, 1)},
}

EXTRA_NORETURN = {F('CxxThrowException'), F('longjmp')}
EH_PROLOG = F('__EH_prolog')

# setjmp/longjmp in qhull: Ipion builds convex hulls with it, and flat input ends in
# longjmp as a normal path. Wasm cannot jump back into a frame, so the two functions
# that call setjmp run under a JavaScript try/catch (the hook). A longjmp throws, and
# the hook then enters a second copy of the function from the setjmp return address.
RESUME_ENTRIES = {int(r['addr'], 16) for r in CONFIG['resume_entries']}


# Called from the host in place of WinMain, see source/host/race.js.
EXTRA_ROOTS = GUARDED + [int(r['addr'], 16) for r in CONFIG['extra_roots']]


# The no-CD change of the owner's A2-Racer-4-Fixes part 7, translated to this build (config 'patches'): the disc
# search ends in the fatal-error function when it finds no CD-ROM drive; the jump makes it take the function's
# normal exit. The browser has no disc.
TRAFFIC_SHARE = 0x003F1000
PATCHES = [(int(p['addr'], 16), bytes.fromhex(p['original']), bytes.fromhex(p['replacement'])) for p in CONFIG['patches']]

# The owner's A2-Racer-4-Fixes v1.5.4 (commit 6c46de2), the parts the A2 Racer 4 port runs (11 to 13, and part 9's
# traffic_mass in that port's form), carried over to this build by owner-fixes/port_autobahn.py: every address
# translated, every site checked against Autobahn's own bytes, the added code reassembled at 0x400400 in the zero
# tail of the header page. owner-fixes/README.md and docs/intentional-differences.md say what each part does.
OWNER_FIXES = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'owner-fixes')
with open(os.path.join(OWNER_FIXES, 'autobahn.json')) as _f:
    OWNER = json.load(_f)
OWNER_FIXES_VERSION = OWNER['version']
OWNER_LABELS = set(OWNER['labels'])
OWNER_CODE_VA = int(OWNER['code_va'], 16)
OWNER_CODE_END = int(OWNER['code_end'], 16)
OWNER_DATA_VA = int(OWNER['data_va'], 16)
OWNER_FPU_ARGS = {int(a, 16): n for a, n in OWNER['fpu_args'].items()}
RET_STORE_TARGETS = {int(a, 16) for a in OWNER['ret_store_targets']}
OWNER_SPLICES = {int(a, 16): (int(b, 16), int(e, 16)) for a, (b, e) in OWNER['splices'].items()}
# traffic_mass: the two FDIVR of the traffic pushes read their numerator from a cell the host fills with
# min(1, tick seconds * 25) instead of the constant 1.0.
PATCHES += [(int(t['addr'], 16), bytes.fromhex(t['original']), TRAFFIC_SHARE.to_bytes(4, 'little')) for t in OWNER['traffic_mass']]


def owner_fix_sites():
    with open(os.path.join(OWNER_FIXES, 'sites_autobahn.json')) as f:
        return json.load(f)


def apply_patches(img):
    """Byte patches applied to the image before lifting."""
    for va, old, new in PATCHES:
        off = va - img.base
        if bytes(img.mem[off:off + len(old)]) != old:
            raise SystemExit('patch mismatch at %08x' % va)
        img.mem[off:off + len(new)] = new
    with open(os.path.join(OWNER_FIXES, 'spel_patch_autobahn.bin'), 'rb') as f:
        code = f.read()
    import hashlib
    if hashlib.sha256(code).hexdigest() != OWNER['bin_sha256']:
        raise SystemExit('spel_patch_autobahn.bin does not match autobahn.json')
    off = OWNER_CODE_VA - img.base
    if any(img.mem[off:off + len(code)]):
        raise SystemExit('the space for the owner\'s added code is not empty')
    img.mem[off:off + len(code)] = code
    # The added code lies in the header page just below .text: the code range starts there.
    img.text_lo = OWNER_CODE_VA
    sites = owner_fix_sites()
    if {r['label'] for r in sites} != OWNER_LABELS:
        raise SystemExit('sites_autobahn.json does not cover the labels')
    for r in sites:
        va = int(r['addr'], 16)
        off = va - img.base
        old, new = bytes.fromhex(r['original']), bytes.fromhex(r['replacement'])
        if bytes(img.mem[off:off + len(old)]) != old:
            raise SystemExit('owner fix %s: bytes differ at %08x' % (r['label'], va))
        img.mem[off:off + len(new)] = new
    return sites
