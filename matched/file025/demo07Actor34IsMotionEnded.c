#include "context.h"

extern s32 gDemo07Actor34MotionSetReq;
extern s32 gDemo07Actor34MotionBlendReq;
extern s32 D_801DB754;

s32 demo07Actor34IsMotionEnded(void) {
    if (gDemo07Actor34MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo07Actor34MotionSetReq != 0) {
        return 0;
    }
    return D_801DB754;
}
