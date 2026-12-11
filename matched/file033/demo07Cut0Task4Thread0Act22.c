#include "context.h"
extern s32 D_801F2CD8;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();

s32 demo07Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (D_801F2CD8 == 1) {
        goto block_1;
    }
    if (D_801F2CD8 == 2) {
        goto block_2;
    }
    if (D_801F2CD8 == 3) {
        goto block_3;
    }
    return 0x16;
block_1:
    demoMotionBlend(0, 0x0348002D, 0, 0, 5.0f);
    D_801F2CD8 = 2;
    goto done;
block_2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348002D, 0, 0, 4.0f);
        D_801F2CD8 = 3;
    }
    goto done;
block_3:
    if (demoActor29MotionDone() != 0) {
        goto ret17;
    }
    goto done;
ret17:
    return 0x17;
done:
    return 0x16;
}
