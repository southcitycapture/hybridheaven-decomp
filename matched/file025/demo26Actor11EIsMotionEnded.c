#include "context.h"

extern s32 gDemo26Actor11EMotionSetReq;
extern s32 gDemo26Actor11EMotionBlendReq;
extern s32 D_801DBB7C;

s32 demo26Actor11EIsMotionEnded(void) {
    if (gDemo26Actor11EMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo26Actor11EMotionSetReq != 0) {
        return 0;
    }
    return D_801DBB7C;
}
