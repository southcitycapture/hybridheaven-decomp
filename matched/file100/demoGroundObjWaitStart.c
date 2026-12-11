#include "context.h"

extern s32 demoIsRunning(void);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoGroundObjRun(s32 arg0, s32 arg1);
extern s32 D_8038DD60;

void demoGroundObjWaitStart(s32 arg0, s32 arg1) {
    D_8038DD60 = 1;
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, demoGroundObjRun);
    }
}
