#include "context.h"

extern s32 itemObjBoxOpen(u16);

extern u8 D_80389EF2;
extern void savePointWaitClose();

void savePointLoadWait(s32 arg0, s32 arg1) {
    s32 cond;

    cond = (s32) D_80389EF2 >= 0xB;
    D_80389EF2 += 1;
    if (cond) {
        itemObjBoxOpen(D_801BBBF8);
        gobjSetMidProc((void *) arg0, (void *) savePointWaitClose);
    }
}
