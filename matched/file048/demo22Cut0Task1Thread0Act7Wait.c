#include "context.h"
extern void demoFrameTimerStart(s32, s32);
void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 demo22Cut0Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012E1FBF) != 0) {
        demoLightSetDir(0, 0, -0xA, 0x40);
        demoLightSetDir(1, 0, 0x40, 0x14);
        demoFrameTimerStart(1, 0);
        return 8;
    }
    return 7;
}
