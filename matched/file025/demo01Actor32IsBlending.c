#include "context.h"

extern s32 gDemo01Actor32MotionBlendReq;

s32 demo01Actor32IsBlending(void) {
    return gDemo01Actor32MotionBlendReq != 0;
}
