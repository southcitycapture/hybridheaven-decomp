#include "context.h"

extern s32 func_800172F4(void);
extern s32 func_80016E40(s32);
extern void battleExitLoadFieldOverlay();

void battleExitAllocFieldSlot(s32 arg0, s32 arg1) {
    func_800172F4();
    func_80016E40(0x1A000);
    gobjSetMidProc((void *)arg0, (void *)battleExitLoadFieldOverlay);
}
