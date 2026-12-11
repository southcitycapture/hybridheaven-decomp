#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo02Actor2F148IsBlending();

s32 demo18Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200061, 0, 0, 6.0f);
        return 0x17;
    }
    return 0x16;
}
