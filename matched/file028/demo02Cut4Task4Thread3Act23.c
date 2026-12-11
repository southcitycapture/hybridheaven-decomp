#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo01Actor32IsBlending();

s32 demo02Cut4Task4Thread3Act23(s32 arg0, s32 arg1) {
    if (demo01Actor32IsBlending() == 0) {
        demoMotionSet(3, 0x03200012, 0, 0, 3.0f);
        return 0x18;
    }
    return 0x17;
}
