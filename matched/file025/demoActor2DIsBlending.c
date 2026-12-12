#include "context.h"

extern s32 gDemoActor2DMotionBlendReq;

s32 demoActor2DIsBlending(void) {
    return gDemoActor2DMotionBlendReq != 0;
}
