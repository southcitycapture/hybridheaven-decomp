#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void func_8038BE98(f32);
s32 demo18Cut0Task0Thread0Act42CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038BE98(33.2999992f);
        demoCamSetEye(80.5999985f, 8.10000038f, -3.0f);
        D_8038BD88(92.3000031f, 6.69999981f, 6.9f);
        return 0x2B;
    }
    return 0x2A;
}
