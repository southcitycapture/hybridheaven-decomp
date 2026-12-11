#include "context.h"
extern s32 D_801F2DB4;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo07Actor34IsBlending(void);
s32 demo07Actor34IsMotionEnded(void);


s32 demo07Cut0Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (D_801F2DB4 == 0) {
        goto case0;
    }
    if (D_801F2DB4 == 1) {
        goto case1;
    }
    return 6;
case0:
    if (demo07Actor34IsBlending() == 0) {
        demoMotionSet(2, 0x0320003D, 0, 0, 5.0f);
        D_801F2DB4 = 1;
    }
    goto ret6;
case1:
    if (demo07Actor34IsMotionEnded() != 0) {
        return 7;
    }
ret6:
    return 6;
}
