#include "context.h"

s32 demo02Cut5Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    f32 two;

    if (demoTimeElapsed(0x432380) != 0) {
        two = 2.0f;
        demoSprite733Create(0, -4.0f, 3.0f, two, 0x10E, 0x14D, 0, two, two, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}
