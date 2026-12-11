#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo09Actor36IsBlending();

s32 demo09Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    if (demo09Actor36IsBlending() == 0) {
        demoMotionSet(1, 0x03480086, 0, 0, 1.0f);
        return 0x19;
    }
    return 0x18;
}
