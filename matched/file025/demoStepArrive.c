#include "context.h"

struct demoStepArrive_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern void demoStepArrivalsDebugCount();
extern s32 D_801D8DB0;
extern struct demoStepArrive_Struct gDemoStepArrivals[];
extern struct demoStepArrive_Struct gDemoSyncList[];

void demoStepArrive(s32 arg0, s32 arg1) {
    s32 i;

    i = 0;
loop_1:
    if (gDemoStepArrivals[i].unk0 == -1) {
        gDemoStepArrivals[i].unk0 = arg0;
        gDemoStepArrivals[i].unk4 = arg1;
        gDemoStepArrivals[i].unk8 = 0;
        D_801D8DB0 += 1;
    } else {
        i++;
        if (gDemoSyncList != &gDemoStepArrivals[i]) {
            goto loop_1;
        }
    }
    demoStepArrivalsDebugCount(gDemoSyncList, arg1);
}
