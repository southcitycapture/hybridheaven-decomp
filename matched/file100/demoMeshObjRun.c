#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 D_8038D860[];
extern u8 D_8038E060[];
extern s32 gDemoMeshObj;
extern s32 gDemoMeshDobjs;

void demoMeshObjRun(s32 arg0, s32 arg1) {
    gDemoMeshObj = arg0;
    gDemoMeshDobjs = arg1;
    demoTaskDispatch(D_8038D860, 3, D_8038E060);
}
