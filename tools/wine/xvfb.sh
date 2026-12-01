#!/bin/bash
# Starts the private Xvfb for the project prefix if it is not running.
source "$(dirname "$0")/env.sh"
mkdir -p "$ARWINE/logs"
if [ ! -e "/tmp/.X11-unix/X${DISPLAY#:}" ]; then
  setsid Xvfb "$DISPLAY" -screen 0 1024x768x24 -nolisten tcp >"$ARWINE/logs/xvfb.log" 2>&1 < /dev/null &
  sleep 1
fi
