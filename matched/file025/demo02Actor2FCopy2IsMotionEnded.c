#include "context.h"

extern s32 gDemo02Actor2FCopy2MotionSetReq;
extern s32 gDemo02Actor2FCopy2MotionBlendReq;
extern s32 D_801DB33C;

s32 demo02Actor2FCopy2IsMotionEnded(void) {
    if (gDemo02Actor2FCopy2MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2FCopy2MotionSetReq != 0) {
        return 0;
    }
    return D_801DB33C;
}
