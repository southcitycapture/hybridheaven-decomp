#include "common.h"
extern s32 D_801D8DD4;
extern s32 D_801D8DD8;
extern s32 D_801D8DDC;
extern u64 demoClockNow();


extern u64 D_801D8DE0;

void demoTalkWaitStart(void) {
    D_801D8DD4 = 1;
    D_801D8DD8 = D_801D8DDC = 0;
    D_801D8DE0 = demoClockNow();
}
