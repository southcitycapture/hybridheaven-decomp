#include "context.h"

extern s32 gDemo25Actor11DMotionBlendReq;

s32 demo25Actor11DIsBlending(void) {
    return gDemo25Actor11DMotionBlendReq != 0;
}
