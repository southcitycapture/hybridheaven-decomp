#include "context.h"

typedef struct demoFrameTimersReset_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demoFrameTimersReset_Struct;

extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];

void demoFrameTimersReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        ((demoFrameTimersReset_Struct *)gDemoFrameTimers)[i].unk0 = -1;
        ((demoFrameTimersReset_Struct *)gDemoFrameTimers)[i].unk4 = -1;
        ((demoFrameTimersReset_Struct *)gDemoFrameTimers)[i].unk8 = 0;
    }
    D_801DEA38[0].a0 = 0;
}
