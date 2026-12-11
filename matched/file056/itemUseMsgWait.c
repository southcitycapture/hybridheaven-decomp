#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern u8 D_801BCC25;
extern void itemUseMsgShow();

void itemUseMsgWait(s32 arg1, s32 arg2) {
    if (D_801BCC25 == 1) {
        gobjSetMidProc(arg1, itemUseMsgShow);
    }
}
