#include "context.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];
extern u8 gDemoActor2DMotionSetReq[];
extern u8 gDemoActor2DMotionBlendReq[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemo02Actor2F148MotionBlendReq[];
extern u8 func_801DB190[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];

s32 demo20Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2D, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor2DMotionSetReq);
    demoMotionBindBlend(1, gDemoActor2DMotionBlendReq);
    demoLoadKindFiles(0x148, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo02Actor2F148MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2F148MotionBlendReq);
    demoLoadKindFiles(0x31, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DB190 + 8);
    demoMotionBindBlend(3, func_801DB190 + 0xC);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x60);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(4, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(5, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(5, gDemo02Actor2FCopy2MotionBlendReq);
    return 1;
}
