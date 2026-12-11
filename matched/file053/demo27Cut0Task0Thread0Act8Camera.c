#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo27Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(7.9000001f, 13.8999996f, -452.0f);
    D_8038BD88(6.0999999f, 13.8000002f, -465.9f);
    return 9;
}
