#include "common.h"

extern void demoTimerStart(s32, s32);

s32 demo04Cut0Task3Thread3Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTimerStart(3, 3);
        return 0xD;
    }
    return 0xC;
}
