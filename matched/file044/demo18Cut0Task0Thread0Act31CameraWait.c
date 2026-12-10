#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void func_8038BE98(f32);
s32 demo18Cut0Task0Thread0Act31CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x192D50) != 0) {
        func_8038BE98(33.2999992f);
        demoCamSetEye(100.099998f, 31.1000004f, -85.5f);
        D_8038BD88(120.300003f, 30.7999992f, -78.3f);
        return 0x20;
    }
    return 0x1F;
}
