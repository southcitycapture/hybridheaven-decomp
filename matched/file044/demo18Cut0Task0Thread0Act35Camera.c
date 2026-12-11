#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act35Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(42.0999985f, 7.9000001f, 35.4f);
    D_8038BD88(53.2999992f, 7.5f, 3.5f);
    return 0x24;
}
