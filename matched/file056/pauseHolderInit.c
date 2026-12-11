#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern u8 gPauseMenuDesc[];
extern void pauseHolderWait(s32 arg0, s32 arg1);

void pauseHolderInit(s32 arg0, s32 arg1) {
    gobjCreateChild(arg0, gPauseMenuDesc);
    gobjSetMidProc(arg0, pauseHolderWait);
}
