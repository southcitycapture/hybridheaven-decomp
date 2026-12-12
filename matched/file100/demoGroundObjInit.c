#include "context.h"

extern s32 gDemoGroundObj;
extern s32 gDemoGroundDobjs;
extern s32 D_8038DD60;

extern s32 demoTaskInit(s32);
void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoGroundObjWaitStart(s32 arg0, s32 arg1);
void demoGroundReset(void);

void demoGroundObjInit(s32 arg0, s32 arg1) {
    D_8038DD60 = 0;
    gDemoGroundObj = 0;
    gDemoGroundDobjs = 0;
    demoTaskInit(2);
    demoGroundReset();
    gobjSetMidProc(arg0, demoGroundObjWaitStart);
}
