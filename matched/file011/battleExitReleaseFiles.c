#include "context.h"
extern void battleExitAllocFieldSlot(s32 arg0, s32 arg1);

void battleExitReleaseFiles(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 6) {
        fileRelease(0x110);
        fileRelease(0x127);
        fileRelease(0x129);
        fileRelease(0x10F);
        fileRelease(0x111);
        fileRelease(0x1AA);
        fileRelease(0x1AB);
        fileRelease(0x1AC);
        fileRelease(0x1AD);
        fileRelease(0x1AF);
        fileRelease(0x1B0);
        fileRelease(0x1B1);
        fileRelease(0x1B2);
        fileRelease(0x1B3);
        fileRelease(0x1B4);
        fileRelease(0x1B5);
        fileRelease(0x1B6);
        fileRelease(0x1B7);
        fileRelease(0x1B8);
        gobjSetMidProc(arg0, battleExitAllocFieldSlot);
    }
}
