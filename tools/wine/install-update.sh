#!/bin/bash
# Runs one Davilex update silently in the project prefix: tools/wine/install-update.sh car_update.exe. Runs on the host.
set -eu
source "$(dirname "$0")/env.sh"
"$(dirname "$0")/xvfb.sh"
mkdir -p "$WINEPREFIX/drive_c/updates"
cp "$UPDATES/$1" "$WINEPREFIX/drive_c/updates/"
chmod u+w "$WINEPREFIX/drive_c/updates/$1"
timeout 300 wine "C:\\updates\\$1" /s >"$ARWINE/logs/install-$1.log" 2>&1 || echo "installer exit $?"
timeout 60 wineserver -w || true
