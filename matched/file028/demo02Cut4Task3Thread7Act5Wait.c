#include "context.h"

s32 demo02Cut4Task3Thread7Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2C4020) != 0) {
        demoSprite733Create(0, 3.0f, 21.0f, 35.0f, 0, 0xC2, 0x150, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 6;
    }
    return 5;
}
