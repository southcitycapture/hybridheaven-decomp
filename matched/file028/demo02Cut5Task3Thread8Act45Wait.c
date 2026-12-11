#include "context.h"

extern f32 D_80208DD4;

s32 demo02Cut5Task3Thread8Act45Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0x8F6EC0ULL) != 0) {
        temp = 1.29999995f;
        demoSprite733Create(0, -13.0f, 9.0f, -10.0f, 0xF, 0x2B, 0x1A, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x2E;
    }
    return 0x2D;
}
