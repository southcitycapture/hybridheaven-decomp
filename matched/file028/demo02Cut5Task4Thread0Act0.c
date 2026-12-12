#include "context.h"

extern u8 gDemo01Actor32MotionSetReq[];
extern u8 gDemo01Actor32MotionBlendReq[];

s32 demo02Cut5Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoLoadKindFiles(0x29, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(2, func_801DAC30 + 0x40);
    demoMotionBindBlend(2, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(3, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    return 1;
}
