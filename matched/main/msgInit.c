#include "context.h"

extern void msgStart(s32 arg0);
extern void gobjSetMidProc(void *, s32);
extern void msgMain();

void msgInit(s32 arg0, s32 arg1) {
    msgStart(0);
    gobjSetMidProc(arg0, msgMain);
}
