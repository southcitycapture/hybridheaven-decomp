#include "context.h"

s32 demo08Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionSet(0, 0x02A80023, 0, 0x1100, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x19;
    }
    return 0x18;
}
