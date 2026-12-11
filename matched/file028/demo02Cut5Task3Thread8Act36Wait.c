#include "context.h"

extern f32 D_80208DCC;

s32 demo02Cut5Task3Thread8Act36Wait(s32 arg0, s32 arg1) {
    f32 scale;

    if (demoTimeElapsed(0x7704C0) != 0) {
        scale = 1.29999995f;
        demoSprite733Create(0, -7.0f, 9.0f, -12.0f, 0x22, 0xB, 0x48, scale, scale, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x25;
    }
    return 0x24;
}
