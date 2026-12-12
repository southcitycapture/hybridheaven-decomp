#include "context.h"
extern u8 gDemoTask4KindFiles[];
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAEE8[];

extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor30MotionSetReq[];
extern u8 gDemoActor30MotionBlendReq[];
extern u8 gDemo00Actor2AMotionSetReq[];

s32 demo00Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2A, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo00Actor2AMotionSetReq);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoLoadKindFiles(0x30, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemoActor30MotionSetReq);
    demoMotionBindBlend(2, gDemoActor30MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    return 1;
}
