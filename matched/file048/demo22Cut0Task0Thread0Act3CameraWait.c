#include "common.h"
#include "functions.h"

extern void demoCamSetFov(f32 a0);
extern void demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern void D_8038BD88(f32 a0, f32 a1, f32 a2);
s32 demo22Cut0Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x73F780) != 0) {
        demoCamSetFov((33.3f));
        demoCamSetEye(-39.0f, (44.9f), -11.0f);
        D_8038BD88((16.1f), (-0.9f), 64.4f);
        return 4;
    }
    return 3;
}
