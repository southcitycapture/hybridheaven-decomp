#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E821C;

s32 demo14Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(3);
    demoLightSetColor(0, 0xFF, 0, 0);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetColor(1, 0xF8, 0x1D, 8);
    demoLightSetDir(1, 0x39, -0x21, 0x48);
    demoLightSetColor(2, 0xBE, 0x75, 0xA);
    demoLightSetDir(2, -0x7E, -0x37, -0x5E);
    demoLightSetAmbient(0x8, 8, 3);
    D_801E821C = 0x10;
    return 2;
}
