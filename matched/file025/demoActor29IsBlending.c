#include "context.h"

extern s32 gDemoActor29MotionBlendReq;

s32 demoActor29IsBlending(void) {
    return gDemoActor29MotionBlendReq != 0;
}
