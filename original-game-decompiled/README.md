# Autobahn Raser III – Die Polizei schlägt zurück! (decompiled)

Decompilation and documentation of the German racing game by Davilex (version 1.01, 26-10-2000) with its two official updates, made from the disc image and an installation in a project Wine prefix. It is the analysis base of the browser port in the parent folder. All code here is **generated pseudocode** from Ghidra 12.1.4, not the original source, and it has not been verified to compile. No original source files were found.

## Start here

| Read | For |
|---|---|
| `LLM_GUIDE.md` | Finding a function, address, string, asset or file |
| `COVERAGE_REPORT.md` | Every module, function counts, failures, gaps, scope |
| `docs/modules/modules.md` | What each executable does |
| `docs/launch-sequence.md` | How a menu selection reaches the race |
| `docs/subsystems/spel-map.md` | Map of `spel.dat` by original source file |
| `docs/formats/` | Archives, models, tracks, INI files |
| `decompiled/game__bonus.dso/README.md` | DaviScript bytecode and the bonus script |
| `../docs/provenance.md` | Inputs, installation, what each update changes |
| `../docs/reuse-map.md` | What matches A2 Racer 4, the Dutch edition |

## Folders

| Folder | Kind | Content |
|---|---|---|
| `original/disc-image/` | original | Byte-exact ISO, `autobahn raser 3.iso` |
| `original/disc/` | extracted | ISO contents in disc layout |
| `original/install/` | original | The game folder right after the base installer (`inventory/install_base.sha256`) |
| `original/updates/` | original | `car_update.exe`, `track_update.exe`; `installed/` every file they added or changed; `delta.csv`; `registry/` |
| `original/wine-prefix-external/` | original | Files the installer placed outside the game folder, shortcuts, registry keys |
| `extracted/` | extracted | Installer payloads (`*__wise`), nested cabinets and self-extractors, `game-archives/` with the unpacked `rcs`, `menurcs` and `rc` archives |
| `decompiled/<id>/` | generated | Per module: `decompiled.c`, `functions/`, `functions.csv`, `disassembly.asm`, `imports.csv`, `exports.csv`, `strings.csv`, `strings_raw.csv`, `resources/`, `calls.csv`, `data_refs.csv`, `summary.json`, `MODULE.md`; `annotated/` with analyst names for `spel.dat`, `rsc.dll`, `ARaser3.exe` |
| `analysis-projects/<id>/` | generated | Reusable Ghidra projects |
| `annotations/` | analyst | Names and comments with evidence; `spel.dat` names carried over from A2 Racer 4 by exact function match, their strings re-checked here |
| `docs/` | analyst | Documents; `original-documentation/` holds text from `LIESMICH.HLP`, `Menu.hlp`, `SERVICE.HLP` |
| `inventory/` | generated | Hashes, module table, roles, nested archives, coverage, validation |
| `logs/` | generated | Ghidra and script logs |
| `scripts/` | tooling | Everything used to build this package; `reproduce_all.sh` runs the steps in order |

## Scope

Every Davilex code module is decompiled: the race `spel.dat`, `menu.exe`, the launcher `ARaser3.exe`, `rsc.dll`, `setdebug.exe`, `bonus.dso`, the game and Service installers with their Wise engine, both updates and their uninstaller, `autorun.exe`, `SERVICE.EXE` and `SERVICE.CPL`. Third-party code is collected, extracted and hashed but not decompiled, by the owner's decision of 2026-12-01: the driver packs in `Helpdesk/`, DirectX, DirectX Media, Microsoft Agent, the NetManage controls and Microsoft redistributables (Ctl3D, COMCTL setup).

## Results

| Module | Functions | Decompiled to C | Assembly only |
|---|---|---|---|
| `spel.dat` | 17,656 | 17,654 | 2 |
| `menu.exe` | 7,252 | 7,251 | 1 |
| `setdebug.exe` | 3,532 | 3,532 | 0 |
| `rsc.dll` | 480 | 480 | 0 |
| `ARaser3.exe` | 149 | 149 | 0 |
| Installers, updates, uninstallers, Wise engine | 1,897 | 1,893 | 4 |
| `autorun.exe`, `SERVICE.EXE` (two builds), `SERVICE.CPL` | 26,176 | 26,171 | 5 |

`bonus.dso` decodes completely: 668 items, 724 instructions. Totals and every failure: `COVERAGE_REPORT.md`.

## Limits

- Most `spel.dat` functions have generated names. 76 carry analyst names, from A2 Racer 4's package by exact code match.
- Field meanings in models and track files are partly known; layouts are checked against every file (`inventory/validation/`).
- The Wise installers spun after copying their files under Wine and were stopped, so `install.log` and `insttrck.log` were not written (`../docs/provenance.md`).
- The ISO is a 2048-byte single-track image by Nero (2008), 4,096 bytes shorter than its volume descriptor declares; the missing sectors are in an unreferenced zero tail.

## Rights

The game, its code, media and fonts retain their owners' rights. Extraction does not imply ownership or a redistribution licence. This project is not affiliated with Davilex.
