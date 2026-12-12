#include "context.h"

extern s32 gDemoActor141MotionSetReq;
extern s32 gDemoActor141MotionBlendReq;
extern s32 D_801DB0A8;

s32 demoActor141MotionDone(void) {
    if (gDemoActor141MotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor141MotionSetReq != 0) {
        return 0;
    }
    return D_801DB0A8;
}
