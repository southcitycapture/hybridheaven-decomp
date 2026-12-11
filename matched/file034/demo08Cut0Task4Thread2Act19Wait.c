#include "common.h"

extern s32 demoFrameTimerStart(s32, s32);
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo08Cut0Task4Thread2Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoMotionSet(2, 0x02A80024, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x14;
    }
    return 0x13;
}
