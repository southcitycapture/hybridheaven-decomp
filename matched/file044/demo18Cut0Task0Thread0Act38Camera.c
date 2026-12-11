#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act38Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(106.5f, 8.10000038f, -3.1f);
    D_8038BD88(54.0999985f, 5.0f, 6.1f);
    return 0x27;
}
