#!/bin/bash
# The one-route comparison of the Autobahn port: N starts of the original on etappe 0 with the driving sequence
# (gas, gas and left, release, brake into reverse, release, gas again), then the same on the port with the gas
# moment swept a little, since the movement-state regime latches at random in the original (results.md).
#   tools/reference-wine/sequence.sh [N]   (on the host; prepare.sh first)
set -u
HERE="$(cd "$(dirname "$0")" && pwd)"
PROJECT="$(cd "$HERE/../.." && pwd)"
N="${1:-8}"
SEQ='Up:5,Up+Left:2,:1,Down:6,:1,Up:4'
for i in $(seq -w 1 "$N"); do
  "$HERE/run.sh" --name "seq60-$i" --pace 60 --seq-at go+0.5 --seq "$SEQ" --after 0.5 --shot go+4 --shot go+12 >/dev/null 2>&1 || echo "original run $i failed"
done
cd "$PROJECT"
for i in $(seq 1 "$N"); do
  at=$(awk -v i="$i" 'BEGIN { printf "go+%.4f", 0.5 + (i - 1) / 60 / 3 }')
  timeout 120 node tools/reference-wine/port-launch.mjs --name "$(printf 'port-seq60-%02d' "$i")" --seq-at "$at" --seq "$SEQ" --after 0.5 >/dev/null || echo "port run $i failed"
done
ls "$PROJECT/evidence/reference-wine/raw" | grep -c seq60
