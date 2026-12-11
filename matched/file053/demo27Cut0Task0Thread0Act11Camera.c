#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo27Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.2999992f);
    demoCamSetEye(1.89999998f, 13.8000002f, -435.4f);
    D_8038BD88((-2.0999999f), 13.6999998f, -464.8f);
    return 0xC;
}
