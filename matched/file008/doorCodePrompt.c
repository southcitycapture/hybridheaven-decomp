#include "context.h"

extern void func_8014F400();
extern void func_800179B0();
extern s32 func_8012FFC0();
extern void doorCodeWaitPrompt();
extern u8 gMsgEnterCodeKey[];

void doorCodePrompt(s32 arg0, s32 arg1) {
    func_8014F400();
    func_800179B0(gMsgEnterCodeKey);
    func_8012FFC0();
    gobjSetMidProc(arg0, doorCodeWaitPrompt);
}
