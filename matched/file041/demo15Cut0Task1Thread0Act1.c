#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern s32 D_801E7FE8;

s32 demo15Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0x60, 0x71, 0xB);
    demoLightSetDir(1, -0x78, 0x5D, -0x34);
    demoLightSetColor(2, 0xFD, 0x10, 0x22);
    demoLightSetDir(2, -0x3C, -0x77, 1);
    demoLightSetAmbient(0x10, 3, 2);
    D_801E7FE8 = 0x10;
    return 2;
}
