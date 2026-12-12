#include "common.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoActor57BMotionSetReq[];
extern u8 gDemoActor141MotionSetReq[];
extern u8 gDemoActor141MotionBlendReq[];
extern u8 gDemo00Actor2BMotionSetReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];

s32 demo00Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2B, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo00Actor2BMotionSetReq);
    demoLoadKindFiles(0x141, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemoActor141MotionSetReq);
    demoMotionBindBlend(1, gDemoActor141MotionBlendReq);
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAE70 + 0x5C);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    demoMotionBindSet(4, gDemoActor57BMotionSetReq);
    return 1;
}
