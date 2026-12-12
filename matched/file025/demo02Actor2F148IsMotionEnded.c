#include "context.h"

extern s32 gDemo02Actor2F148MotionSetReq;
extern s32 gDemo02Actor2F148MotionBlendReq;
extern s32 D_801DB37C;

s32 demo02Actor2F148IsMotionEnded(void) {
    if (gDemo02Actor2F148MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2F148MotionSetReq != 0) {
        return 0;
    }
    return D_801DB37C;
}
