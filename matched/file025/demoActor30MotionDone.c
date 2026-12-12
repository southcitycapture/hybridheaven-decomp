#include "context.h"

extern s32 gDemoActor30MotionSetReq;
extern s32 gDemoActor30MotionBlendReq;
extern s32 D_801DAE08;

s32 demoActor30MotionDone(void) {
    if (gDemoActor30MotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor30MotionSetReq != 0) {
        return 0;
    }
    return D_801DAE08;
}
