#include "context.h"

extern f32 D_80208DC8;

s32 demo02Cut5Task3Thread8Act35Wait(s32 arg0, s32 arg1) {
    f32 f;

    if (demoTimeElapsed(0x757E20) != 0) {
        f = 1.29999995f;
        demoSprite733Create(0, -20.0f, 12.0f, -16.0f, 3, 0x24, 0, f, f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x24;
    }
    return 0x23;
}
