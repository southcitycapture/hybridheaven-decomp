#include "context.h"

extern s32 gDemo02Actor11BMotionBlendReq;

s32 demo02Actor11BIsBlending(void) {
    return gDemo02Actor11BMotionBlendReq != 0;
}
