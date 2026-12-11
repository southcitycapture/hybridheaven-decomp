#include "common.h"

extern void demoCamSetFov(f32);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_801E86D8;
extern f32 D_801E86DC;
extern f32 D_801E86E0;
extern f32 D_801E86E4;

s32 demo15Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(20.0f);
    demoCamSetEye((-58.7000008f), 10.3999996f, 36.9f);
    D_8038BD88((-55.7999992f), 15.1999998f, 48.2f);
    return 4;
}
