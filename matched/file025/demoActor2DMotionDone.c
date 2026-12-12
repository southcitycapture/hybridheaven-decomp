#include "context.h"

extern s32 gDemoActor2DMotionSetReq;
extern s32 gDemoActor2DMotionBlendReq;
extern s32 D_801DAD34;

s32 demoActor2DMotionDone(void) {
    if (gDemoActor2DMotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor2DMotionSetReq != 0) {
        return 0;
    }
    return D_801DAD34;
}
