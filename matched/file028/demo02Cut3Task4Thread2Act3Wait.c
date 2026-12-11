#include "context.h"

s32 demo02Cut3Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF42400) != 0) {
        demoMotionSet(2, 0x02A80002, 0, 0x1000, 12.0f);
        return 4;
    }
    return 3;
}
