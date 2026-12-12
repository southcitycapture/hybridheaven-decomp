#include "context.h"

extern s32 gDemoActor30MotionBlendReq;

s32 demoActor30IsBlending(void) {
    return gDemoActor30MotionBlendReq != 0;
}
