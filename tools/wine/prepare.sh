#!/bin/bash
# Creates the project prefix. Runs on the host: tools/wine/prepare.sh (inside the distrobox: distrobox-host-exec tools/wine/prepare.sh)
set -eu
source "$(dirname "$0")/env.sh"
"$(dirname "$0")/xvfb.sh"
timeout 300 wineboot -i >"$ARWINE/logs/wineboot.log" 2>&1
timeout 60 wine reg add 'HKCU\Software\Wine\Direct3D' /v VideoMemorySize /t REG_SZ /d 32 /f >>"$ARWINE/logs/wineboot.log" 2>&1
timeout 60 wineserver -w || true
# The disc as drive D:, CD-ROM type, read-only tree
ln -sfn "$DISC" "$WINEPREFIX/dosdevices/d:"
timeout 60 wine reg add 'HKLM\Software\Wine\Drives' /v d: /t REG_SZ /d cdrom /f >>"$ARWINE/logs/wineboot.log" 2>&1
timeout 60 wineserver -w || true
echo prepared "$WINEPREFIX"
