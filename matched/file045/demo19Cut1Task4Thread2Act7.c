#include "context.h"
extern s32 D_801E8500;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo02Actor2FIsBlending();

s32 demo19Cut1Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320003B, 0, 0, 10.0f);
        D_801E8500 = 0;
        return 8;
    }
    return 7;
}
