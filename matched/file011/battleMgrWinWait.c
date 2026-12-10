#include "context.h"

extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrWinLoadResult();

void battleMgrWinWait(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    if (arg0->unkAE != 0 && arg0->unkAF == 0 && arg0->unk9B == 0) {
        arg0->unkB0 = arg0->unkB0 - 1;
        if (arg0->unkB0 < 0) {
            func_80126E88(0x125);
            gobjSetMidProc(arg0, battleMgrWinLoadResult);
        }
    }
}
