#include "context.h"
extern u8 gDemoStepArrivals__demoStepArrivalsReset[];
extern s32 D_801D8DB0;
extern struct demoStepArrive_Struct gDemoSyncList[];

struct demoStepArrivalsReset_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

void demoStepArrivalsReset(void) {
    s32 i;
    struct demoStepArrivalsReset_Struct *p;

    D_801D8DB0 = 0;
    p = (struct demoStepArrivalsReset_Struct *)gDemoStepArrivals__demoStepArrivalsReset;
    for (i = 0; i < 32; i++) {
        p[i].unk0 = -1;
        p[i].unk4 = -1;
        p[i].unk8 = 0;
    }
}
