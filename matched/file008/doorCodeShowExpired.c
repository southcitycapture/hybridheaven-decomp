#include "common.h"

extern void gobjSetMidProc();
extern void func_800179B0();
extern void sndPlay(s32);
extern u8 gMsgCodeExpired[];
extern void doorCodeWaitExpired();

void doorCodeShowExpired(s32 arg0, s32 arg1) {
    sndPlay(0x3DD);
    func_800179B0(gMsgCodeExpired);
    gobjSetMidProc(arg0, doorCodeWaitExpired);
}
