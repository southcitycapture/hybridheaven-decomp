#include "context.h"

extern void doorStartFrontCamera();
extern void msgStart();
extern s32 doorGetCodeKeyLevel();
extern void doorCodeWaitPrompt();
extern u8 gMsgEnterCodeKey[];

void doorCodePrompt(s32 arg0, s32 arg1) {
    doorStartFrontCamera();
    msgStart(gMsgEnterCodeKey);
    doorGetCodeKeyLevel();
    gobjSetMidProc(arg0, doorCodeWaitPrompt);
}
