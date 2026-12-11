#include "common.h"

s32 demoTimerWaitIsActive();
s32 demoTimerWaitKeyPressed();
s32 demoTimerWaitTimedOut();

s32 demoTimerWaitDone(void) {
    s32 sp1C;

    sp1C = 0;
    if (demoTimerWaitIsActive() != 0) {
        if (demoTimerWaitKeyPressed() != 0) {
            sp1C = 1;
        } else {
            sp1C = demoTimerWaitTimedOut();
        }
    }
    return sp1C;
}
