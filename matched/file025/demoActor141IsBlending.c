#include "context.h"

extern s32 gDemoActor141MotionBlendReq;

s32 demoActor141IsBlending(void) {
    return gDemoActor141MotionBlendReq != 0;
}
