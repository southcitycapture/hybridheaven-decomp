#include "context.h"
extern void battleExitAllocFieldSlot(s32 arg0, s32 arg1);

void battleExitReleaseFiles(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 6) {
        func_80126E88(0x110);
        func_80126E88(0x127);
        func_80126E88(0x129);
        func_80126E88(0x10F);
        func_80126E88(0x111);
        func_80126E88(0x1AA);
        func_80126E88(0x1AB);
        func_80126E88(0x1AC);
        func_80126E88(0x1AD);
        func_80126E88(0x1AF);
        func_80126E88(0x1B0);
        func_80126E88(0x1B1);
        func_80126E88(0x1B2);
        func_80126E88(0x1B3);
        func_80126E88(0x1B4);
        func_80126E88(0x1B5);
        func_80126E88(0x1B6);
        func_80126E88(0x1B7);
        func_80126E88(0x1B8);
        gobjSetMidProc(arg0, battleExitAllocFieldSlot);
    }
}
