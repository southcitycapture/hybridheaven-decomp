#include "context.h"

extern s32 demoTaskInit(s32);
extern void demoMeshReset(void);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoMeshObjWaitStart(s32 arg0, s32 arg1);
extern s32 D_8038D86C;
extern s32 D_8038D870;
extern s32 D_8038D874;
extern s32 D_8038D8CC;
extern s32 D_8038D8D0;

void demoMeshObjInit(s32 arg0, s32 arg1) {
    D_8038D86C = 0;
    D_8038D8CC = 0;
    D_8038D8D0 = 0;
    D_8038D870 = D_8038D874 = 0;
    demoTaskInit(3);
    demoMeshReset();
    gobjSetMidProc(arg0, &demoMeshObjWaitStart);
}
