#include "context.h"

s32 demo08Cut0Task4Thread2Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionSet(2, 0x02A80024, 0, 0x1100, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x16;
    }
    return 0x15;
}
