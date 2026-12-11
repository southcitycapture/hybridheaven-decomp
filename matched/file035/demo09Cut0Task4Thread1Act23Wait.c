#include "context.h"

s32 demo09Cut0Task4Thread1Act23Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01ACC59E) != 0) {
        demoMotionBlend(1, 0x03480086, 0, 0, 15.0f);
        demo09Actor36SetFaceAnim(0);
        return 0x18;
    }
    return 0x17;
}
