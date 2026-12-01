# Feature parity

Status per feature. **Implemented** means the port has it, from the original code or data or by the A2 port's reconstruction of the same menu code. **Verified** names the check on this build (`docs/validation.md`). Content list: `docs/content-inventory.md`.

| Area | Feature | Implemented | Verified |
|---|---|---|---|
| Race | All 10 etappes, incl. etappe 9 (Landstraße, left-hand traffic) from the track update | Yes: `spel.dat` recompiled, files from the install with both updates | Amsterdam fully (flow, driving, reference run, benchmark); all 10 boot with all 8 cars; whole bot races on all 10 with the owner's fixes |
| Race | Handling, AI, police, traffic, collisions, damage, checkpoints, laps, timers, HUD, bonus objects (DaviScript) | Original code, recompiled | Amsterdam: launch, turn and brake against the original under Wine; whole bot races |
| Race | Chase etappes (Rotterdam, Wien, Berlin) and their time limits | Original code | Boot only |
| Race | 8-bit software path (`3D karte` off, `RESOLUTION` 0 and 1) | A2's indexed pipeline on Autobahn's code | Boot of all 10 etappes at 0 and 1 |
| Cars | 7 base cars, Supercop, the truck (car update, `DOWNLOADCAR`) | Original data and code | Car 0 driven; all boot |
| Menu | 45 forms: main screen, players, difficulty, Tour, Quick Race, characters, etappes, Garage and tune-ups, results, debriefing, options, keys, wheel, joystick, display (Erweitert), help with Hunny, error dialog | A2's hand port of the same `menu.exe` code (5691 of 5719 functions identical), on Autobahn's forms, `MenuCaps.ini`, `static.ini`, art and speech | check-flow, check-phone-flow, race-ui; the 28 differing functions: `docs/reuse-map.md` |
| Menu | Tour order, qualification, money, unlocks (Supercop after a finished tour, download car by `[DOWNLOADCAR]`, etappe 9 by its files, chase etappes by tour progress) | Same code as A2's menu; German `static.ini` | Rules read from code (`docs/content-inventory.md`); not played through |
| Saves | Players, tour state, records, settings as the original's files | Virtual file system in IndexedDB `autobahnraser3` | check-flow writes `savegame0.rcr`; race-ui settings across a restart |
| Language | German everywhere: menu art and captions, HUD (`language.ini` `LANGUAGE=2`), communicator, help, intro, speech | Original files; the port's own texts translated | By eye on screenshots; files by hash |
| Sound | Race sound and speech, menu music and voices | Web Audio host, Autobahn's files | By state and file hash, not by ear |
| Video | Intro (from the disc), five character films | H.264 re-encodes | Intro plays in check-flow |
| Input | Keyboard (with the original key bindings), gamepad, touch wheel and buttons, simultaneous | A2's input layer | race-ui, phone flow; no real device |
| Screen | Portrait, landscape, widescreen; HUD layout; safe areas; Auto/native resolution and 25–200% render scale, saved | A2's renderer, HUD layout, settings | race-ui (settings, layout), phone flow at 844x390 and 390x844 |
| Timing | Fixed 60 ticks per second at any display rate, render interpolation | A2's runner | Benchmark at 60 Hz; reference run held to 60 ticks |
| Owner's fixes | Parts 9 (traffic mass), 11, 12, 13 of `A2-Racer-4-Fixes` 1.5.4, and no-CD | Translated to Autobahn, every site checked | Whole bot races on all 10 etappes, state read |

## Known incomplete

- None of the original's content or systems is left out. Not reachable by design: the Davilex internet download (the updates are built in), Davi-Service, `setdebug.exe`, debug keys (`docs/intentional-differences.md`).
- Verification beyond the one route, real devices, other browsers and sound by ear: `docs/validation.md`, Not verified.
