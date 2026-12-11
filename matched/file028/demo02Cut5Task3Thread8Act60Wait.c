#include "common.h"

extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);

s32 demo02Cut5Task3Thread8Act60Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA344E0) != 0) {
        demoSprite733Create(0, -7.0f, 5.0f, -4.0f, 0x12A, 3, 0x113, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x3D;
    }
    return 0x3C;
}
