#include "context.h"

extern s32 gDemoActor57AMotionBlendReq;

s32 demoActor57AIsBlending(void) {
    return gDemoActor57AMotionBlendReq != 0;
}
