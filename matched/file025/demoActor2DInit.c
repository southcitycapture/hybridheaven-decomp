#include "common.h"

extern s32 modelCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void demoActor2DWaitModel();
extern s32 D_801DAD10;
extern s32 gDemoActor2DMotionSetReq;
extern s32 gDemoActor2DMotionBlendReq;
extern s32 D_801DAD34;
extern s32 D_801DAD38;
extern s32 D_801DAD3C;
extern s32 D_801E11F0;

void demoActor2DInit(s32 arg0, s32 arg1) {
    D_801E11F0 = arg0;
    gDemoActor2DMotionSetReq = 0;
    gDemoActor2DMotionBlendReq = 0;
    D_801DAD34 = 1;
    D_801DAD10 = 0;
    D_801DAD38 = 0;
    D_801DAD3C = 0;
    modelCreate(arg0, 0x2D, 0, 4, demoActor2DWaitModel);
}
