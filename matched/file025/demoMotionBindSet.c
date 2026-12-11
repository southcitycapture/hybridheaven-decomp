#include "context.h"
typedef struct demoMotionSet_Struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} demoMotionSet_Struct;
extern demoMotionSet_Struct **gDemoMotionSetTargets[];

s32 demoMotionBindSet(s32 arg0, s32 arg1) {
    gDemoMotionSetTargets[arg0] = (demoMotionSet_Struct **) arg1;
    return 1;
}
