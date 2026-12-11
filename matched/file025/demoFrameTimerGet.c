#include "common.h"
extern u32 gDemoFrameCount;
struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];
extern struct demoFrameTimerGet_Struct gDemoTaskSignals[];


s32 demoFrameTimerGet(s32 arg0, s32 arg1) {
    struct demoFrameTimerGet_Struct *var_v1;

    var_v1 = gDemoFrameTimers; do {
        if (arg0 == var_v1->unk0) {
            if (arg1 == var_v1->unk4) {
                break;
            }
        }
        var_v1++;
    } while (var_v1 != gDemoTaskSignals);
    return gDemoFrameCount - var_v1->unk8;
}
