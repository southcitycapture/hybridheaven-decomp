#include "context.h"

s32 demoStepArrivalsAllMarked(void) {
    s32 i;
    s32 r;

    r = 1;
    for (i = 0; i < 32; i++) {
        if (gDemoStepArrivals[i].unk0 != -1 && gDemoStepArrivals[i].unk4 != -1) {
            r &= gDemoStepArrivals[i].unk8;
        }
    }
    {
        extern void demoStepArrivalsDebugCount();
        demoStepArrivalsDebugCount(r);
    }
    return r;
}
