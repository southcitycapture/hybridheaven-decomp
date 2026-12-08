#!/bin/bash
# build.sh OUTDIR: build hhplay (frontend) and hhinput.so (input plugin) against the headers of Debian bookworm's
# libmupen64plus-dev, unpacked without root: apt-get download libmupen64plus-dev; dpkg -x *.deb $M64P_DEV
set -eu
OUT=${1:-build/hhplay}; SRC=$(dirname "$0")
INC=${M64P_DEV:-$HOME/.local/opt/m64p-debian/dev/root}/usr/include/mupen64plus
mkdir -p "$OUT"
gcc -O2 -Wall -fPIC -shared -I"$INC" -o "$OUT/hhinput.so" "$SRC/hhinput.c"
gcc -O2 -Wall -I"$INC" -o "$OUT/hhplay" "$SRC/hhplay.c" -ldl -lpthread
