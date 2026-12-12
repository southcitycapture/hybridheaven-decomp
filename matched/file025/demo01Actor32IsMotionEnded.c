#include "context.h"

extern s32 gDemo01Actor32MotionSetReq;
extern s32 gDemo01Actor32MotionBlendReq;
extern s32 D_801DB280;

s32 demo01Actor32IsMotionEnded(void) {
    if (gDemo01Actor32MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo01Actor32MotionSetReq != 0) {
        return 0;
    }
    return D_801DB280;
}
