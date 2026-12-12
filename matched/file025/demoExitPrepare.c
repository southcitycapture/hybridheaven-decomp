#include "common.h"

extern void joyResetRepeatAll(void);
extern void sndPlay2(s32 arg0);
extern s16 D_80089356;

void demoExitPrepare(void) {
    sndPlay2(1);
    D_80089356 = 0;
    joyResetRepeatAll();
}
