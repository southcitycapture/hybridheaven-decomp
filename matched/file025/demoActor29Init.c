#include "context.h"

extern s32 modelCreate(s32, s32, s32, s32, void (*)());
extern s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_801DAC50;
extern s32 D_801DAC58;
extern s32 gDemoActor29MotionSetReq;
extern s32 gDemoActor29MotionBlendReq;
extern s32 D_801DAC78;
extern s32 D_801DAC7C;
extern s32 D_801DAC84;
extern s32 D_801DAC88;
extern s32 D_801DAC8C;
extern void demoActor29WaitModel();

void demoActor29Init(s32 arg0, s32 arg1) {
    D_801DAC50 = arg0;
    gDemoActor29MotionSetReq = 0;
    gDemoActor29MotionBlendReq = 0;
    D_801DAC78 = 1;
    D_801DAC7C = 0;
    D_801DAC58 = 0;
    D_801DAC84 = 0;
    D_801DAC88 = 0;
    D_801DAC8C = demoBlinkAdd(arg0, 0x28, 0, 0x28, 1, 0x28, 0, 0x28, 1, 1, 0, 0);
    modelCreate(arg0, 0x29, 0, 4, demoActor29WaitModel);
}
