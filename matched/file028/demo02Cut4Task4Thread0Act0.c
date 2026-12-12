#include "context.h"

extern u8 func_801DAEE8[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];
extern u8 gDemo02Actor2FCopy3MotionSetReq[];
extern u8 gDemo02Actor2FCopy3MotionBlendReq[];
extern u8 gDemo01Actor32MotionSetReq[];
extern u8 gDemo01Actor32MotionBlendReq[];
extern u8 gDemoActor57BMotionSetReq[];
extern u8 gDemoActor57BMotionBlendReq[];
extern u8 gDemo02Actor11BMotionSetReq[];
extern u8 gDemo02Actor11BMotionBlendReq[];

s32 demo02Cut4Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy3MotionBlendReq);
    demoLoadKindFiles(0x32, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, gDemo01Actor32MotionSetReq);
    demoMotionBindBlend(3, gDemo01Actor32MotionBlendReq);
    demoLoadKindFiles(0x57, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(4, func_801DAEE8 + 0x30);
    demoMotionBindBlend(4, func_801DAEE8 + 0x34);
    demoMotionBindSet(5, gDemoActor57BMotionSetReq);
    demoMotionBindBlend(5, gDemoActor57BMotionBlendReq);
    demoLoadKindFiles(0x11B, gDemoTask4KindFiles + 0x48);
    demoTask4ModelsAdd();
    demoMotionBindSet(6, gDemo02Actor11BMotionSetReq);
    demoMotionBindBlend(6, gDemo02Actor11BMotionBlendReq);
    return 1;
}
