#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo20Cut0Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, -0x40);
    demoLightSetColor(1, 0, 0, 0);
    demoLightSetDir(1, 0, 0x40, 0x20);
    demoLightSetAmbient(0, 0, 0);
    return 2;
}
