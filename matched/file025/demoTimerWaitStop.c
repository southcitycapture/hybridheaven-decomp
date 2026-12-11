#include "common.h"
extern s32 D_801D8D90;
extern u64 D_801D8DA0;

extern void demoClockHoldPause(void);

void demoTimerWaitStop(void) {
    D_801D8D90 = 0;
    demoClockHoldPause();
    D_801D8DA0 = 0;
}
