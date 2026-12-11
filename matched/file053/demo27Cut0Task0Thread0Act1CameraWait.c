#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo27Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBBAEE0) != 0) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-4.0f, 13.6000004f, -23.5f);
        D_8038BD88(0.5f, 14.5f, -39.9f);
        return 2;
    }
    return 1;
}
