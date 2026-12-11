#include "context.h"

s32 demo04Cut0Task1Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoTimerStart(1, 0);
        return 0xA;
    }
    return 9;
}
