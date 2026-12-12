#include "context.h"

extern s32 gDemo02Actor2FCopy3MotionSetReq;
extern s32 gDemo02Actor2FCopy3MotionBlendReq;
extern s32 D_801DB35C;

s32 demo02Actor2FCopy3IsMotionEnded(void) {
    if (gDemo02Actor2FCopy3MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2FCopy3MotionSetReq != 0) {
        return 0;
    }
    return D_801DB35C;
}
