#include "context.h"

extern s32 gDemo26Actor11EMotionBlendReq;

s32 demo26Actor11EIsBlending(void) {
    return gDemo26Actor11EMotionBlendReq != 0;
}
