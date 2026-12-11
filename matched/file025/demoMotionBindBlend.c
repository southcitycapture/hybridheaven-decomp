#include "context.h"
extern demoMotionSet_Struct **gDemoMotionBlendTargets[];

s32 demoMotionBindBlend(s32 arg0, s32 arg1) {
    gDemoMotionBlendTargets[arg0] = (demoMotionSet_Struct **) arg1;
    return 1;
}
