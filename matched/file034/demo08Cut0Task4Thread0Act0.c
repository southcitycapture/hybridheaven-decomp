#include "context.h"

extern u8 gDemoTask4KindFiles[];
extern u8 gDemoActor30MotionSetReq[];
extern u8 gDemoActor30MotionBlendReq[];
extern u8 func_801DAC30[];
extern u8 func_801DAEE8[];
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);

s32 demo08Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x30, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor30MotionSetReq);
    demoMotionBindBlend(1, gDemoActor30MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAEE8 + 0x30);
    demoMotionBindBlend(2, func_801DAEE8 + 0x34);
    return 1;
}
