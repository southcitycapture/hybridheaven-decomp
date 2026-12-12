#include "context.h"

extern void gobjSetPausable(void *);
extern void fxPoolMain();
extern void *gFxPoolInitProcs[];

extern void gobjSetMidProc(void *, s32);
void fxPoolInit(u8 *arg0, s32 arg1) {
    void (*temp_v0)(u8 *, s32);

    gobjSetPausable(arg0);
    temp_v0 = gFxPoolInitProcs[arg0[0x90]];
    if (temp_v0 != NULL) {
        temp_v0(arg0, arg1);
    }
    gobjSetMidProc(arg0, fxPoolMain);
}
