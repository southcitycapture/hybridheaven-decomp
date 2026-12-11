#include "context.h"

s32 demo04Cut1Task7Thread0Act1(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(7, 0, 4.0f) != 0) {
        demoTimerStop(7, 0);
        return 2;
    }
    return 1;
}
