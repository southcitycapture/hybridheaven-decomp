#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32 arg0, s32 arg1, s32 arg2);
extern void demoLightSetColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 demo10Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xFF, 0);
    demoLightSetDir(0, 0x64, 0, 0);
    demoLightSetAmbient(0x66, 0x66, 0x66);
    return 2;
}
