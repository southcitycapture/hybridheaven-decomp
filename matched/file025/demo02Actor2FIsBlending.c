#include "context.h"

extern s32 gDemo02Actor2FMotionBlendReq;

s32 demo02Actor2FIsBlending(void) {
    return gDemo02Actor2FMotionBlendReq != 0;
}
