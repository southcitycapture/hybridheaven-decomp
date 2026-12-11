#include "context.h"
extern s32 D_8038D850;
void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoGroundObjWaitStart(s32 arg0, s32 arg1);

void demoGroundState6Restart(s32 arg0, s32 arg1) {
    s32 temp = D_8038D850;

    gobjSetMidProc(temp, (void *) demoGroundObjWaitStart);
}
