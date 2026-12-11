#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo17Cut0Task0Thread0Act45Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye(-105.5f, 11.0f, 113.3f);
    D_8038BD88((-89.0999985f), 13.8000002f, 118.7f);
    return 0x2E;
}
