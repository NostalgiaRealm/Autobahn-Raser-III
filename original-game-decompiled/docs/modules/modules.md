# Modules

Every Davilex code module of Autobahn Raser III, what it does and where its output is. Third-party code (Helpdesk driver packs, DirectX, DirectX Media, Microsoft Agent, NetManage, Microsoft redistributables including Ctl3D) is inventory-only by the owner's decision of 2026-12-01: `../../inventory/modules.csv`, `../../inventory/module_roles.csv`.

Byte-identical copies are analysed once; `../../inventory/modules.csv` (`all_locations`) maps every original location to the analysed id by SHA-256.

## Game

| Id | File | Role | Functions (decompiled / assembly only) | Same as A2 Racer 4 |
|---|---|---|---|---|
| `game__spel.dat` | `spel.dat` | The race: a PE executable with a `.dat` name. Rendering (Direct3D 5 and an 8-bit software path), Ipion physics, AI, police, traffic, HUD, sound, DaviScript interpreter | 17,654 / 2 | Same day's build, more library code; 12,555 functions with identical code, see `../../../docs/reuse-map.md` |
| `game__menu.exe` | `menu.exe` | Delphi 5 front end: 49 form resources, players, saves, tour, garage, options, race setup through `game.ini` and `raser.ini` | 7,251 / 1 | 5,691 of 5,719 matched functions identical |
| `game__ARaser3.exe` | `ARaser3.exe` | Launcher: alternates `menu.exe` and `spel.dat` by `[General] ExitCode` in `menu.ini` (`../launch-sequence.md`) | 149 / 0 | identical code |
| `game__rsc.dll` | `rsc.dll` | Archive I/O for `MenuRcs.img` (`xvga_*` exports), used by `menu.exe` | 480 / 0 | byte-identical |
| `game__setdebug.exe` | `setdebug.exe` | Delphi helper that toggles `debug.ini`; no module starts it | 3,532 / 0 | byte-identical |
| `game__bonus.dso` | `bonus.dso` | DaviScript bytecode for bonus objects, run by `spel.dat` | 668 items, 724 instructions, all decoded | one constant differs (`ChangeFOV`) |

## Installers and updates

| Id | File | Role | Functions |
|---|---|---|---|
| `installer__setup.EXE` | `setup.EXE` (disc) | Wise installer stub of the game; its script `extracted/disc-setup.EXE__wise/WiseScript.bin` copies the game from `Data\` | 26 / 0 |
| `installer__Setup.exe` | `service/Setup.exe` (disc) | Wise installer (NE stub) of Davilex Service | 124 / 0 |
| `updater__car_update.exe` | `car_update.exe` | Wise installer of the car update (truck) | 26 / 0 |
| `updater__track_update.exe` | `track_update.exe` | Wise installer of the track update (etappe 9) | 26 / 0 |
| `updater__UnWise.exe` | `UnInst32.exe`, `UnWise.exe`, update `Trkuinst.exe` (same bytes) | Wise uninstaller (NE) | 271 / 2 |
| `installer__UNINST32.EXE` | Davilex Service's uninstaller | 32-bit Wise uninstaller | 198 / 0 |
| `updater__wise-internal_stream_001_00004c4a.exe` | stream 1 of `setup.EXE` and both updates (same bytes) | Wise installation engine (`~GLC0000.TMP` at run time) | 432 / 0 |
| `updater__wise-internal_stream_005_0001f219.exe` | stream 5 of `setup.EXE`, the updates, Service setup | Wise helper (DOS MZ, `~GLH0001.TMP`) | 49 / 0 |
| `installer__wise-internal_stream_001_0000458a.exe`, `…002_0001514d.exe` | Service setup streams | 16-bit Wise engine and helper (NE) | 500 / 2, 224 / 0 |
| `installer__wise-internal_stream_003_*`, `…005_000191d2.exe`, `updater__wise-internal_stream_006_000200d0.exe` | small Wise stubs (2,560 bytes each) | one entry function each | 1 / 0 each |
| `installer__W32INST_PATH` | `TEMP/W32INST_PATH_` of `setup.EXE` | Wise 32-bit path helper | 13 / 0 |

## Davilex support

| Id | File | Role | Functions |
|---|---|---|---|
| `davilex__autorun.exe` | `autorun.exe` (disc) | Delphi CD start screen | 899 / 0 |
| `davilex__SERVICE.EXE` | `SERVICE.EXE` in the payload of `service/Setup.exe` | Davilex Service support tool (Delphi) | 11,859 / 3 |
| `davilex__SERVICE.EXE__c4644576` | installed `SERVICE.EXE` | the installed build of the same tool | 12,731 / 2 |
| `davilex__SERVICE.CPL` | `SERVICE.CPL` | its Control Panel applet | 682 / 0 |

Per-module files: `../../decompiled/<id>/MODULE.md`.
