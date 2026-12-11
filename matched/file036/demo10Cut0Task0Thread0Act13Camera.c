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
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void demo10FallSpritesSetParams(void *arg0);


s32 demo10Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 2.666668f, 50.8f, 16.0f, 24.9f, 50.5f, 16.2f, 26.8f, 46.5f, 15.5f, 45.1f, 46.5f, 15.9f, 45.1f, 14.2f, 14.2f) != 0) {
        D_801E5200.unk0 = 40.0f;
        D_801E5200.unk4 = 50.0f;
        D_801E5200.unk8 = -100.0f;
        D_801E5200.unkC = 1.0f;
        D_801E5200.unk14 = 0.1f;
        D_801E5200.unk18 = 0.2f;
        demo10FallSpritesSetParams(&D_801E5200);
        D_8038C158();
        return 0xE;
    }
    return 0xD;
}
