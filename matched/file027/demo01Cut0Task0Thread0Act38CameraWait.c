#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut0Task0Thread0Act38CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016E3600) != 0) {
        demoCamSetEye(0.899999976f, 12.3999996f, -0.9f);
        D_8038BD88(-0.5f, 34.7999992f, -36.0f);
        return 0x27;
    }
    return 0x26;
}
