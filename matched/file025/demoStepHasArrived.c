#include "context.h"

s32 demoStepHasArrived(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoStepArrivals[i].unk0 && arg1 == gDemoStepArrivals[i].unk4) return 1;
    }
    return 0;
}
