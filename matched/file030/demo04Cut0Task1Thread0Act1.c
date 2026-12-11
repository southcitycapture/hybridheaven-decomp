#include "common.h"

extern s32 demoLightSetCount(s32);
void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 demoLightSpinSet(s32, s32, s32, s32);

s32 demo04Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0, 0xFF, 0xFF);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetColor(1, 0, 0xFF, 0xFF);
    demoLightSetDir(1, 0, 0x7F, 0);
    demoLightSetAmbient(0x28, 0x28, 0x28);
    demoLightSpinSet(0, 1, 2, 0x11);
    demoLightSpinSet(1, 1, 2, 0x11);
    return 2;
}
