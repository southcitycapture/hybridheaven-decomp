#include "common.h"
extern u8 D_801E0CA0[];
void fxLightSetAmbient(u8 arg0, u8 arg1, u8 arg2);
void fxLightSetColor(u8 arg0, u8 arg1, u8 arg2);
void fxLightSetDir(s8 arg0, s32 arg1, s8 arg2);
void fxLightSet(u8 a0, u8 a1, u8 a2, u8 a3, u8 a4, u8 a5, s8 a6, s8 a7, s8 a8) {
    fxLightSetAmbient(a0, a1, a2);
    fxLightSetColor(a3, a4, a5);
    fxLightSetDir(a6, a7, a8);
    D_801E0CA0[0x13] = 0;
    D_801E0CA0[0xF] = 0;
    D_801E0CA0[0xB] = 0;
    D_801E0CA0[0x7] = 0;
    D_801E0CA0[0x3] = 0;
}
