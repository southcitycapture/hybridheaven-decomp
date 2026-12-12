#include "context.h"

extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemoTask4KindFiles[];
extern u8 func_801DAC30[];

s32 demo22Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x29, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAC30 + 0x40);
    demoMotionBindBlend(0, func_801DAC30 + 0x44);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FMotionBlendReq);
    return 1;
}
