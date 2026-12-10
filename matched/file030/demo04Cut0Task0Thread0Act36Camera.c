#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 demo04Cut0Task0Thread0Act36Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(42.9000015f, 2.0f, 22.3f);
    D_8038BD88(28.2000008f, 14.0f, -7.9f);
    return 0x25;
}
