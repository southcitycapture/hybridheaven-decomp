#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo02Cut5Task4Thread2Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x010058FF) != 0) {
        demoMotionSet(2, 0x03480017, 0, 0, 2.5f);
        return 7;
    }
    return 6;
}
