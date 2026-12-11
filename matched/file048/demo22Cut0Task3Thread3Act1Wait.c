#include "common.h"

extern void demoFrameTimerStart(s32, s32);

s32 demo22Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD29240) != 0) {
        demoFrameTimerStart(3, 3);
        return 2;
    }
    return 1;
}
