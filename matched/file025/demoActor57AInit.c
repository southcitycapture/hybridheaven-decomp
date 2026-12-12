#include "context.h"

extern s32 D_801E12C0;
extern s32 gDemoActor57AMotionSetReq;
extern s32 gDemoActor57AMotionBlendReq;
extern s32 D_801DAF40;
extern s32 D_801DAF00;
extern void demoActor57AWaitModel();

void demoActor57AInit(s32 arg0, s32 arg1) {
    D_801E12C0 = arg0;
    gDemoActor57AMotionSetReq = 0;
    gDemoActor57AMotionBlendReq = 0;
    D_801DAF40 = 1;
    D_801DAF00 = 0;
    modelCreate(arg0, 0x57, 0, 4, demoActor57AWaitModel);
}
