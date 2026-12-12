#include "context.h"

extern s32 demoTaskInit(s32);
extern void demoMeshReset(void);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoMeshObjWaitStart(s32 arg0, s32 arg1);
extern s32 D_8038D86C;
extern s32 D_8038D870;
extern s32 D_8038D874;
extern s32 gDemoMeshObj;
extern s32 gDemoMeshDobjs;

void demoMeshObjInit(s32 arg0, s32 arg1) {
    D_8038D86C = 0;
    gDemoMeshObj = 0;
    gDemoMeshDobjs = 0;
    D_8038D870 = D_8038D874 = 0;
    demoTaskInit(3);
    demoMeshReset();
    gobjSetMidProc(arg0, &demoMeshObjWaitStart);
}
