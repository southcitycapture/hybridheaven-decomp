#include "common.h"

extern void demoTimerStart(s32, s32);

s32 demo09Cut0Task3Thread5Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03917E28) != 0) {
        demoTimerStart(3, 5);
        return 4;
    }
    return 3;
}
