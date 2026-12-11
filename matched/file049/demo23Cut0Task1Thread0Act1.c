/* starting point: func_801E2474 (file048), whose assembly is 100% the same as this function's */
#include "context.h"
extern void demoLightSetColor();
void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);

extern s32 demoLightSetCount(s32);

s32 demo23Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xAA, 0xAA, 0xAA);
    demoLightSetDir(0, -0x14, -0x40, -0x35);
    demoLightSetColor(1, 0x19, 0x70, 0xAF);
    demoLightSetDir(1, 0, 0x40, 0xA);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    return 2;
}
