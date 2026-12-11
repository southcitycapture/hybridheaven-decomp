#include "common.h"

extern u64 demoClockNow(void);
extern u64 gDemoStartTime;

u64 demoTimeGetTicks(void) {
    u64 temp;

    temp = demoClockNow() - gDemoStartTime;
    return temp;
}
