#include "common.h"
extern u32 gDemoFrameCount;
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct D_801DEA38[];
struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];
extern struct demoFrameTimerGet_Struct gDemoTaskSignals[];


void demoFrameTimerStart(s32 arg0, s32 arg1) {
    struct demoFrameTimerGet_Struct *p;
    u32 count;
    u32 i;
    u32 duplicates = arg0;
    s32 empty;

    i = 0;
    count = D_801DEA38[0].a0;
    if (count != 0) {
        do {
            if (gDemoFrameTimers[i].unk0 == arg0 && gDemoFrameTimers[i].unk4 == arg1) {
                duplicates++;
            }
            i++;
        } while (i < count);
    }
    empty = -1;
    i = 0;
loop:
    if ((gDemoFrameTimers[i].unk0 != empty) || (gDemoFrameTimers[i].unk4 != empty)) {
        i++;
        if (gDemoTaskSignals != &gDemoFrameTimers[i]) {
            goto loop;
        }
    }
    p = &gDemoFrameTimers[i];
    p->unk0 = arg0;
    p->unk4 = arg1;
    p->unk8 = gDemoFrameCount;
    D_801DEA38[0].a0 = count + 1;
}
