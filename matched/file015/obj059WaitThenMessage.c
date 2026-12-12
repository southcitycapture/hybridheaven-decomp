#include "context.h"

s32 msgIsDone();
void msgStart(void *);
extern u8 D_80252DEC[];
void obj059WaitMessage();

void obj059WaitThenMessage(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        msgStart(D_80252DEC);
        gobjSetMidProc(arg0, obj059WaitMessage);
    }
}
