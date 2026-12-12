#include "context.h"

extern s32 gDemo02Actor2F148MotionBlendReq;

s32 demo02Actor2F148IsBlending(void) {
    return gDemo02Actor2F148MotionBlendReq != 0;
}
