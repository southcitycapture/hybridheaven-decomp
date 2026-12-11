#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo10Actor2CIsBlending();

s32 demo10Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (demo10Actor2CIsBlending() == 0) {
        demoMotionSet(0, 0x03480076, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}
