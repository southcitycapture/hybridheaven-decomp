#include "context.h"

extern s32 gDemo02Actor2FMotionSetReq;
extern s32 gDemo02Actor2FMotionBlendReq;
extern s32 D_801DB31C;

s32 demo02Actor2FIsMotionEnded(void) {
    if (gDemo02Actor2FMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2FMotionSetReq != 0) {
        return 0;
    }
    return D_801DB31C;
}
