#include "context.h"
extern void demoMeshObjWaitStart(s32 arg0, s32 arg1);
extern s32 gDemoMeshObj;
void demoMeshObjWaitStart(s32 arg0, s32 arg1);

void demoMeshState6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoMeshObj;

    gobjSetMidProc(temp, (void *) demoMeshObjWaitStart);
}
