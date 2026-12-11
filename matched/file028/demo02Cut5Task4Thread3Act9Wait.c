#include "context.h"

s32 demo02Cut5Task4Thread3Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(3, 0x03200015, 0, 0, 2.0f);
        return 0xA;
    }
    return 9;
}
