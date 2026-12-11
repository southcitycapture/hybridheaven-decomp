#include "context.h"

void demoTimerStart(s32 arg0, s32 arg1) {
    u32 i;
    u32 j;

    for (i = 0; i < D_801DE830; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) {
            gDemoTimers[i].a8 = func_80031190();
            return;
        }
    }
    for (j = 0; j < 32; j++) {
        if (gDemoTimers[j].a0 == -1 && gDemoTimers[j].a4 == -1) break;
    }
    gDemoTimers[j].a0 = arg0;
    gDemoTimers[j].a4 = arg1;
    gDemoTimers[j].a8 = func_80031190();
    D_801DE830++;
}
