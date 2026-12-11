#include "common.h"

extern void joyResetRepeatAll(void);
extern void func_80020744(s32 arg0);
extern s16 D_80089356;

void demoExitPrepare(void) {
    func_80020744(1);
    D_80089356 = 0;
    joyResetRepeatAll();
}
