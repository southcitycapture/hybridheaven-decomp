#include "context.h"

extern s32 D_801DAEB0;
extern s32 gDemoActor11CMotionSetReq;
extern s32 D_801DAED0;
extern s32 D_801DAEF0;
extern s32 D_801DAEF4;
extern void demoActor11CWaitModel();

void demoActor11CInit(s32 arg0, s32 arg1) {
    D_801DAEB0 = arg0;
    gDemoActor11CMotionSetReq = 0;
    D_801DAED0 = 0;
    D_801DAEF0 = 1;
    D_801DAEF4 = 0;
    modelCreate(arg0, 0x11C, 0, 4, demoActor11CWaitModel);
}
