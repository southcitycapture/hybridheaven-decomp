#!/bin/bash
# play.sh ROM OUTDIR SCRIPT [SIGS] [-- hhplay options]: play a button script on ROM headless (Milestone 4 gameplay
# tests). tools/hh/hhplay/ is our own frontend + input plugin (built into build/hhplay/ on first use) on the Debian
# bookworm mupen64plus packages unpacked in $M64P (see tools/hh/emu_boot.sh): Rice video on Mesa llvmpipe under
# xvfb-run, HLE RSP, no audio. Writes OUTDIR/shots/*.png, watch.log, peek.log, play.log.
set -u
ROM=$(readlink -f "$1"); OUT=$2; SCRIPT=$(readlink -f "$3"); shift 3
SIG=; if [ $# -gt 0 ] && [ "$1" != "--" ]; then SIG=$(readlink -f "$1"); shift; fi
[ "${1:-}" = "--" ] && shift
M64P=${M64P:-$HOME/.local/opt/m64p-debian/root}
L=$M64P/usr/lib/x86_64-linux-gnu
HHP=${HHPLAY:-build/hhplay}
for s in hhplay.c hhinput.c; do
  [ "$HHP/hhplay" -nt tools/hh/hhplay/$s ] && [ "$HHP/hhinput.so" -nt tools/hh/hhplay/$s ] || { tools/hh/hhplay/build.sh "$HHP" || exit 2; break; }
done
mkdir -p "$OUT/cfg" "$OUT/shots"
LD_LIBRARY_PATH=$L:$M64P/usr/lib timeout ${EMU_TIMEOUT:-3600} nice -n 15 \
  xvfb-run -a -s "-screen 0 640x480x24" "$(readlink -f $HHP/hhplay)" \
  --core "$L/libmupen64plus.so.2" --plugindir "$L/mupen64plus" --datadir "$M64P/usr/share/games/mupen64plus" \
  --configdir "$OUT/cfg" --input "$(readlink -f $HHP/hhinput.so)" --out "$OUT" --script "$SCRIPT" ${SIG:+--sig "$SIG"} "$@" \
  "$ROM" > "$OUT/play.log" 2>&1
rc=$?
grep -E "Goodname|Error|error" "$OUT/play.log" | grep -v "video device" | head -5
exit $rc
