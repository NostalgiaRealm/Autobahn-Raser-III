# The original under Wine against the port: one route

Etappe 0 (Amsterdam), car 0, two laps, `RESOLUTION=3`, no tune-ups, on 2026-12-01.

## Setup

| | Original | Port |
|---|---|---|
| Program | Autobahn Raser III German 1.01 `spel.dat` (SHA-256 `b44ca812…d7bd4`), run as `spel.exe` in a throwaway prefix by `tools/reference-wine/` | `public/game/spel.wasm` SHA-256 `0934b451…5b1d6d`, from the same `spel.dat`, with the owner's fixes and no-CD (`docs/recompiler.md`) |
| Game files | The base install with both updates laid over it; `game.ini` and `raser.ini` pinned as the port's `pinRace` does (`prepare.sh`) | `public/assets/game`, the same effective files, pinned by `pinRace` |
| Rate | Held to 60 ticks per second from outside (SIGSTOP/SIGCONT, `--pace 60`), clock started near 10 s in a time namespace | 60 ticks per second, virtual clock |
| Machine | Wine 11.21 Staging on Fedora (kernel 7.2), Xvfb, Mesa llvmpipe, AMD Ryzen 9 5950X; no real period hardware | Node 24 (`port-launch.mjs`), no renderer; frames in headless Chromium 145 on a Radeon RX 6700 XT |
| Input | XTest key events to Wine's desktop window, read by the game through DirectInput | The same keys on the keyboard device (`DEVICE=1`) |

The original is unpatched 1.01; the port runs the owner's fixes on purpose (`docs/intentional-differences.md`). Part 12 changes body contacts, so after a collision the two can differ for that reason as well.

## The sequence

From GO+0.5 s: gas 5 s, gas with Left 2 s, nothing 1 s, Down 6 s (brake, then reverse), nothing 1 s, gas 4 s (`sequence.sh`, `SEQ='Up:5,Up+Left:2,:1,Down:6,:1,Up:4'`). 8 starts of each. The port's starts move the moment by a third of a tick each, because the movement-state regime latches at random (A2's `results.md`, "The regimes"), and like the original it lands in several.

Table: `python3 tools/reference-wine/compare_sequence.py evidence/reference-wine/raw/seq60-*.json -- evidence/reference-wine/raw/port-seq60-*.json`, saved as `sequence-comparison.json`. Means with min..max; times from the start of the sequence; speeds forward in m/s as the game keeps them; distance along the ground in game units.

**Regime 22222** (original 5 starts, port 5):

| | Original | Port | Difference |
|---|---|---|---|
| Speed 1 s into the gas | 6.15 (6.11..6.21) | 6.26 (6.20..6.27) | +0.11 |
| Speed at 4 s | 17.24 (17.21..17.26) | 17.29 (17.28..17.29) | +0.05 |
| Speed at 5 s, end of the straight gas | 19.46 (19.43..19.49) | 19.51 (19.51..19.52) | +0.06 |
| Distance at 5 s | 585.7 (584.2..588.1) | 590.1 (588.6..590.4) | +0.8% |
| Heading change in the 2 s with Left | −52.6° (−62.9..−44.5) | −54.3° (−55.3..−50.5) | −1.7° |
| Speed at the end of the turn | 16.53 (15.95..17.04) | 16.18 (16.09..16.53) | −0.36 |
| Steering and brake values the game set | −100, 100 | −100, 100 | same |

**Regime 11111** (original 3, port 1): speed at 1, 4, 5 s 6.48 / 20.57 / 24.08 against 6.63 / 20.66 / 24.16; distance at 5 s +0.7%; heading change −40.4° (−41.7..−39.6) against −38.0°; speed at the end of the turn 16.31 against 16.40; **brake to standstill 1.20 s (1.18..1.22) against 1.22 s**.

**Regime 21111**: port 2 starts, the original none in this set.

**After the turn.** The left turn at this speed takes the car to the edge of the street. From there both sides scatter: one second after the release the original's speed ranged from −0.3 to 13.0 m/s over its own 5 starts in one regime, the port's from −0.5 to 0.7. Reverse at the end of the Down and the speed after the second gas are ranges on both sides (original −4.6..0.9 and 0.0..18.4, port −0.9..0.0 and 0.0..18.8) and are not a comparison of the reverse or re-acceleration itself. The clean reverse and brake, without a wall, are covered on the port by `tools/check-driving.mjs` (brake to standstill 1.28 s, −27.7 m/s after 4 s of reverse) and on A2's build of the same code against its original by A2's `results.md`; they were not repeated against the German original here.

## Picture

`tools/reference-wine/port-frames.mjs` drives the same sequence in a 640x480 browser view and saves the port's frames at GO+4 s and GO+12 s next to the original's (`frames/`). At GO+4 s the two show the same scene: car, truck, rank portraits, the German HUD (RUNDE 1/2, POSITION 5/5, SCHADEN, `€000000`). The blimp's sign reads FINISH in the original and START in the port, a different phase of its texture at that instant. At GO+12 s both are past the turn, at different places, each with a German communicator line. Compared by eye only.

## Not established

- Sound: the original ran with the ALSA null device, so no audio was compared. The port's sound is Autobahn's (`rcs.img` and menu WAVs by hash: `docs/validation.md`), not judged by ear.
- Camera framing over time, race transitions (finish, results) on the original, police and traffic interaction: not driven on the original here. The port's whole race and results flow is `check-flow`.
- Period hardware, real vsync, Windows.
