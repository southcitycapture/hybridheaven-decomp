#include "context.h"

extern s32 gDemoActor29MotionSetReq;
extern s32 gDemoActor29MotionBlendReq;
extern s32 D_801DAC78;

s32 demoActor29MotionDone(void) {
    if (gDemoActor29MotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor29MotionSetReq != 0) {
        return 0;
    }
    return D_801DAC78;
}
