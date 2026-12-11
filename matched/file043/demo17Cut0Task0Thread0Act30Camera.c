#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo17Cut0Task0Thread0Act30Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(41.5f);
    demoCamSetEye((-83.4000015f), 17.5f, 106.7f);
    D_8038BD88(-87.5f, 15.8000002f, 119.3f);
    return 0x1F;
}
