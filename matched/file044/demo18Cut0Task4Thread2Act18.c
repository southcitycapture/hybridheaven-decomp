#include "context.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demo02Actor2F148IsBlending(void);
extern s32 demo02Actor2F148IsMotionEnded(void);
extern s32 D_801ED0F8;

s32 demo18Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801ED0F8;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    return 0x12;

state0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320005A, 0, 0, 5.0f);
        D_801ED0F8 = 1;
    }
    goto done;
state1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x0320005A, 0, 0, 10.0f);
        D_801ED0F8 = 2;
    }
    goto done;
state2:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x13;
    }
done:
    return 0x12;
}
