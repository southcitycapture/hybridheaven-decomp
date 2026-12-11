#include "context.h"

typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;

extern s32 D_801DE830;
extern demoTimersReset_Struct gDemoTimers[];
extern demoTimersReset_Struct D_801DEA38[];

void demoTimersReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        gDemoTimers[i].a0 = -1;
        gDemoTimers[i].a4 = -1;
        gDemoTimers[i].a8 = 0;
    }
    D_801DE830 = 0;
}
