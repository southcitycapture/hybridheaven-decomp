#include "context.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
s32 demo07Actor34IsBlending(void);
s32 demo07Actor34IsMotionEnded(void);
extern s32 D_801F362C;

s32 demo07Cut1Task4Thread2Act44(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F362C;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x2C;

case0:
    demoMotionBlend(2, 0x0320004E, 0, 0, 3.0f);
    D_801F362C = 1;
    goto done;

case1:
    if (demo07Actor34IsBlending() != 0) {
        goto done;
    }
    demoMotionSet(2, 0x0320004E, 0, 0, 6.0f);
    D_801F362C = 2;
    goto done;

case2:
    if (demo07Actor34IsMotionEnded() != 0) {
        return 0x2D;
    }
    goto done;

done:
    return 0x2C;
}
