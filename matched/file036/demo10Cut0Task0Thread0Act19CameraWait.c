#include "common.h"

typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;
extern demo10Cut0Task0Thread0Act19CameraWait_Struct D_801E5200;
extern void D_8038BD88(f32, f32, f32);
s32 demoTimeElapsed(u64 time);
extern void demo10FallSpritesSetParams(void *arg0);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo10Cut0Task0Thread0Act19CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3CE04F7) != 0) {
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = 50.0f;
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unkC = 0.5f;
        D_801E5200.unk14 = 0.0399999991f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        return 0x14;
    }
    demoCamSetFov(9.19999981f);
    demoCamSetEye(46.4000015f, 16.7000008f, -59.6f);
    D_8038BD88(46.4000015f, 16.8999996f, -97.5f);
    return 0x13;
}
