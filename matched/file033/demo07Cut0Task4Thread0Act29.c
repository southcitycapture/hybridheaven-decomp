#include "context.h"

extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();

s32 demo07Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F2CD8;
    if (state == 0) {
        goto block_0;
    }
    if (state == 1) {
        goto block_1;
    }
    return 0x1D;
block_0:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348002F, 0, 0, 3.0f);
        D_801F2CD8 = 1;
    }
    goto ret_1D;
block_1:
    if (demoActor29MotionDone() != 0) {
        return 0x1E;
    }
ret_1D:
    return 0x1D;
}
