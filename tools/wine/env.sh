# Project Wine prefix for the original game. Sourced by the scripts in tools/wine/, which run on the host.
PROJECT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
export ARWINE="$PROJECT/work/wine"
export WINEPREFIX="$ARWINE/prefix"
export WINEDEBUG=-all
export WINEDLLOVERRIDES="mscoree,mshtml="
export DISPLAY="${ARWINE_DISPLAY:-:57}"
DISC="$PROJECT/original-game-decompiled/original/disc"
UPDATES="$PROJECT/original-game-decompiled/original/updates"
