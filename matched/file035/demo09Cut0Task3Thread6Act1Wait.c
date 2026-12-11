#include "context.h"

s32 demo09Cut0Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoTimerStart(3, 6);
        return 2;
    }
    return 1;
}
