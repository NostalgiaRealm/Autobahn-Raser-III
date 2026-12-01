# Hosting

The game is live at <https://games.nostalgiarealm.com/autobahnraser3/>. It is a static site: the server only hands out files, and the game runs in the player's browser. Same host and procedure as A2 Racer 4 (`/home/rick/Documents/Rebuilds/A2 Racer 4/docs/hosting.md`), scoped to this game.

## On the server

| Item | Value |
|---|---|
| Server | `Debian` in `~/.ssh/config`, Nginx 1.26.3 |
| Web folder | `/var/www/games.nostalgiarealm.com/autobahnraser3`, owned by `rick`, group `www-data`, so updates need no sudo |
| Nginx site | `/etc/nginx/sites-available/games.nostalgiarealm.com`: locations `= /autobahnraser3` (redirect to `/autobahnraser3/`), dotfiles refused, and `/autobahnraser3/` with gzip for text and Wasm. Inserted just before the `# A2 Racer 4.` block. Backup from the setup: `games.nostalgiarealm.com.bak-2026-12-01-011651-autobahnraser3` in the same folder |

What the game needs from the server, all checked on the live site: byte ranges on `assets/game/rcs.img` and `rc.img` (206), `application/wasm` for `game/spel.wasm`, no gzip on the archives (`application/octet-stream` is not in the location's `gzip_types`), HTTPS.

Kept local, not uploaded: the ISO, the updater executables, `original-game-decompiled/`, `work/`, `evidence/`. The upload is `dist/` only: the bundle, `game/spel.wasm` and its metadata, and `assets/` (the race files with both updates, menu art and sound, videos, loading pictures).

## Update

```bash
tools/deploy-website.sh --dry-run
```

```bash
tools/deploy-website.sh
```

It builds `dist/`, sends what changed with rsync over SSH (as `rick`), and compares the live `index.html`, `src/main.js` and `game/spel.wasm` with the build. Saves and settings live in the player's browser under the origin `games.nostalgiarealm.com` (IndexedDB `autobahnraser3`, `localStorage` `autobahnraser3.settings`), apart from A2 Racer 4's.

## First setup (done 2026-12-01)

Needs root once; safe to repeat. The build was staged in the home folder and the script moved it into place:

```bash
AR3_DEPLOY_PATH=/home/rick/autobahnraser3-upload/autobahnraser3 AR3_DEPLOY_URL= tools/deploy-website.sh
```

```bash
scp tools/server-setup-website.sh Debian:autobahnraser3-upload/
```

```bash
ssh -t Debian 'sudo bash /home/rick/autobahnraser3-upload/server-setup-website.sh --from /home/rick/autobahnraser3-upload/autobahnraser3'
```

`tools/server-setup-website.sh` creates the web folder, moves the build in, backs up the site file, inserts the locations and reloads Nginx only if `nginx -t` accepts the result; otherwise it restores the backup. The staging folder was removed afterwards.

To remove the game: restore that backup or delete the `# Autobahn Raser III.` block, reload Nginx, and delete the web folder.

## Result of the deployment, 2026-12-01

- `tools/deploy-website.sh`: the live `index.html`, `src/main.js` and `game/spel.wasm` (`0934b451…5b1d6d`) equal the build.
- `node tools/check-live.mjs` (`evidence/live/live-check.json`, screenshots): the exact URL over HTTPS answers 200 on the first load and after a reload; through the German menu into Quick Race on Amsterdam (`trackToDrive` 0); 5 s of gas, 36.1 m/s, on the 3D path; `spel.wasm` and `spel.meta.json` 200 with `application/wasm`; 151 range reads of `rcs.img`/`rc.img` in the last run, all 206; the Amsterdam files and the INI files with the German texts 200; menu sound 200; the audio context running; every request to this site, none failed. A console error in that run came from the first load being cut off by the immediate reload; a load allowed to finish before reloading gave none.
- Headless Chromium 145 on the owner's machine and network. No phone, no other browser.
