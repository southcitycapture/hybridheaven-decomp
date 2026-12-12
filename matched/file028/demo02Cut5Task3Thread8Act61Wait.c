#include "context.h"
extern void demo02Sprite733Create(f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, u8 *, s32);
extern u8 gDemoSprite733Dl[];

extern f32 D_80208DDC;
extern s32 D_80207A4C;

s32 demo02Cut5Task3Thread8Act61Wait(s32 arg0, s32 arg1) {
    f32 k;
    if (D_80207A4C == 1) {
        return 0x3D;
    }
    if (demoTimeElapsed(0xA4CB80) != 0) {
        demo02Sprite733Create(0.0f, 6.0f, -17.0f, 0, 0, 0, 0.5f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        D_80207A4C = 1;
        demo02Sprite733Create(25.0f, 7.0f, -16.0f, 0, 0, 0, 1.0f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(-3.0f, 3.0f, -16.0f, 0, 0, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(16.0f, 0.0f, -16.0f, 0, 0, 0, 1.0f, 1.0f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(16.0f, 5.0f, -17.0f, 0, 0, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        demo02Sprite733Create(7.0f, 3.0f, -15.0f, 0, 0, 0, 0.5f, 0.5f, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        k = 0.800000012f;
        demo02Sprite733Create(9.0f, 5.0f, -16.0f, 0, 0, 0, k, k, 0xFF, 0xFF, 0x78, 0xF4, 0, 0, gDemoSprite733Dl, 2);
        return 0x3E;
    }
    return 0x3D;
}
