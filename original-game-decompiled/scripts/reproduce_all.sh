#!/bin/bash
# Rebuilds this package from the two 7z archives and the project Wine installation. Target binaries are never executed here
# (the installation is made separately by ../tools/wine/, see the project README).
# Requires: python3, 7z, cabextract, file, wrestool, Ghidra 12.1.4 (ghidra-headless), Detect It Easy (diec),
# a Python with pefile and capstone (PEPY), vineflower, and the bundled unshield under scripts/tools/unshield.
# Inside a distrobox, host tools are called through distrobox-host-exec when that command exists.
set -euo pipefail

MEDIA="${MEDIA:-/mnt/Storage/Cloud/YouTube/Games/Autobahn Raser III - Die Polizei Schlägt Zurück! (2000, PC)}"
OUT="${OUT:-$(cd "$(dirname "$0")/.." && pwd)}"
PROJECT="$(cd "$OUT/.." && pwd)"
GAME="${GAME:-$PROJECT/work/wine/prefix/drive_c/Program Files (x86)/Davilex/Autobahn Raser 3}"
PEPY="${PEPY:-$HOME/.local/share/reverse-engineering/python-analysis/bin/python}"
S="$OUT/scripts"
mkdir -p "$OUT"/{inventory,logs/ghidra,original/disc-image,original/updates,extracted,decompiled,analysis-projects,docs/original-documentation}

# 1. Inputs: the ISO and the two updates from the archives, then the disc tree
7z x -y -o"$OUT/original/disc-image" "$MEDIA/Autobahn Raser III - Die Polizei Schlägt Zurück! (2000, PC) - Disc image.7z"
7z x -y -o"$OUT/original/updates" "$MEDIA/Autobahn Raser III - Die Polizei Schlägt Zurück! (2000, PC) - Game updates.7z"
ISO="$OUT/original/disc-image/autobahn raser 3.iso"
python3 -I "$S/iso_analyze.py" "$ISO" "$OUT/inventory/iso" --extract "$OUT/original/disc" --unreferenced "$OUT/extracted/iso-unreferenced-sectors"

# 2. The installation (base snapshot and update delta are taken by tools/wine/*.sh and kept in original/install,
#    original/updates/installed, original/wine-prefix-external; see ../docs/provenance.md)
test -f "$OUT/inventory/install_base.sha256"

# 3. Installer payloads and nested archives
python3 -I "$S/wise_extract.py" "$OUT/original/disc/setup.EXE" "$OUT/extracted/disc-setup.EXE__wise"
python3 -I "$S/wise_extract.py" "$OUT/original/disc/service/Setup.exe" "$OUT/extracted/disc-service-Setup.exe__wise"
python3 -I "$S/wise_extract.py" "$OUT/original/updates/car_update.exe" "$OUT/extracted/updates-car_update.exe__wise"
python3 -I "$S/wise_extract.py" "$OUT/original/updates/track_update.exe" "$OUT/extracted/updates-track_update.exe__wise"
python3 -I "$S/extract_nested.py" "$OUT" "$S/tools/unshield"
find "$OUT/extracted" -iname '_inst32i.ex_' -print0 | while IFS= read -r -d '' f; do python3 -I "$S/blast.py" "$f" "${f}__blast" --archive > "${f}__blast.log"; done
python3 -I "$S/rc_extract.py" "$OUT/original/disc/Data" "$OUT/extracted/game-archives"

# 4. Inventories and module triage (scope: Davilex modules decompiled, third-party inventory-only)
python3 -I "$S/build_inventory.py" "$OUT"
"$PEPY" -I "$S/module_triage.py" "$OUT"
python3 -I "$S/build_module_roles.py" "$OUT"

# 5. Decompilation. spel.dat alone first (it needs about 12 GB), then the rest. Resumable: a module with summary.json is skipped.
python3 -I "$S/run_ghidra_batch.py" "$OUT" --only game__spel.dat --ceiling-gb 16 --max-jobs 1
python3 -I "$S/run_ghidra_batch.py" "$OUT" --groups game,davilex,installer,updater --ceiling-gb 10 --max-jobs 2

# 6. Resources, raw strings, Delphi gap classes, translation-unit map
"$PEPY" -I "$S/extract_module_metadata.py" "$OUT"
"$PEPY" -I "$S/classify_delphi_gaps.py" "$OUT"
python3 -I "$S/build_tu_map.py" "$OUT/decompiled/game__spel.dat"
python3 -I "$S/write_spel_map.py" "$OUT"

# 7. Original documentation as text
D="$OUT/original/disc"; DOC="$OUT/docs/original-documentation"; E="$OUT/original/wine-prefix-external/Program Files (x86)/Davilex/Shared/Service"
python3 -I "$S/winhelp_to_text.py" "$D/LIESMICH.HLP" "$DOC/LIESMICH.HLP.txt" "$DOC/hlp-pictures/LIESMICH"
python3 -I "$S/winhelp_to_text.py" "$D/Data/MenuData/Menu.hlp" "$DOC/Menu.hlp.txt" "$DOC/hlp-pictures/Menu"
python3 -I "$S/winhelp_to_text.py" "$E/SERVICE.HLP" "$DOC/SERVICE.HLP.txt" "$DOC/hlp-pictures/SERVICE"

# 8. DaviScript and data format checks
B="$OUT/decompiled/game__bonus.dso"; mkdir -p "$B" "$OUT/inventory/validation"
python3 -I "$S/formats/dso_dump.py" "$OUT/original/install/bonus.dso" "$B/bonus.dsasm" "$B/items.csv" "$B/bonus.pseudo.txt"
python3 -I "$S/formats/d3d_check.py" "$OUT/extracted/game-archives/rcs" "$OUT/inventory/validation/d3d_models.csv"
python3 -I "$S/formats/track_dump.py" "$OUT/original/install" "$OUT/inventory/validation/track_files.csv"
python3 -I "$S/formats/check_archives.py" "$OUT/original/disc/Data" "$OUT/extracted/game-archives"
python3 -I "$S/finalize_nested_inventory.py" "$OUT"
python3 -I "$S/write_module_records.py" "$OUT"

# 9. Analyst names (annotations/ is hand-maintained; spel.dat rows come from A2 Racer 4 through ../tools/match/), then coverage
python3 -I "$S/apply_annotations.py" "$OUT" game__spel.dat game__rsc.dll game__ARaser3.exe
python3 -I "$S/build_coverage.py" "$OUT"
