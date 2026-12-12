#include "context.h"

extern s32 gDemoActor57AMotionSetReq;
extern s32 gDemoActor57AMotionBlendReq;
extern s32 D_801DAF40;

s32 demoActor57AMotionDone(void) {
    if (gDemoActor57AMotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor57AMotionSetReq != 0) {
        return 0;
    }
    return D_801DAF40;
}
