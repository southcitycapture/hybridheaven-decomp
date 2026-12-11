#include "context.h"

extern s32 D_801E82F4;

s32 demo14Cut0Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x50DF20) != 0) {
        demoSprite733Create(1, -55.0f, 85.0f, 1.0f, 0, 0x54, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demoSprite733Create(1, -53.0f, 68.0f, -3.0f, 0, 0x54, 0, 4.0f, 4.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        demo14Sprite733LoopReset();
        D_801E82F4 = 0;
        return 3;
    }
    return 2;
}
