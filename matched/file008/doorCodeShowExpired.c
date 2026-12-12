#include "common.h"

extern void gobjSetMidProc();
extern void msgStart();
extern void sndPlay(s32);
extern u8 gMsgCodeExpired[];
extern void doorCodeWaitExpired();

void doorCodeShowExpired(s32 arg0, s32 arg1) {
    sndPlay(0x3DD);
    msgStart(gMsgCodeExpired);
    gobjSetMidProc(arg0, doorCodeWaitExpired);
}
