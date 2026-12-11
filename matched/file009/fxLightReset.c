#include "common.h"

void fxLightSet(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

void fxLightReset(void) {
    fxLightSet(0x80, 0x80, 0x80, 0, 0xFF, 0xFF, 0, -0x7F, 0);
}
