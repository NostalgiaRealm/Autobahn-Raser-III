# Launch sequence

How the German game starts, from the launcher to the race. Addresses are Autobahn image addresses; the A2 Racer 4 address of the same function follows where it differs (`../../tools/match/out/`). "Same code" means the normalised instruction streams are identical.

## Confirmed: code

1. `ARaser3.exe` `WinMain` (`0x00401250`, same code and address as A2's launcher) registers window class `MOTOR` and creates a full-screen window.
2. It loops: it runs `menu.exe` with `/FirstTime`, on later rounds `/Default`, through a synchronous spawn (`0x00401130`).
3. After `menu.exe` ends, `0x004010c0` reads `[General] ExitCode` from `Menu.ini` in the current directory.
4. Exit code `0x28` makes the launcher run `spel.dat` with the argument buffer at `0x00407f40` (zero, never written: an empty command line), wait for it, and return to step 2 with `/Default`. Any other value ends the launcher.
5. `menu.exe` writes that value in `TMenuIni.vmt_01c` (`0x0048F300`; A2 `0x0048F168`, same logic with fields shifted by 8): `EXITCODE` is `0x28` or `0xFF`.
6. `TMenuIni.vmt_018` (`0x0048EF0C`; A2 `0x0048EDEC`) loads `menu.ini`. Autobahn reads two keys A2 does not: `[PARAMETERS] DisplayHelpID1` (default 15) and `DisplayHelpID2`.
7. The intro search `0x004A5FC8` (A2 `0x004A5C24`, same code) looks for `INTROAVI` (`DATA\INTRO1.MPG`) on drives `C:` to `Z:`.
8. `spel.dat`: `WinMain` `0x00458750` (A2 `0x00458270`), `init_main` `0x004585C0` (A2 `0x004580E0`), `exit_main` `0x004586F0` (A2 `0x00458210`), `start_game` `0x0044D440`, `handle_game` `0x0044D060`; the fatal-error function `0x004D95E0` (A2 `0x004C4150`). All same code as A2.
9. Race setup goes through INI files the menu writes and `spel.dat` reads: `game.ini` (`[ETAPPE]`, car, laps, players' tune-ups) and `raser.ini` (display and controls). The keys and the menu code that writes them are the same functions as in A2 (`docs/../../docs/reuse-map.md`).

## Confirmed: observed under Wine

`tools/wine/run-launcher.sh` in the project prefix, Wine 11.21, 2026-11-30, log `work/wine/logs/launcher-run1.log` and `launcher-run2.log` (`+process,+file`):

- `ARaser3.exe` started `menu.exe` as `.\menu.exe` with command line `menu.exe /FirstTime`, working directory the game folder.
- The menu read `static.ini`, `menu.ini`, `MenuCaps.ini`, opened `d:\DATA\INTRO1.MPG` from the disc drive, and played the German intro (Autobahn Raser Club).
- It created `MenuTrac.log` (version `1/0/0/63`, `FormCreate`, `TData.DataCreate`) and `menu.log` (exception logger) in the game folder.
- Esc during the intro ended the menu without changing `menu.ini`; the base `menu.ini` holds `[GENERAL] EXITCODE=255`, and the launcher ended.

## Not observed

The menu-to-race transition (exit code `0x28`, `spel.dat` start) was not driven under Wine in this phase. The reference runs of the race itself start `spel.dat` directly with prepared INI files, as A2's do: see `../../tools/reference-wine/` and `../../docs/validation.md`.
