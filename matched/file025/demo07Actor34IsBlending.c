#include "context.h"

extern s32 gDemo07Actor34MotionBlendReq;

s32 demo07Actor34IsBlending(void) {
    return gDemo07Actor34MotionBlendReq != 0;
}
