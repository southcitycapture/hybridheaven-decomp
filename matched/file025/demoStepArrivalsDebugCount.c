#include "common.h"
struct demoStepArrive_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoStepArrive_Struct gDemoStepArrivals[];


void demoStepArrivalsDebugCount(void) {
    s32 i;
    s32 count;

    count = 0;
    for (i = 0; i < 32; i++) {
        if (gDemoStepArrivals[i].unk0 != -1) {
            count++;
        }
    }
}
