#include "context.h"
extern s32 gDemo23Cut0Task0Thread0Count;
extern void D_8038BD88(f32, f32, f32);
extern u8 func_801DAAF0[];
extern void demoCamSetEye(f32, f32, f32);

extern void demoCamSetFov(f32);
extern f32 D_801E76D0;
extern f32 D_801E76D4;
extern f32 D_801E76D8;

s32 demo23Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (gDemo23Cut0Task0Thread0Count >= 0x3D) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-10.5f, 12.3999996f, 132.8f);
        D_8038BD88(1.10000002f, 13.0f, 127.5f);
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 0x24) + 0x2C) + 8) = 20.0f;
        gDemo23Cut0Task0Thread0Count = 0;
        return 0xE;
    } else {
        gDemo23Cut0Task0Thread0Count = gDemo23Cut0Task0Thread0Count + 1;
        return 0xD;
    }
}
