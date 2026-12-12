#include "context.h"

extern s32 gDemoActor57BMotionBlendReq;

s32 demoActor57BIsBlending(void) {
    return gDemoActor57BMotionBlendReq != 0;
}
