#include "context.h"

extern s32 gDemo02Actor11BMotionSetReq;
extern s32 gDemo02Actor11BMotionBlendReq;
extern s32 D_801DB684;

s32 demo02Actor11BIsMotionEnded(void) {
    if (gDemo02Actor11BMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor11BMotionSetReq != 0) {
        return 0;
    }
    return D_801DB684;
}
