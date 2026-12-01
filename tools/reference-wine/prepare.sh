#!/bin/bash
# Creates the throwaway prefix and the working copy of the game. Runs on the host.
#   tools/reference-wine/prepare.sh
set -eu
HERE="$(cd "$(dirname "$0")" && pwd)"
PROJECT="$(cd "$HERE/../.." && pwd)"
source "$HERE/env.sh"
INSTALL="$PROJECT/original-game-decompiled/original/install"

mkdir -p "$REFWINE" "$HOME" "$XDG_RUNTIME_DIR" "$XDG_CACHE_HOME" "$XDG_CONFIG_HOME" "$XDG_DATA_HOME" "$REFWINE/logs"
chmod 700 "$XDG_RUNTIME_DIR"
touch "$HOME/.Xauthority"   # python-xlib wants the file to exist
cat > "$ALSA_CONFIG_PATH" <<'CONF'
pcm.!default { type null }
ctl.!default { type null }
pcm.null { type null }
CONF

if [ -e "/tmp/.X11-unix/X${DISPLAY#:}" ] || [ -e "/tmp/.X${DISPLAY#:}-lock" ]; then
  echo "display $DISPLAY is in use, set REFWINE_DISPLAY" >&2; exit 3
fi
Xvfb "$DISPLAY" -screen 0 1024x768x24 -nolisten tcp >"$REFWINE/logs/xvfb-prepare.log" 2>&1 &
XV=$!
trap 'wineserver -k 2>/dev/null || true; kill $XV 2>/dev/null || true' EXIT
sleep 1

timeout 180 wineboot -i >"$REFWINE/logs/wineboot.log" 2>&1
timeout 60 wineserver -w || true

# The Direct3D texture memory probe overflows above about 128 MB (owner's README, part 4).
# Audio goes to the ALSA null device only.
timeout 60 wine reg add 'HKCU\Software\Wine\Direct3D' /v VideoMemorySize /t REG_SZ /d 32 /f >>"$REFWINE/logs/wineboot.log" 2>&1
timeout 60 wine reg add 'HKCU\Software\Wine\Drivers' /v Audio /t REG_SZ /d alsa /f >>"$REFWINE/logs/wineboot.log" 2>&1
timeout 60 wineserver -k || true
timeout 60 wineserver -w || true

G="$WINEPREFIX/drive_c/AR3"
mkdir -p "$G"
# The effective game: the base installation with both updates laid over it (the updates win, names case-insensitive).
cp -a "$INSTALL/." "$G/"
UPD="$PROJECT/original-game-decompiled/original/updates/installed"
for f in "$UPD"/*; do
  b=$(basename "$f"); old=$(ls "$G" | grep -ix "$b" || true)
  [ -n "$old" ] && rm -f "$G/$old"
  cp -a "$f" "$G/$b"
done
chmod -R u+rw "$G"
# The two INI files each start begins from, pinned as the port's pinRace does: etappe 0, car 0, two laps,
# no money or tune-ups, RESOLUTION=3 (what the menu writes for a new player; the shipped raser.ini has 0).
mkdir -p "$REFWINE/pinned"
python3 -I - "$G" "$REFWINE/pinned" <<'PY'
import re, sys, shutil, os
g, out = sys.argv[1:3]
def setkey(text, section, key, value):
    m = re.search(r'(?im)^\[' + section + r'\]\s*$', text)
    if not m: sys.exit('no [%s]' % section)
    end = re.search(r'(?m)^\[', text[m.end():]); end = m.end() + end.start() if end else len(text)
    body = text[m.end():end]
    body2, n = re.subn(r'(?im)^(\s*' + key + r'\s*=\s*)[^\r\n]*', lambda x: x.group(1) + str(value), body)
    if n < 1: sys.exit('no %s in [%s]' % (key, section))
    return text[:m.end()] + body2 + text[end:]
game = open(os.path.join(g, 'game.ini'), encoding='latin1', newline='').read()
for sec, key, val in [('ETAPPE', 'ETAPPE', 0), ('ETAPPE', 'BRITISH', 0), ('OPTIONS', 'NRLAPS', 2), ('PLAYER', 'CAR', 0), ('PLAYER', 'MONEY', 0),
                      ('PLAYER', 'MOTOR', 0), ('PLAYER', 'BANDEN', 0), ('PLAYER', 'ABS', 0), ('PLAYER', 'VERSNELLINGSBAK', 0)]:
    game = setkey(game, sec, key, val)
open(os.path.join(out, 'game.ini'), 'w', encoding='latin1', newline='').write(game)
raser = open(os.path.join(g, 'raser.ini'), encoding='latin1', newline='').read()
raser = setkey(raser, 'PROGRAM', 'RESOLUTION', 3)
open(os.path.join(out, 'raser.ini'), 'w', encoding='latin1', newline='').write(raser)
PY
cp "$REFWINE/pinned/game.ini" "$REFWINE/pinned/raser.ini" "$G/"
# Wine may refuse the .dat extension; the bytes stay the same.
cp "$G/spel.dat" "$G/spel.exe"
cmp "$INSTALL/spel.dat" "$G/spel.exe"
ls -la "$G/spel.exe" "$G/game.ini" "$G/raser.ini"
echo prepared "$WINEPREFIX"
