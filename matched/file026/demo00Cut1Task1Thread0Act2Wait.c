#include "context.h"

extern u64 demoTimeGetTicks();
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern s32 demoLightSetCount(s32);
s32 demoTimeElapsed(u64 time);

s32 demo00Cut1Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    if (demoTimeElapsed(0x02C27B60) != 0) {
        demoLightSetAmbient(0x32, 0x32, 0x32);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, -0x7F);
        return 3;
    }
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        demoLightSetAmbient(0x64, 0x64, 0x64);
        if (demoTimeGetTicks() & 0x01000000) {
            demoLightSetColor(0, 0, 0x64, 0);
        } else {
            demoLightSetColor(0, 0, 0, 0x64);
        }
        demoLightSetDir(0, 0, 0, 0x7F);
    }
    return 2;
}
