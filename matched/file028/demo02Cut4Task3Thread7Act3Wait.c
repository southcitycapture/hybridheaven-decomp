#include "context.h"

s32 demo02Cut4Task3Thread7Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2932E0) != 0) {
        demoSprite733Create(0, 4.0f, 15.0f, 38.0f, 0, 0xC2, 5, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(0, -5.0f, 16.0f, 34.0f, 0, 0xC2, 0x11F, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 4;
    }
    return 3;
}
