#include "common.h"

extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_802087EC;

s32 demo02Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((-115.800003f), 2.0f, 29.9f);
    D_8038BD88(-106.5f, 5.0f, 16.5f);
    return 0x18;
}
