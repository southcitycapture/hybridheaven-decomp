#include "context.h"

extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAE70[];
extern u8 gDemoTask4KindFiles[];
extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];
extern u8 gDemo02Actor2FCopy3MotionSetReq[];
extern u8 gDemo02Actor2FCopy3MotionBlendReq[];
extern u8 gDemo02Actor2F148MotionSetReq[];
extern u8 gDemoActor30MotionSetReq[];
extern u8 gDemo02Actor30MotionSetReq[];

s32 demo02Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, func_801DAE70 + 0x5C);
    demoMotionBindBlend(0, func_801DAE70 + 0x60);
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(1, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(3, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(3, gDemo02Actor2FCopy3MotionBlendReq);
    demoMotionBindSet(4, gDemo02Actor2F148MotionSetReq);
    demoLoadKindFiles(0x30, gDemoTask4KindFiles + 0x30);
    demoTask4ModelsAdd();
    demoMotionBindSet(5, gDemoActor30MotionSetReq);
    demoMotionBindSet(6, gDemo02Actor30MotionSetReq);
    return 1;
}
