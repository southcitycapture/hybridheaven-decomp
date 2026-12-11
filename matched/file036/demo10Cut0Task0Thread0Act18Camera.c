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
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void demo10FallSpritesSetParams(void *arg0);
s32 demo10Cut0Task0Thread0Act18Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 4.0f, 64.2f, 12.3f, -13.2f, 64.9f,
                   12.3f, -13.0f, 45.0f, 16.0f, 45.9f, 45.6f,
                   16.0f, 46.1f, 10.1f, 10.1f) != 0) {
        D_801E5200.unk0 = 30.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = -130.0f;
        D_801E5200.unkC = 1.2f;
        D_801E5200.unk14 = 0.04f;
        D_801E5200.unk18 = 0.2f;
        demo10FallSpritesSetParams(&D_801E5200);
        return 0x13;
    }
    return 0x12;
}
