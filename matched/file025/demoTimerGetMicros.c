#include "common.h"
typedef struct demoTimersReset_Struct {
    s32 a0, a4;
    u64 a8;
} demoTimersReset_Struct;
extern demoTimersReset_Struct gDemoTimers[];
extern u64 func_80026E58();
extern u64 func_80026F58();
u64 func_80031190();                                /* extern */


u64 demoTimerGetMicros(s32 arg0, s32 arg1) {
    s32 i;
    u64 now;
    u64 scaled;
    u64 duration;

    for (i = 0; i < 32; i++) {
        if (arg0 == gDemoTimers[i].a0 && arg1 == gDemoTimers[i].a4) {
            break;
        }
    }
    now = func_80031190();
    scaled = func_80026F58(now - gDemoTimers[i].a8, 64ULL);
    duration = func_80026E58(scaled, 3000ULL);
    return duration;
}
