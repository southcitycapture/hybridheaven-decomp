#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo22Cut0Task4Thread0Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0246E2BC) != 0) {
        demoMotionBlend(0, 0x04100043, 0, 0, 5.0f);
        return 0x1C;
    }
    return 0x1B;
}
