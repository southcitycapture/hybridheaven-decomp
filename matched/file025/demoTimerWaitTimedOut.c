#include "common.h"
extern u64 demoClockNow(void);

extern u64 D_801D8DA0;
u64 func_80026F58(u64, u64);
u64 func_80026E58(u64, u64);
#ifndef DPRINT
#define DPRINT(args)
#endif

s32 demoTimerWaitTimedOut(void) {
    u64 t = demoClockNow();
    u64 r = func_80026F58(t - D_801D8DA0, 0x40);
    s32 a;
    r = func_80026E58(r, 0xBB8);
    a = r >= 0x989680;
    if (a) {
        DPRINT((r));
    }
    return a;
}
