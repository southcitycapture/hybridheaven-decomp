#include "context.h"

s32 demo02Cut5Task3Thread8Act37Wait(s32 arg0, s32 arg1) {
    f32 scale;

    if (demoTimeElapsed(0x7A1200) != 0) {
        scale = 1.5f;
        demoSprite733Create(0, -9.0f, 3.0f, -16.0f, 6, 9, 0xC, scale, scale, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x26;
    }
    return 0x25;
}
