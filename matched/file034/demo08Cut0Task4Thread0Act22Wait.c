#include "context.h"

s32 demo08Cut0Task4Thread0Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5B8D80) != 0) {
        demoMotionSet(0, 0x02A80023, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x17;
    }
    return 0x16;
}
