#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo09Actor2DIsBlending();

s32 demo09Cut0Task4Thread3Act5(s32 arg0, s32 arg1) {
    if (demo09Actor2DIsBlending() == 0) {
        demoMotionSet(3, 0x02A8005F, 0, 0, 1.5f);
        return 6;
    }
    return 5;
}
