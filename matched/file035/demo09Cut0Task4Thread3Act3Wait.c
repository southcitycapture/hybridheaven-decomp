#include "context.h"

s32 demo09Cut0Task4Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x022E78BE) != 0) {
        demoMotionSet(3, 0x01B80016, 0, 0x100, 3.0f);
        demo09Actor2DSetFaceAnim(1);
        return 4;
    }
    return 3;
}
