#include "context.h"

u64 func_80026F58(u64 a, u64 b);
extern u64 func_80026E58(u64, u64);                        /* extern */

u64 demoTimeGetMicros(void) {
    u64 temp;

    temp = demoClockNow();
    temp = func_80026F58(temp - gDemoStartTime, 0x40);
    return func_80026E58(temp, 0xBB8);
}
