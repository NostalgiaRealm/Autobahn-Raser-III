# Provenance: disc, base installation and the two German updates

What the port is built from, how it was obtained, and what each update changes. All paths are relative to the project root. Hashes are SHA-256. Originals are read-only (`chmod a-w`) after extraction.

## Inputs

| Input | SHA-256 | Notes |
|---|---|---|
| `…/Autobahn Raser III - Die Polizei Schlägt Zurück! (2000, PC) - Disc image.7z` | `11d215f2ec8dd4fe305272b033750569379db73833096ee434fa03a86481c795` | Holds `autobahn raser 3.iso` |
| `…/… - Game updates.7z` | `894ea740fd2ae9dcdfda644dfa4ca814b287f9ea4e512eeadf7fb17a5901dc4f` | Holds `car_update.exe`, `track_update.exe` |
| `original-game-decompiled/original/disc-image/autobahn raser 3.iso` | `d8170461af3ae78b98945de6b791b5b5b14be447aedc70546b3b3e836ead7bd4` | 447,997,952 bytes. ISO 9660 + Joliet, volume `AT__`, Nero Burning ROM, created 2008-06-26 |
| `original-game-decompiled/original/updates/car_update.exe` | `573ca6367d364a8b1b6b8a1ed4e75e4fccdea1c33dadfa45a44750848788ab04` | Wise installer, "Autobahn Raser 3 car update" |
| `original-game-decompiled/original/updates/track_update.exe` | `4172d1ca4e0a468ca4f1e35e7db92ad02266baacf833920c8ebe4655127540f5` | Wise installer, "Autobahn Raser 3 track update" |

The media folder `/mnt/Storage/Cloud/YouTube/Games/Autobahn Raser III - Die Polizei Schlägt Zurück! (2000, PC)/` is only read.

**ISO note.** The primary volume descriptor declares 218,751 sectors; the image has 218,749 (4,096 bytes short). `inventory/iso/iso_structure_report.json` shows the last 153 sectors before the end are unreferenced and zero, and no file extent reaches past the image end, so no file is truncated. 7-Zip reports "Unexpected end of archive" for the same reason.

## Build identification

| Fact | Value | Evidence |
|---|---|---|
| Edition | German, `LANGUAGE=2` | `Data/language.ini`; `autorun.inf` `AppLanguage=DE` |
| Version | 1.01, 26-10-2000 | `Data/version.txt` "Autobahn Raser 1.01 / 26-10-2000"; registry `ReleaseVersion=1.01`, `ReleaseDate=20002610` |
| `raser.ini` `[PROGRAM] VERSION` | 1.00 | shown in the options menu |
| `spel.dat` link time | 2000-10-20 07:59:10 UTC | PE header |
| `Menu.exe` | Delphi 5 (PE timestamp 1992 is Delphi's fixed value) | PE header, `delphi_scan.py` |
| `ARaser3.exe` link time | 2000-10-09 13:46:57 UTC | PE header |

## Installation

`tools/wine/prepare.sh` creates the project prefix `work/wine/prefix` (Wine 11.21 Staging on the host, private Xvfb `:57`), with the extracted disc tree as CD-ROM drive `D:`. `tools/wine/install-base.sh` runs `D:\setup.EXE /s`.

Observed:

- The installer copies the game into `C:\Program Files (x86)\Davilex\Autobahn Raser 3\` (131 files), writes `HKLM\Software\Davilex\Autobahn Raser 3\1\DE` (`MAINDIR`, `ProgramFile=…\ARaser3.EXE`, `SetupPath=D:`, `ReleaseVersion=1.01`), installs `hunny.acs` to `windows\MsAgent\Chars`, Davilex Service to `Program Files (x86)\Davilex\Shared\Service`, NetManage controls and `SERVICE.CPL` to `syswow64`, and Start-menu shortcuts.
- `DirectX.log`: the DirectX 7 setup refuses the OS ("Unknown OS", -1) under Wine.
- After that step `setup.EXE` spun at full CPU with a black full-screen window and no dialog for 10 minutes; it was killed. The game folder was complete, but `install.log` (written at the end) was not. Recorded as a limit: `install.log` is absent from `original/install/`.
- The installer's "Bildschirmauflösung wählen" dialog (`VIDEOSET`: A Niedrige Auflösung → `RESOLUTION=0`, B Hohe Auflösung → 1, C 3D-Karte → 3, A preselected) was answered by the silent run with A, so `original/install/raser.ini` has `RESOLUTION=0` where the disc's `Data/Raser.ini` has 3. The port uses option C (`docs/intentional-differences.md`).
- The base installer copies `overlay0.ini`–`overlay6.ini` only. `Data/overlay7.ini` is on the disc but is not installed (`WiseScript.bin` of `setup.EXE`).

The clean base is `original-game-decompiled/original/install/` (131 files, list with hashes: `original-game-decompiled/inventory/install_base.sha256`). Files placed elsewhere: `original-game-decompiled/original/wine-prefix-external/`.

## Updates

### Prerequisites and order

From each update's `WiseScript.bin` (`original-game-decompiled/extracted/updates-*.exe__wise/`):

- Both take `MAINDIR` from `HKLM\Software\Davilex\Autobahn Raser 3\1\DE` (`REG_APPLANG`), default `%PROGRAM_FILES%\Davilex\Autobahn Raser 3`.
- Both test for `%MAINDIR%\install.log` to choose between "Select Destination Directory B" (installed) and "A" (ask). The car update keeps its log name `install.Log`; the track update tests `install.log` under a variable named `A24LOGNAME`/`A2SHORTLOGPATH` (left over from the A2 Racer 4 script) and logs to its own `insttrck.Log`.
- The track update has a deinstall branch: when `insttrck.log` exists it runs `%MAINDIR%\trkuinst.EXE`.
- Neither checks for the other. Their file sets are disjoint, so the order does not change the result.

Run here: car update, then track update, both `/s` (`tools/wine/install-update.sh`). Both copied their files and then spun like the base installer; they were stopped after 300 s. Because `install.log` was absent, both took the "not installed" branch with the registry `MAINDIR`; the effective files are the same, and the logs `install.Log`/`insttrck.Log` were not written.

### What each update installs

The full list with sizes and hashes is `original-game-decompiled/original/updates/delta.csv`; the files themselves are in `original/updates/installed/`. Base versions of every changed file stay in `original/install/`.

**`car_update.exe` — the truck, car slot 7.** 23 new, 8 changed:

| File | Change |
|---|---|
| `car_cfg.ini` | Slot 7 in all three difficulty tables: `RACER_7,TOURNAMENT_BONUS,PIET,…,dam_dummy` becomes `RACER_7,DOWNLOADCAR,KENT,…,dam_truck` |
| `L0_anim.ini`, `L1_anim.ini`, `L2_anim.ini` | Become lower-case `l0_anim.ini`… Entry 8 `TOURNAMENT_BONUS` (DeLorean: `DeLorean.d3d`, `DeLo_wie.d3d`, `DeLo_ram.d3d`) becomes `DOWNLOADCAR` (truck models) |
| `damage.ini` | Adds damage set 10 `dam_truck` and its phase `truck_fase1` with 14 part animations `TRU_*_ANIM` |
| `gen_anim.ini` | Adds `[PLAYER_7_PORTRAIT]` (`player_8.d3d`) and `[TRU_A00_ANIM]`…`[TRU_A11_ANIM]`, `TRU_BOT_ANIM`, `TRU_DRV_ANIM` |
| `overlay7.ini` | New in the installation. Differs from the disc's uninstalled `Data/overlay7.ini` by an added overlay item 52 `PLAYER_7` (portrait) |
| `game.ini` | `car=0` becomes `car=7`. Otherwise this file is byte-identical to A2 Racer 4's updated `game.ini` |
| `vdyns.dat` | Changed (byte-identical to A2's updated `vdyns.dat`) |
| `tru.d3d`, `tru_A00.d3d`…`tru_A11.d3d`, `tru_bot.d3d`, `tru_drv.d3d`, `tru_ram.d3d`, `tru_wie.d3d` | New truck models (byte-identical to A2's) |
| `carupd.txt` | German readme, "Houten, November 2000" |

`car_snd.ini` is in the payload but equals the base file.

**`track_update.exe` — etappe 9.** 10 new files: `etappe9.cmp/.dmp/.ini/.omp/.pmp/.pth/.rmp` (byte-identical to A2's track update), `Trkuinst.exe` (byte-identical to the base `UnInst32.exe`, a renamed Wise uninstaller), `trkuinst.ini`, `trackupd.txt` (German readme). `e09_anim.ini` is in the payload but equals the base file. Textures and sounds for etappe 9 and the truck are already inside the base `rcs.img`.

### Selection entries

The German menu data names this content before any update is installed (`static.ini`, base):

| Entry | Base value | Meaning |
|---|---|---|
| `[GENERAL] TRACKCOUNT`, `CHARCOUNT` | 10, 9 | |
| `[QUICKRACE] TRACKIX` | `7,8,3,5,6,4,2,0,1,9` | Quick Race lists etappe 9 last |
| `[TOURRACE] TRACKIX` | `7,8,3,5,6,4,2,0,1` | German tour order; etappe 9 is not in the tour |
| `[QUICKRACE] DOWNLOADSECTION`, `DOWNLOADCHARIX` | `DOWNLOADCAR`, `7` | The download car is in-game car 7 |
| `[TRACK9]` | `NAME=Download-race`, `TYPE=Landstraße`, `BRITISH=1` | Etappe 9 drives on the left |
| `[char8]` | `name=downld`, `indexingame=7`, `LOCKEDTEXT=Diesen Charakter können Sie aus dem Internet herunterladen.` then `Downloadlock` | Locked download character |

How the menu decides that these entries are available (file presence, `DOWNLOADSECTION`) is established from `Menu.exe` code in `docs/content-inventory.md`.

## Same as A2 Racer 4

See `docs/reuse-map.md`. In short: all ten base etappes' track files except `etappe4.omp`, `etappe7.cmp`, `etappe7.omp`, all car models, `rc.img`, `rsc.dll`, `SetDebug.exe`, the five intro AVIs and `menumsc.wav` are byte-identical to A2 Racer 4's; `spel.dat`, `Menu.exe`, `ARaser3.exe`, `bonus.dso`, `rcs.img`, `MenuRcs.img` and the INI files with text differ.
