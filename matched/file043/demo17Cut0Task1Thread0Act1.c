#include "common.h"

extern s32 demoLightSetCount();
extern void demoLightSetAmbient(u8, u8, u8);
extern void demoLightSetColor(s32, u8, u8, u8);
extern void demoLightSetDir(s32, s8, s8, s8);
extern s32 D_801E9678;

s32 demo17Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0, 0, 0);
    demoLightSetDir(1, 0, 0, 0);
    demoLightSetAmbient(0x52, 0x2D, 1);
    D_801E9678 = 0x10;
    return 2;
}
