#include "context.h"

void demoTimerStop(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) {
            break;
        }
    }
    gDemoTimers[i].a0 = -1;
    gDemoTimers[i].a4 = -1;
    gDemoTimers[i].a8 = 0;
    D_801DE830--;
}
