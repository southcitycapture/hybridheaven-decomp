#!/bin/bash
# emu_boot.sh: boot a ROM headless in mupen64plus and take screenshots at fixed frames (Milestone 4 boot test).
#
#   tools/hh/emu_boot.sh ROM OUTDIR [FRAMES]        FRAMES default 300,600,1200,1800
#
# The emulator is Debian 12 (bookworm) archive packages only, unpacked without root into $M64P (default
# ~/.local/opt/m64p-debian/root) with `apt-get download` + `dpkg -x`: mupen64plus-ui-console, libmupen64plus2,
# mupen64plus-rsp-hle, mupen64plus-video-rice, mupen64plus-data and their missing shared libraries (see
# docs/SHIFTABLE.md section 6 for the list and how to redo it). Video is the Rice plugin on Mesa llvmpipe under
# xvfb-run; audio and input are the core's dummies. --testshots writes OUTDIR/*.png and quits.
# With 1800 frames (~30 s of game time) the matching ROM shows the Konami logo, the intro city and the title screen
# ("PRESS START BUTTON"). Exit status: mupen64plus's; OUTDIR/boot.log has its log.
set -u
ROM=$(readlink -f "$1"); OUT=$2; FRAMES=${3:-300,600,1200,1800}
M64P=${M64P:-$HOME/.local/opt/m64p-debian/root}
L=$M64P/usr/lib/x86_64-linux-gnu
mkdir -p "$OUT/cfg" "$OUT/shots"
LD_LIBRARY_PATH=$L:$M64P/usr/lib timeout ${EMU_TIMEOUT:-600} nice -n 15 \
  xvfb-run -a -s "-screen 0 640x480x24" "$M64P/usr/games/mupen64plus" \
  --corelib "$L/libmupen64plus.so.2" --plugindir "$L/mupen64plus" --datadir "$M64P/usr/share/games/mupen64plus" \
  --configdir "$OUT/cfg" --nosaveoptions --noosd --windowed --resolution 320x240 \
  --gfx mupen64plus-video-rice --audio dummy --input dummy \
  --testshots "$FRAMES" --sshotdir "$OUT/shots" "$ROM" > "$OUT/boot.log" 2>&1
rc=$?
grep -E "^Core: (Goodname|CRC|Captured)|Core Error|Stopping" "$OUT/boot.log" | grep -v "video device"
ls "$OUT/shots"
exit $rc
