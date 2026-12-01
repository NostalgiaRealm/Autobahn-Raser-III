# Reuse map: A2 Racer 4 against Autobahn Raser III

A2 Racer 4 – De politie slaat terug! (Dutch) and Autobahn Raser III – Die Polizei schlägt zurück! (German) are the same Davilex game in two editions. The A2 port in `/home/rick/Documents/Rebuilds/A2 Racer 4/` is the engineering reference. This file records what matches, the evidence, and the adaptation each reused component needed. Matching tools and their full output: `tools/match/` (`match_functions.py`, `translate.py`, `out/`).

## Original files

| Comparison | Result | Evidence |
|---|---|---|
| Disc files by SHA-256 | 105 of 204 disc files byte-identical to A2's disc or install, most track files (`etappe0-8.*` except `etappe4.omp`, `etappe7.cmp`, `etappe7.omp`), all INIs for AI, traffic, cops, sound, garage, the five menu AVIs, `menumsc.wav`, `rc.img`, `VDYNS.DAT`, `Rsc.dll`, `SetDebug.exe`, `autorun.exe`, DirectX, DX Media, MS Agent | `original-game-decompiled/inventory/` and the hash comparison in `docs/provenance.md` |
| Updates | Truck models, `etappe9.*`, `Trkuinst.exe`, updated `game.ini`, `vdyns.dat`, `car_cfg.ini`, `gen_anim.ini` byte-identical to A2's installed updates. `damage.ini`, `l*_anim.ini`, `overlay7.ini`, readmes differ | `original/updates/delta.csv` against A2's `original/updates/delta.csv` |
| `rcs.img` | 2782 members: 2574 identical, 207 differ (163 `.wav` speech, 23 `.pcx`, 16 `.tga`, 4 `.d3d`, 1 empty item), 1 Autobahn-only (`e06_w_hilo.pcx`), none A2-only | `extracted/game-archives/rcs/_manifest.csv` against A2's |
| `MenuRcs.img` | 593 members: 205 identical, 342 differ (240 `.tga` button art with German text, 78 `.wav`, 23 `.bmp`), 46 Autobahn-only (button sets `canch_`, `curre_`, `helpp_`, `no_`, `other_` and four speech files), 9 A2-only (`gamepad.tga`, `qtc09_00.tga`, `css07_00..04.wav`, `cbr07_05.wav`, `ccs02_00.wav`) | same, `menurcs` |
| Archive format | Same IND/IMG layout; A2's `rc_extract.py` unpacks all three archives with exact size equations | `extracted/game-archives/` |
| Audio IDs | `sound.ini`, `car_snd.ini` byte-identical; speech members keep A2's names with German recordings | the two rows above |
| Menu forms | 49 Delphi forms each; 48 byte-identical DFMs; `TFRMQUICKRACE` differs in layout only (`lblCharLocked` centred) | RCDATA comparison of the two `Menu.exe` |
| `bonus.dso` | Same 668 items and 724 instructions; one value differs: `ChangeFOV(0.375, 0.5)` in Autobahn where A2 has `0.45` | `decompiled/game__bonus.dso/bonus.pseudo.txt` against A2's |
| Text INIs | `static.ini`, `menucaps.ini`, `language.ini` (`LANGUAGE=2`), `communi.ini`, `agent.ini`, `menu.ini`, `raser.ini` (`NAME=Autobahn Raser III`, `VERSION=1.00`) differ by language; tour order differs (`TRACKIX=7,8,3,5,6,4,2,0,1` against A2's `2,0,1,7,8,3,5,6,4`) | diffs in `tools/match/out/` and `docs/content-inventory.md` |

## Code

| Module | Functions (A2 / Autobahn) | Matched | Identical code | Data addresses mapped | Notes |
|---|---|---|---|---|---|
| Launcher `A2Racer4.exe` / `ARaser3.exe` | 148 / 148 | 148 | 148 | 226, all consistent | Same program, other strings and data offsets |
| `menu.exe` / `Menu.exe` | 5723 / 5724 | 5719 | 5691 | 5354, all consistent | 28 matched functions differ: `TMenuIni` load/save (reads `[PARAMETERS] DisplayHelpID1/2`, fields shift by 8), `TfrmPlayer.btnDeletePlayerClick`, `TSoundManager.Destroy`, a cluster in the race-setup forms (0x499F00–0x4A7504). Autobahn-only: `TfrmDisplaySettings.btnHelpStdClick` and 4 helpers |
| `spel.dat` | 13673 / 17381 | 12577 | 12555 | 14029 of 14036 consistent | Same day's build (A2 07:14, Autobahn 07:59 UTC on 2000-10-20), but 340 KB more code. Unmatched code lies in the library mass (DirectInput, DX3D, Ipion, CRT, EH funclets at 0x5C0000+). Game code matches except a few dozen functions; the race is recompiled from Autobahn's own binary, so these need no hand mapping |
| `rsc.dll`, `SetDebug.exe` | identical bytes | — | — | — | Same Ghidra output; A2's `rsc.dll` non-code override applies as is |

Method (`tools/match/match_functions.py`): normalised instruction streams with in-image addresses and branch targets masked; unique hashes pair first, equal-count duplicate groups pair in address order, then call positions inside matched pairs, then unique near-equal mnemonic sequences, then gaps between matched neighbours of equal length. Data addresses pair by operand position inside pairs with identical streams, and count only when all uses agree.

## Port addresses

All 118 `spel.dat` addresses that A2's maintained port (`source/`, `tools/*.mjs`, `tools/recomp/`) uses were translated by `tools/match/translate.py`: `tools/match/out/spel/port_addresses.csv` gives each A2 address, its Autobahn address and the evidence. 102 translate directly. The others: the image base `0x400000` (same), two operand addresses inside the `FDIVR` instructions of the traffic-mass patch (the instructions translate; the operand is at +2 as in A2), A2's owner-patch code at `0x575500`–`0x575ED7` (does not exist in Autobahn: see below), and `0x760000`, a recompiler memory-layout constant.

## Port components

Filled per component as it is adapted. Columns: A2 component, Autobahn counterpart, evidence, adaptation.

| A2 component | Autobahn counterpart | Evidence for the match | Adaptation |
|---|---|---|---|
| `tools/recomp/` (lifter, Wasm encoder, build) | `tools/recomp/` | Same compiler, CRT and runtime helpers: all 22 hooked or inlined functions match exactly (`config/autobahn-1.01-de.json`) | Addresses moved to the config, bound to the input hashes; `__EH_prolog` from the config; code map moved to `0x7B0000` (Autobahn's image ends at `0x7AD000`) |
| `tools/recomp/owner-fixes/` (the owner's `A2-Racer-4-Fixes` 1.5.4, parts 9, 11, 12, 13) | `tools/recomp/owner-fixes/*autobahn*` | All 88 addresses of the added code translate (11 by a table offset verified byte for byte); all 60 sites and both traffic-mass operands hold Autobahn's own bytes after translation | Applied at the owner's request: reassembled with NASM at `0x400400` (Autobahn's `.text` slack is too small), variables at `0x7ACF00`; `port_autobahn.py` |
| `source/host/` (machine, Win32, DirectX, VFS, race, hooks, HUD layout) | `source/host/` | Same imports and COM use; every address in it translated (`tools/match/out/spel/port_addresses_js.csv`) | Addresses rewritten by `tools/match/rewrite_sources.py`; game folder `C:\ARaser3`; storage `autobahnraser3`; `pinRace` pins `RESOLUTION=3` |
| `source/render/` | `source/render/` | Same Direct3D 5 call stream | Guarded particle hook renamed to Autobahn's address `0x0045E210` |
| `source/audio/`, `source/input/` | same | Same sound IDs (`sound.ini`, `car_snd.ini` byte-identical), same input code | Addresses translated; German notes |
| `source/menu/` | same | 48 of 49 DFMs identical, 5691 of 5719 menu functions identical | Addresses translated by the menu map; German port texts; error dialog choices from `menu.ini [ERRORSTRINGS]`. Of the 28 matched functions whose code differs, `TMenuIni` load (`0x0048EF0C`) was compared: it reads `[PARAMETERS] DisplayHelpID1/2` in addition, and shifts its fields by 8; the port reads no help IDs from there. The other 27 (list: `tools/match/out/menu/functions_map.csv`, `same_stream=False`) were not reviewed one by one; the menu flow, phone flow and race-UI checks pass on them |
| `source/ui/`, `source/index.html`, touch art (RedCat SuperKarts' wheel via A2) | same | — | German labels |
| `tools/prepare-assets.py`, `convert-dfm.py`, `build-race-lists.mjs` | same | Same archive formats and asset layout | Intro taken from the disc (not installed here) |
| `tools/reference-wine/` | same | Same memory layout through the translated addresses | Effective files with both updates, pinned INIs; a key-sequence option (`--seq`) on both halves; `sequence.sh`, `compare_sequence.py`, `port-frames.mjs` |
| Checks (`tools/check-*.mjs`, `benchmark.mjs`, `run-*.mjs`) | same | — | Quick Race steps to Amsterdam by etappe number (German order 7,8,3,5,6,4,2,0,1,9); German note texts |
| `tools/deploy-website.sh`, `server-setup-website.sh` | same | Same host and procedure | Path `/autobahnraser3/`, inserted before the A2 Racer 4 block |
| A2's 86Box reference runs, desktop packages, release tooling | not taken | — | Not asked for in this brief |
