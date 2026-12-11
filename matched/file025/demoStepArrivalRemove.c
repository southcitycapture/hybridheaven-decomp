#include "context.h"

void demoStepArrivalRemove(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if ((arg0 == gDemoStepArrivals[i].unk0) && (arg1 == gDemoStepArrivals[i].unk4)) {
            gDemoStepArrivals[i].unk0 = -1;
            gDemoStepArrivals[i].unk4 = -1;
            gDemoStepArrivals[i].unk8 = 0;
            D_801D8DB0 -= 1;
            break;
        }
    }
    {
        extern void demoStepArrivalsDebugCount();
        demoStepArrivalsDebugCount();
    }
}
