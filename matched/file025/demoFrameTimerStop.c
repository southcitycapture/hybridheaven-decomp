#include "context.h"

void demoFrameTimerStop(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
    do {
        if (arg0 == gDemoFrameTimers[i].unk0 && arg1 == gDemoFrameTimers[i].unk4) {
            break;
        }
        i++;
    } while (i != 32);
    gDemoFrameTimers[i].unk0 = -1;
    gDemoFrameTimers[i].unk4 = -1;
    gDemoFrameTimers[i].unk8 = 0;
    D_801DEA38[0].a0 -= 1;
}
