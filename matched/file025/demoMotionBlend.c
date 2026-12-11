#include "common.h"


extern demoMotionSet_Struct gDemoMotionBlendReqs[];
extern demoMotionSet_Struct **gDemoMotionBlendTargets[];

s32 demoMotionBlend(s32 arg0, s32 arg1, u16 arg2, u16 arg3, f32 arg4) {
    demoMotionSet_Struct *temp_v1;

    temp_v1 = &gDemoMotionBlendReqs[arg0];
    temp_v1->unk0 = arg1;
    temp_v1->unk4 = arg2;
    temp_v1->unk6 = arg3;
    temp_v1->unk8 = arg4;
    *gDemoMotionBlendTargets[arg0] = temp_v1;
    return 1;
}
