# Content and feature inventory

What the German game contains, with both updates installed, and where each item comes from. Status columns for the port are in `docs/feature-parity.md`. Sources: `original-game-decompiled/original/install/` (base), `original/updates/installed/` (updates win), `Menu.exe` code. Menu addresses are Autobahn `Menu.exe` addresses; where the logic is the same function as in A2's `menu.exe`, the A2 address follows in brackets (`tools/match/out/menu/functions_map.csv`).

## Etappes (tracks)

`static.ini` `[TRACKn]`. The `NAME` keys keep the Dutch working names (`Wenen`, `Berlijn`, `Munchen - Wenen`); the menu shows the track name as artwork from `MenuRcs.img`, in German. `TYPE` is German.

| Id | `NAME` | `TYPE` | Laps | Chase | Left-hand traffic | Source |
|---|---|---|---|---|---|---|
| 0 | Amsterdam | Stadt | 2 | no | no | base |
| 1 | Rotterdam | Stadtverfolgung | 2 | yes, `CHASETIME=170111,150111,110111` | no | base |
| 2 | Scheveningen | Küste | 2 | no | no | base |
| 3 | Wenen (Wien) | Stadtverfolgung | 2 | yes | no | base |
| 4 | Berlijn (Berlin) | Stadtverfolgung | 2 | yes | no | base |
| 5 | Hamburg | Hafen | 2 | no | no | base |
| 6 | Frankfurt | Flughafen | 2 | no | no | base |
| 7 | BodenSee | Dreiländereck | 2 | no | no | base |
| 8 | Munchen - Wenen (München–Wien) | Autobahn | 1 | no | no | base |
| 9 | Download-race | Landstraße | 2 | no | yes, `BRITISH=1` | `track_update.exe`: `etappe9.*` |

Tour (`[TOURRACE] TRACKIX`): 7, 8, 3, 5, 6, 4, 2, 0, 1 — BodenSee first, Rotterdam last. A2's Dutch tour is 2, 0, 1, 7, 8, 3, 5, 6, 4.
Quick Race (`[QUICKRACE] TRACKIX`): 7, 8, 3, 5, 6, 4, 2, 0, 1, 9.

## Characters and cars

`static.ini` `[charN]`, `car_cfg.ini`, `L0_anim.ini`–`L2_anim.ini`.

| Static | `name` | In-game car | Availability |
|---|---|---|---|
| char0 | Edgar de Flits (Eric in the German texts) | 0 | always |
| char1 | Tommie/Jan | 1 | always, Quick Race default |
| char2 | James Brons (Hagen) | 2 | always, Tour default |
| char3 | Kat/Noa | 3 | always |
| char4 | Barbarally/Ariane | 4 | always |
| char5 | D.T. Harry/Kruger, the Supercop | 5 | Quick Race only, after a character has finished the tour (`LOCKEDCHARIX=2`, `LOCKEDCHARTEXT`) |
| char6 | politie-auto | 6 | Quick Race |
| char7 | hunny | 7 | not in either list |
| char8 | downld, the download car | 7 | Quick Race, when `L0_ANIM.INI` has `[DOWNLOADCAR] Count > 0` (`TQuickRace.vmt_01c` 0x0048EB18 reads `DOWNLOADSECTION`, `DOWNLOADCHARIX`) |

Car slot 7 in the base install is `TOURNAMENT_BONUS` (DeLorean models, driver PIET, `dam_dummy`). `car_update.exe` makes it `DOWNLOADCAR`: the truck, driver KENT, damage set `dam_truck`, portrait overlay `PLAYER_7`.

## Modes and rules

- Tour: the nine etappes in order; qualification positions per etappe and difficulty (`QUALIFYPOSITION`), chase etappes with time limits (`CHASETIME`), money and the Garage between races.
- Quick Race: one etappe, one character.
- Difficulty: three levels, `[DEFAULTSETTINGS] DIFFICULTY=1`; `L0_anim.ini`–`L2_anim.ini` and the three `car_cfg.ini` tables per level.
- Garage tune-ups (one race each): Motor 2300, Banden 1700, ABS Bremsen 1500, Getriebe 2300, Turbo-Öl 250 (`[TUNEUPS]`).
- `FirstPlaceBonus=2500`, `TURBOOILAMOUNT=10`, start budget 35000 (`Data/menu.ini [PLAYER] start_budget`), 3 save slots.

## Quick Race availability (code)

| Rule | Autobahn `Menu.exe` | A2 `menu.exe` | Same code |
|---|---|---|---|
| Track: its files exist; a chase etappe also needs the tour to have reached it | `FUN_0049cb30` | `FUN_0049c78c` | yes |
| Character: download car by `[DOWNLOADCAR] Count`, Supercop by tour completion, others always | `FUN_0049cdac` | `FUN_0049ca08` | yes |

## Language

Everything the player reads or hears is German: `language.ini` (`LANGUAGE=2`, HUD strings, `DM` amounts), `static.ini` and `menucaps.ini` texts, `communi.ini` (police radio), `agent.ini` (Hunny), `MenuRcs.img` button art and speech, 163 `.wav` speech files and 23 `.pcx`/16 `.tga` textures in `rcs.img`, `Menu.hlp`, `liesmich.hlp`, `intro1.mpg`.
