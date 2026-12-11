#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E3C2C;
extern s32 D_801E3C30;

s32 demo21Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0x50, 0x46, 0x5A);
    demoLightSetDir(0, -0x40, -0x40, 0xF);
    demoLightSetColor(1, 0x50, 0x46, 0x5A);
    demoLightSetDir(1, 0x40, 0x40, 0xF);
    demoLightSetColor(2, 0, 0, 0);
    demoLightSetDir(2, 0, 0x40, -0x20);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    D_801E3C2C = 0;
    D_801E3C30 = 0;
    return 2;
}
