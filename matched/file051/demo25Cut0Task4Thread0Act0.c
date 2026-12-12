#include "context.h"

extern s32 func_801DAC30[];
extern u8 gDemoActor29MotionSetReq[];
extern u8 gDemoActor29MotionBlendReq[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoTask4KindFiles[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemo02Actor2F148MotionBlendReq[];
extern u8 gDemo25Actor11DMotionSetReq[];
extern u8 gDemo25Actor11DMotionBlendReq[];

extern s32 demoLoadKindFiles(s32, void *);
s32 demo25Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemoActor29MotionSetReq);
    demoMotionBindBlend(0, gDemoActor29MotionBlendReq);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    demoLoadKindFiles(0x148, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo02Actor2F148MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2F148MotionBlendReq);
    demoLoadKindFiles(0x11D, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemo25Actor11DMotionSetReq);
    demoMotionBindBlend(3, gDemo25Actor11DMotionBlendReq);
    return 1;
}
