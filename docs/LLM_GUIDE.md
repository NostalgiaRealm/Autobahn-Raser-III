# Guide for continuing this port

For an engineer or an LLM picking up the Autobahn Raser III browser port without chat history. Paths are relative to the project root, `/home/rick/Documents/Rebuilds/Autobahn Raser III/`.

## The architecture in one paragraph

`spel.dat`, the race, is recompiled from x86 to WebAssembly by `tools/recomp/` and runs as shipped; `source/host/` implements the Win32 and DirectX calls it makes; `source/render/` draws its captured Direct3D calls with Three.js; `source/menu/` is `menu.exe` rewritten by hand; `source/app.js` does what `ARaser3.exe` did. All of `source/` and `tools/` came from the A2 Racer 4 port (the Dutch edition of the same game) and was adapted: every A2 address was translated through a function-and-data match of the two builds (`tools/match/`), the build-specific values live in `tools/recomp/config/autobahn-1.01-de.json`, and the port's own texts are German.

## Read first

| Order | Read | For |
|---|---|---|
| 1 | `docs/request.txt` | The brief |
| 2 | This file | Layout, entry points, pitfalls |
| 3 | `docs/reuse-map.md` | What is the same as A2 and what was adapted, with evidence |
| 4 | `docs/validation.md`, `evidence/reference-wine/results.md` | What was checked on this build |
| 5 | `docs/intentional-differences.md` | What differs on purpose. Check it before "fixing" a difference |
| 6 | `docs/feature-parity.md`, `docs/content-inventory.md`, `docs/provenance.md` | Status, content, inputs |
| 7 | `docs/recompiler.md` | The recompiler and how it is bound to its input |
| 8 | `original-game-decompiled/LLM_GUIDE.md` | Finding a function, address, string or asset in the original |
| 9 | A2's `docs/behavior/`, `docs/parity/`, `docs/research/` (`/home/rick/Documents/Rebuilds/A2 Racer 4/docs/`) | Subsystem evidence for code that is identical here. Translate any address with `tools/match/translate.py` before using it |

## Where things are

| What | Where |
|---|---|
| Page, app, race runner | `source/index.html`, `source/app.js`, `source/race-runner.js` |
| One race | `source/host/race.js` (`FN`, `DATA` hold the Autobahn addresses of the main-loop functions and globals) |
| Memory, thunks | `source/host/machine.js`; Win32 `source/host/win32.js`; DirectX `source/host/directx.js` |
| Race without the menu | `pinRace` in `source/host/race-setup.js` (pins `RESOLUTION=3`: Autobahn's shipped `raser.ini` has 0) |
| Menu | `source/menu/` (`framework.js`, `data.js`, `flow.js`, `forms/`) |
| Recompiler | `tools/recomp/build.py`, `replacements.py` (reads the config), `config/`, `owner-fixes/` |
| Address translation A2 → Autobahn | `tools/match/translate.py`; maps in `tools/match/out/{spel,menu,launcher}/` |
| Assets | `tools/prepare-assets.py` → `public/assets/`; forms `tools/convert-dfm.py`; race file lists `tools/build-race-lists.mjs` |
| Original under Wine | `tools/wine/` (installation), `tools/reference-wine/` (reference runs, `sequence.sh`, `compare_sequence.py`, `port-frames.mjs`) |
| Port's German texts | in place in `source/`; the one-off table that set them is `tools/port-text/german.py` |
| Deploy | `tools/deploy-website.sh`, `tools/server-setup-website.sh`, `docs/hosting.md` |

URL parameters, globals for scripts and the check tools behave as in A2 (A2's `docs/LLM_GUIDE.md`, "Debug routes"), with storage under `autobahnraser3`.

## Rebuilding

| Generated | Command | When |
|---|---|---|
| `public/src/`, `public/index.html`, `public/favicon.ico` | `npm run bundle` | After any edit in `source/` |
| `public/game/spel.wasm`, `spel.meta.json` | `~/.local/share/reverse-engineering/python-analysis/bin/python -I tools/recomp/build.py --no-ret-store` | After an edit in `tools/recomp/` |
| `public/assets/` | `python3 tools/prepare-assets.py`, `python3 tools/convert-dfm.py`, `node tools/build-race-lists.mjs` | After an asset-tool edit |
| `dist/` | `npm run build` | Before deploying |

## Pitfalls

- **Comments cite A2's documents.** References in `source/` and `tools/` to `docs/research/*.md`, `docs/behavior/*.md`, `docs/parity/*.md`, `original-behavior.md`, `reuse.md` and finding numbers such as `sim-vehicle.md C4` point into the A2 Racer 4 project (`/home/rick/Documents/Rebuilds/A2 Racer 4/docs/`); this project has no copies. The addresses in those comments were translated to Autobahn, the documents' own addresses were not: translate them with `tools/match/translate.py`.
- **Never translate an address by eye.** Use `tools/match/translate.py`: code by function and instruction index, data only where all uses agree. Comments in `source/` use `M:` for `menu.exe` and `S:` (or nothing) for `spel.dat`; files under `source/menu/` cite `menu.exe` by default. Hook names carry addresses as text (`hook!guard_0045e210`).
- **The config is bound to the input.** `build.py` stops if `spel.dat` or `functions.csv` changed hash. Rebuild the config with `derive_config.py` and the fixes with `port_autobahn.py` if you ever re-export Ghidra.
- **The owner's fixes live at `0x400400`**, in the zero tail of the header page, with the code range extended down to it; their variables at `0x7ACF00`. A2 had them at `0x575500` and `0x751F00`.
- **`--trace` builds**: use `--out work/...`, so `public/game` stays the shipped build.
- **Regimes**: a launch's speed depends on the movement state latched in the first fraction of a second, in the original as in the port. Compare runs within one regime (`compare_sequence.py` groups by it).
- **The built-in browser pane of the desktop app has no WebGL**; use the Playwright tools.
- **No final critic or reviewer pass** (the brief). **Verification stays on Amsterdam**; do not claim other etappes are verified.
- **Originals are read-only**: `original-game-decompiled/original/`, the media folder, A2's project.

## Open items

`docs/validation.md`, "Not verified". The reverse and re-acceleration without a wall, steering at other speeds, sound and the 8-bit path were not compared with the German original.
