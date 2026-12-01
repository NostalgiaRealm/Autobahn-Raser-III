#!/bin/bash
# Runs the original Wise installer silently from D: into the project prefix. Runs on the host.
set -eu
source "$(dirname "$0")/env.sh"
"$(dirname "$0")/xvfb.sh"
cd "$WINEPREFIX/dosdevices/d:"
timeout 900 wine 'D:\setup.EXE' /s >"$ARWINE/logs/install-base.log" 2>&1 || echo "installer exit $?"
timeout 120 wineserver -w || true
