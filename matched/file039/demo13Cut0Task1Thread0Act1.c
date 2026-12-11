#include "common.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801EA4BC;

s32 demo13Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0xF8, 0x1D, 8);
    demoLightSetDir(1, 0x39, -0x21, 0x48);
    demoLightSetColor(2, 0x84, 0x18, 0x76);
    demoLightSetDir(2, -0x80, 0x1C, -0x5F);
    demoLightSetAmbient(0x30, 9, 4);
    D_801EA4BC = 0x10;
    return 2;
}
