#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act19CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x629260) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye((-128.899994f), 1.70000005f, -3.9f);
        D_8038BD88((-149.199997f), 2.9000001f, -3.9f);
        return 0x14;
    }
    return 0x13;
}
