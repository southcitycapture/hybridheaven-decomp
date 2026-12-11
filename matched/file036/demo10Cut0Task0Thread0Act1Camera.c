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
extern void demo10FallSpritesSetParams(void *arg0);
extern void demoCamSetFov(f32);
extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo10Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 5.5f, 3.4f, 65.3f, 257.899994f, 3.5999999f, 56.0f, 258.0f, 8.60000038f, 62.5f, 82.6999969f, 8.80000019f, 53.2000008f, 82.9000015f) != 0) {
        D_801E5200.unk0 = 100.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = 10.0f;
        D_801E5200.unkC = 1.0f;
        D_801E5200.unk14 = 0.100000001f;
        D_801E5200.unk18 = 0.200000003f;
        demo10FallSpritesSetParams(&D_801E5200);
        demoCamSetFov(24.2999992f);
        demoCamMoveStart();
        return 2;
    }
    return 1;
}
