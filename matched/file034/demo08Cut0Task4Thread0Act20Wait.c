#include "context.h"

s32 demo08Cut0Task4Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(0, 0x02A80023, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x15;
    }
    return 0x14;
}
