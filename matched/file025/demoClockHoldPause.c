#include "common.h"
extern u64 gDemoPausedTicks;
extern s32 D_801D8D90;
extern u64 demoClockNow(void);


extern u64 D_801D8DA0;

void demoClockHoldPause(void) {
    if (D_801D8D90 != 0) {
        gDemoPausedTicks += demoClockNow() - D_801D8DA0;
    }
}
