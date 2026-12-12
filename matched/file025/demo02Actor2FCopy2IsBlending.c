#include "context.h"

extern s32 gDemo02Actor2FCopy2MotionBlendReq;

s32 demo02Actor2FCopy2IsBlending(void) {
    return gDemo02Actor2FCopy2MotionBlendReq != 0;
}
