#include "context.h"
extern u8 gDemoTask4KindFiles[];
extern s32 demoLoadKindFiles(s32, void *);
extern s32 demoTask4ModelsAdd(void);
extern s32 demoMotionBindSet(s32, s32);
extern s32 demoMotionBindBlend(s32, s32);
extern u8 func_801DAE70[];

extern u8 gDemo02Actor2FMotionSetReq[];
extern u8 gDemo02Actor2FMotionBlendReq[];
extern u8 gDemo02Actor2FCopy2MotionSetReq[];
extern u8 gDemo02Actor2FCopy2MotionBlendReq[];
extern u8 gDemo02Actor2FCopy3MotionSetReq[];
extern u8 gDemo02Actor2FCopy3MotionBlendReq[];

s32 demo02Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x2F, gDemoTask4KindFiles);
    demoTask4ModelsAdd();
    demoMotionBindSet(0, gDemo02Actor2FMotionSetReq);
    demoMotionBindBlend(0, gDemo02Actor2FMotionBlendReq);
    demoMotionBindSet(1, gDemo02Actor2FCopy2MotionSetReq);
    demoMotionBindBlend(1, gDemo02Actor2FCopy2MotionBlendReq);
    demoMotionBindSet(2, gDemo02Actor2FCopy3MotionSetReq);
    demoMotionBindBlend(2, gDemo02Actor2FCopy3MotionBlendReq);
    demoLoadKindFiles(0x11C, gDemoTask4KindFiles + 0x18);
    demoTask4ModelsAdd();
    demoMotionBindSet(3, func_801DAE70 + 0x5C);
    demoMotionBindBlend(3, func_801DAE70 + 0x60);
    return 1;
}
