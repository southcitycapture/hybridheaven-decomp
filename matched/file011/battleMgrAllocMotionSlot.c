#include "context.h"

extern s32 func_800172F4(void);
extern s32 func_80016E40(s32);
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrLoadMotionOverlay(s32 arg0, s32 arg1);

void battleMgrAllocMotionSlot(s32 arg0, s32 arg1) {
    func_800172F4();
    func_80016E40(0x36FC0);
    gobjSetMidProc((void *)arg0, battleMgrLoadMotionOverlay);
}
