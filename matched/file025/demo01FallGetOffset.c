#include "common.h"

extern f32 D_801DA284;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
u64 demoTimerGetMicros(s32, s32);
s32 demo01FallGetOffset(f32 *arg0) {
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 0x1F40);
    D_801DA284 = (f32) (func_80034C24(temp_ret) / 1000000.0);
    *arg0 = (-40.2000008f) * D_801DA284 * D_801DA284;
    return demoTimerElapsed(3, 0x1F40, 5.0f);
}
