#include "common.h"
extern u64 gDemoStartTime;
extern u64 gDemoPausedTicks;
extern u64 demoClockNow(void);



void demoClockStart(void) {
    gDemoPausedTicks = 0;
    gDemoStartTime = demoClockNow();
}
