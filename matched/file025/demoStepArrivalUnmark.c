#include "context.h"

void demoStepArrivalUnmark(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop:
    if (arg0 == gDemoStepArrivals[i].unk0 && arg1 == gDemoStepArrivals[i].unk4) {
        gDemoStepArrivals[i].unk8 = 0;
        return;
    }
    i++;
    if (i != 32) {
        goto loop;
    }
}
