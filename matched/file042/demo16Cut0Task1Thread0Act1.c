#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 a0, s32 a1, s32 a2);
extern void demoLightSetColor(s32 a0, s32 a1, s32 a2, s32 a3);
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801E4E14;

s32 demo16Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetColor(1, 0xFF, 0, 0);
    demoLightSetDir(1, 0x3C, -0x3F, 1);
    demoLightSetAmbient(0x5C, 0x2B, 6);
    D_801E4E14 = 0x10;
    return 2;
}
