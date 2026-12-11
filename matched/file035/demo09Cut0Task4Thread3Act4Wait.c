#include "context.h"

extern void demo09Actor2DSetFaceAnim(s32);

s32 demo09Cut0Task4Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x025C3F7E) != 0) {
        demo09Actor2DSetFaceAnim(0);
        demoMotionBlend(3, 0x02A8005F, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
