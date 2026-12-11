#include "common.h"
typedef struct demo15Model1095SetPose_Struct {
    s32 raw[0x1B];
} demo15Model1095SetPose_Struct;
extern demo15Model1095SetPose_Struct gDemo15Model1095Pose;

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
void demoXformLerp(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3);
extern const f64 D_801DD2C0;
extern u8 D_801E0504[];
extern u8 D_801E0528[];

typedef struct demo15Model1095Tween_Struct {
    f32 fraction;
    u64 ticks;
} demo15Model1095Tween_Struct;

s32 demo15Model1095Tween(f32 arg0, f32 arg1, u8 *arg2, u8 *arg3) {
    demo15Model1095Tween_Struct time;

    if (demoTimerElapsed(3, 0x20F1, arg1) != 0) {
        demoTimerStop(3, 0x20F1);
        return 1;
    }
    if (demoTimerElapsed(3, 0x20F1, arg0) != 0) {
        time.ticks = demoTimerGetMicros(3, 0x20F1);
        time.fraction = (f32)((func_80034C24(time.ticks) / D_801DD2C0) - (f64)arg0) / (arg1 - arg0);
        demoXformLerp((f32 *)&gDemo15Model1095Pose, (f32 *)arg2, (f32 *)arg3, time.fraction);
        demoXformLerp((f32 *)D_801E0504, (f32 *)(arg2 + 0x24), (f32 *)(arg3 + 0x24), time.fraction);
        demoXformLerp((f32 *)D_801E0528, (f32 *)(arg2 + 0x48), (f32 *)(arg3 + 0x48), time.fraction);
    }
    return 0;
}
