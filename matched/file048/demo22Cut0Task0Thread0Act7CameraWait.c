#include "context.h"

extern f32 D_801EA4D0;
extern f32 D_801EA4D4;
extern f32 D_801EA4D8;

s32 demo22Cut0Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016B28BF) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-20.0f, 16.6000004f, 31.0f);
        D_8038BD88(3.0f, 12.6999998f, 46.6f);
        return 8;
    }
    return 7;
}
