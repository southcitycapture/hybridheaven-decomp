#include "context.h"

s32 demo08Cut0Task4Thread2Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(2, 0x02A80024, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x12;
    }
    return 0x11;
}
