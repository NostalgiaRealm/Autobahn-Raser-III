# Guide for LLMs and other readers

No prior context is needed. Paths are relative to this file. `README.md` has the overview.

## Rules for reading

- Decompiled C is Ghidra pseudocode. `FUN_*`, `DAT_*`, `param_*` and `local_*` are generated, and types are inferred.
- Delphi names such as `TfrmGarage.FormCreate` in `menu.exe` come from metadata in the binary, so they are real. `vmt_0xx` names are slot numbers.
- Names in `annotated/` are analyst names. In `spel.dat` they were carried over from the A2 Racer 4 package through an exact function match (`annotations/spel.dat/established.csv`, column `evidence`); the 50 based on a string were re-checked against Autobahn's own strings. Check `annotated/annotations_applied.csv`.
- Documents separate **Confirmed**, **Inferred** and **Unknown**. Keep that separation when you quote them.
- Before you call a path dead or missing, check `unreachable_after_noreturn.csv` and `code_gaps.csv`.
- Runtime evidence is limited to `docs/launch-sequence.md` (Wine) and the port's reference runs. Everything else is static.
- Third-party modules have no `decompiled/` folder by decision; they are in `inventory/modules.csv`.

## Find things

```bash
python3 scripts/lookup.py module spel
python3 scripts/lookup.py func spel.dat 004585c0 --code
python3 scripts/lookup.py func spel.dat init_main --annotated --code
python3 scripts/lookup.py addr spel.dat 004585d0
python3 scripts/lookup.py callers spel.dat 004d95e0
python3 scripts/lookup.py callees spel.dat 004585c0
python3 scripts/lookup.py string "Illegal renderfocus"
python3 scripts/lookup.py asset e00_w_hi
python3 scripts/lookup.py file intro1.mpg
python3 scripts/digest.py spel.dat 0x458000 0x458800 --min-bytes 17
```

## Module ids

Game: `game__spel.dat`, `game__menu.exe`, `game__ARaser3.exe`, `game__rsc.dll`, `game__setdebug.exe`, `game__bonus.dso`. Installers and updates: `installer__*`, `updater__*`. Davilex tools: `davilex__*`. List and roles: `docs/modules/modules.md`.

## Orientation

- **Start-up:** `docs/launch-sequence.md`. `spel.dat` `WinMain` `0x00458750`, `init_main` `0x004585C0`, `exit_main` `0x004586F0`.
- **Fatal errors:** `spel.dat` `0x004D95E0` never returns; its call sites pass format strings that name the caller and often its source file.
- **Layout by source file:** `docs/subsystems/spel-map.md`, `decompiled/game__spel.dat/tu_map.csv`.
- **Data to code:** `docs/formats/game-data.md` names the loader of each file type and the code that reads each INI.
- **Script to code:** `decompiled/game__bonus.dso/bonus.pseudo.txt`; handlers are looked up by name (`OnPickup_%s` at `0x00478670`).
- **Against A2 Racer 4:** `../tools/match/out/` maps every function and data address between the Dutch and German builds (`functions_map.csv`, `data_map.csv`); `../tools/match/translate.py` translates one address with its evidence. A2's package documents many subsystems; its findings hold here for functions with `same_stream=True`.

## Know which file is which

| Kind | Where | Trust |
|---|---|---|
| Original bytes | `original/` | Exact; read-only; hashes in `inventory/` |
| Extracted | `extracted/`, `original/disc/` | Exact content; methods in `inventory/nested_archives.csv` |
| Generated | `decompiled/`, `inventory/`, `analysis-projects/` | Tool output |
| Analyst | `docs/`, `annotations/` | Check the cited evidence |
| Actual source | none found | |

## Reproduce

`scripts/reproduce_all.sh` runs extraction, installation snapshot import, inventory, decompilation and checks in order. The Wine installation itself is made by `../tools/wine/` (see the project README). Ghidra jobs run under a hard memory limit in a systemd user slice; `spel.dat` needs about 12 GB free and should run alone.

## Open questions

- Function-level behaviour of AI, cars, rendering, HUD and sound beyond what the port's recompiled run shows.
- Why the German `spel.dat` has about 3,700 more functions than A2's build of the same day (library code: DirectInput, DX3D, Ipion, CRT and exception funclets).
- Vertex field meanings in `.d3d`, the `.fnt` format, `VDYNS.DAT` fields.
- The menu-to-race transition was read from code, not driven under Wine.
