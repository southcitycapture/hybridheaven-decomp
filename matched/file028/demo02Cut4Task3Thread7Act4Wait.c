#include "context.h"

s32 demo02Cut4Task3Thread7Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2AB980) != 0) {
        demoSprite733Create(0, -4.0f, 20.0f, 36.0f, 0, 0xC2, 5, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, 0.0f, 19.0f, 36.0f, 0, 0xC2, 0x137, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 5;
    }
    return 4;
}
