#include "common.h"
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct gDemoTimers[];
extern u64 func_80026E58(u64, u64);                        /* extern */
u64 func_80026F58(u64 a, u64 b);
u64 func_80031190();                                /* extern */
u64 func_80034AB8(f64);

s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2) {
    s32 i;
    u64 now;
    u64 t;
    u64 d;
    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) break;
    }
    now = func_80031190();
    d = func_80026F58(now - gDemoTimers[i].a8, 0x40);
    t = func_80026E58(d, 0xBB8);
    return t >= func_80034AB8((f64)arg2 * (1e+06));
}
