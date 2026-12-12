#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 D_8038D810[];
extern u8 D_8038DD80[];
extern s32 gDemoGroundObj;
extern s32 gDemoGroundDobjs;

void demoGroundObjRun(s32 arg0, s32 arg1) {
    gDemoGroundObj = arg0;
    gDemoGroundDobjs = arg1;
    demoTaskDispatch(D_8038D810, 2, D_8038DD80);
}
