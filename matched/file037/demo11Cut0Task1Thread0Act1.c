#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E6934;

s32 demo11Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetColor(1, 0xF8, 0x1D, 8);
    demoLightSetDir(1, 0x39, -0x21, 0x48);
    demoLightSetColor(2, 0x84, 0x19, 0x40);
    demoLightSetDir(2, -0x80, 0x1C, -0x5F);
    demoLightSetAmbient(0x30, 9, 4);
    D_801E6934 = 0x10;
    return 2;
}
