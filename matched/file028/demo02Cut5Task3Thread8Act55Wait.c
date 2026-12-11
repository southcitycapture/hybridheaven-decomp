#include "common.h"

extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);

s32 demo02Cut5Task3Thread8Act55Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        demoSprite733Create(0, -16.0f, 12.0f, 6.0f, 0x16, 0x46, 0x13, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, -9.0f, 8.0f, -13.0f, 0x143, 0x15B, 0x100, 1.0f, 1.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x38;
    }
    return 0x37;
}
