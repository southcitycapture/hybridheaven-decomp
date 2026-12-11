#include "common.h"

extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo00Cut1Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03072580) != 0) {
        demoLightSetAmbient(0x32, 0x32, 0x32);
        demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
        demoLightSetDir(0, 0, 0, 0x46);
        if (demoTimeElapsed(0x03B69F60) != 0) {
            return 4;
        }
    }
    return 3;
}
