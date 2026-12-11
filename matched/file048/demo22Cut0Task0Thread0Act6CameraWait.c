#include "context.h"

extern f32 D_801EA4C4;
extern f32 D_801EA4C8;
extern f32 D_801EA4CC;

s32 demo22Cut0Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012E1FBFLL) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(0.0f, 20.2000008f, 10.5f);
        D_8038BD88(0.0f, 9.60000038f, 50.4f);
        return 7;
    }
    return 6;
}
