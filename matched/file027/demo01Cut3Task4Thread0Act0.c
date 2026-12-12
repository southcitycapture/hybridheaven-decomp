#include "context.h"

extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemoTask4KindFiles[];
extern u8 gDemo01Actor32MotionSetReq[];
extern u8 gDemo01Actor32MotionBlendReq[];
extern u8 func_801DB190[];

s32 demo01Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x31, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, func_801DB190 + 8);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(2, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAEE8 + 0x30);
    return 1;
}
