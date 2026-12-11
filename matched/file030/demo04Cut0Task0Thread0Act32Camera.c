#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act32Camera(s32 arg0, s32 arg1) {
    f32 k0 = -2.6f;
    f32 k1 = 28.0f;
    f32 k2 = -38.6f;

    if (demoCamMove(0.0f, 3.0f, -59.9f, 77.7f, (-8.39999962f), (-42.9000015f), 62.0999985f, 2.5f, k0, k1, k2, k0, k1, k2) != 0) {
        demoCamSetEye((-8.89999962f), 30.2000008f, 5.0f);
        D_8038BD88(0.0f, 30.0f, -39.9f);
        demoCamMoveStart();
        return 0x21;
    }
    return 0x20;
}
