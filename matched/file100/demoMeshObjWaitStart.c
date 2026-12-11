#include "context.h"

extern s32 demoIsRunning(void);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoMeshObjRun(s32 arg0, s32 arg1);
extern s32 D_8038D86C;

void demoMeshObjWaitStart(s32 arg0, s32 arg1) {
    D_8038D86C = 1;
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, demoMeshObjRun);
    }
}
