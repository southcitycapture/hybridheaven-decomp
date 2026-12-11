#include "context.h"
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern u8 func_801DAAF0[];
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern f32 D_801E7718;

s32 demo23Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x24) + 0x2C);
    demoSoundPlayAt(*(f32 *)(temp_v0 + 0x4), *(f32 *)(temp_v0 + 0x8), *(s32 *)(temp_v0 + 0xC), 0x67D, 1.20000005f, 1.0f);
    demoMotionBlend(0, 0x04100034, 0, 0, 20.0f);
    return 0x12;
}
