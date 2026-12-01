#!/bin/bash
# Starts ARaser3.exe in the project prefix for an observation run, with process and file tracing. Runs on the host.
#   tools/wine/run-launcher.sh <seconds> <logname>
set -u
source "$(dirname "$0")/env.sh"
"$(dirname "$0")/xvfb.sh"
G="$WINEPREFIX/drive_c/Program Files (x86)/Davilex/Autobahn Raser 3"
cd "$G"
WINEDEBUG=+process,+file timeout "$1" wine ARaser3.exe > "$ARWINE/logs/$2.log" 2>&1
wineserver -k 2>/dev/null
true
