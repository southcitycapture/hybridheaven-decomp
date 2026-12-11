#include "context.h"

extern f32 D_80208DD0;

s32 demo02Cut5Task3Thread8Act40Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0x84C060) != 0) {
        temp = 1.29999995f;
        demoSprite733Create(0, -13.0f, 8.0f, -16.0f, 0x161, 0x14, 0x14E, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x29;
    }
    return 0x28;
}
