# The spel.dat recompiler

`tools/recomp/` turns Autobahn Raser III's original x86 `spel.dat` into `public/game/spel.wasm` and `public/game/spel.meta.json` at build time. The browser compiles and instantiates that module when a race loads (`source/race-runner.js`, `source/host/machine.js`) and runs it tick by tick: the race logic, Ipion physics, AI, police, traffic, collisions, checkpoints and HUD are the original's code. The recompiler is A2 Racer 4's (`/home/rick/Documents/Rebuilds/A2 Racer 4/docs/recompiler.md` describes the model in full); this file covers what is specific to this build.

## Build

```bash
~/.local/share/reverse-engineering/python-analysis/bin/python -I tools/recomp/build.py --no-ret-store
```

(`npm run recompile` does the same with `AR3_PYTHON` pointing at that Python.) About 12 s. Inputs, both read-only:

| Input | SHA-256 |
|---|---|
| `original-game-decompiled/original/install/spel.dat` (German 1.01; both updates leave it untouched) | `b44ca812adbf73213bf6e022af4a5e3fc938377ea6a8e8b736ffe2ede6dc9915` |
| `original-game-decompiled/decompiled/game__spel.dat/functions.csv` (Ghidra 12.1.4 export) | recorded in `tools/recomp/config/autobahn-1.01-de.json` |

## Binding to the input

Every build-specific value lives in data, not code:

| File | Content | Made by |
|---|---|---|
| `tools/recomp/config/autobahn-1.01-de.json` | Input hashes; the 22 hooked, inlined or replaced functions; 16 guarded particle functions; 2 qhull resume entries; 25 host-called roots; the no-CD patch. Every entry names its A2 Racer 4 address and how it was matched | `tools/recomp/derive_config.py` from A2's `replacements.py` through `tools/match/translate.py` |
| `tools/recomp/owner-fixes/autobahn.json`, `sites_autobahn.json`, `spel_patch_autobahn.{asm,bin}` | The owner's fixes for this build: 60 sites, the added code at `0x400400`, its FPU arguments, splices and return-address stores, the two traffic-mass operands | `tools/recomp/owner-fixes/port_autobahn.py` |

`build.py` refuses to run when `spel.dat` or `functions.csv` does not have the recorded hashes, and every byte patch checks the original bytes at its site first. `spel.meta.json` carries the `spel.dat` hash, the build name, the config file and its hash, the applied patches and the owner-fix version and labels. The host binds hooks by name and throws `unknown thunk` on any that the module lacks, so a host built for another config fails at load instead of running against wrong code.

## What differs from A2's recompiler

| Change | Why |
|---|---|
| Addresses from the config (`replacements.py` `F(name)`, `GUARDED`, `EXTRA_ROOTS`, `RESUME_ENTRIES`, `PATCHES`) | A2's were hardcoded for its build |
| `__EH_prolog` recognised by the config address (`recompile.py`, `Recompiler.eh_prolog`) | A2 hardcoded `0x0055B39C` |
| Code map at `0x7B0000` (A2 `0x760000`) | Autobahn's image ends at `0x7AD000`, past A2's code map |
| The owner's added code at `0x400400`, with the code range starting there | Autobahn's `.text` has 0x6D6 bytes of slack; the code needs 0xACC. The header page is zero from `0x400400` to `0x401000` and is not read by the game |

## This build

| | |
|---|---|
| Functions lifted | 9702, 487,773 instructions |
| Module | 7.05 MB, `spel.wasm` SHA-256 `0934b4518cbe003ebf41ced8d13fecec49f9cb3984a44f3c18a509e41b5b1d6d` (with the owner's fixes) |
| Irreducible functions (state machine) | 9, the same ones as in A2 by match: CRT, qhull, and `FUN_0048b120` in `Ovl_Communicator.cpp` |
| Not lifted, trap if called | 15 (`tools/recomp/out/report.json`): CRT x87 helpers with one caller each, which A2's build has too, three functions with a lifter `KeyError` that A2's has at the matched addresses, and entry points taken from data words that land inside other functions' instructions and are never called |

## Debugging

`node tools/run-headless.mjs --ticks 300` runs the race in Node. `--trace 0046f930,0046fbc0 --out work/proof-wasm` builds a variant that calls `env.trace` on entry to those functions, without touching `public/game`; `tools/proof-first-race.mjs` serves it to the browser in place of the shipped module.
