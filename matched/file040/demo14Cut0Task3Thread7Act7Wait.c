#include "context.h"

extern s32 D_801E82F4;

s32 demo14Cut0Task3Thread7Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0119C76B) != 0) {
        demoSprite733Create(1, -51.0f, 15.0f, 27.0f, 0, 0x7D, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x28);
        demoSprite733Create(1, -34.0f, 15.0f, 46.0f, 0, 0x73, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x28);
        D_801E82F4 = 0;
        return 8;
    }
    return 7;
}
