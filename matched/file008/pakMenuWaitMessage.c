#include "context.h"

extern s32 msgIsDone(void);
extern void gobjSetMidProc(void *, void *);
extern void pakMenuMain();
extern s8 D_801BBAC4;
extern s8 D_801BBAC5;

void pakMenuWaitMessage(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        D_801BBAC4 = 1;
        D_801BBAC5 = 1;
        gobjSetMidProc(arg0, pakMenuMain);
    }
}
