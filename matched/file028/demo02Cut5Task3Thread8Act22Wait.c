#include "context.h"

extern f32 D_80208DC0;

s32 demo02Cut5Task3Thread8Act22Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0x5F5E10) != 0) {
        temp = 1.79999995f;
        demoSprite733Create(0, 30.0f, 33.0f, -19.0f, 0, 0, 7, temp, temp, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x17;
    }
    return 0x16;
}
