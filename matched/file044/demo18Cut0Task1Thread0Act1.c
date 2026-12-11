#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern s32 D_801EC9D4;
extern s32 D_801EC9D8;

s32 demo18Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(0, -0x40, -0x40, 0x1A);
    demoLightSetColor(1, 0xB3, 0xB3, 0xB3);
    demoLightSetDir(1, 0x40, 0x40, -0x1A);
    demoLightSetColor(2, 0, 0, 0);
    demoLightSetDir(2, 0x20, 0x40, -0x20);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    D_801EC9D4 = 1;
    D_801EC9D8 = 0;
    return 2;
}
