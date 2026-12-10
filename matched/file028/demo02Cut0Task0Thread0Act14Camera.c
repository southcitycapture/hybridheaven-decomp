#include "common.h"

extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_802087B4;
extern f32 D_802087B8;
extern f32 D_802087BC;
extern f32 D_802087C0;

s32 demo02Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(6.9000001f, 1.20000005f, 12.5f);
    D_8038BD88((-0.800000012f), 10.6000004f, -35.8f);
    return 0xF;
}
