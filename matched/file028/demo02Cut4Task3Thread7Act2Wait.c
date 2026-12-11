#include "context.h"

s32 demo02Cut4Task3Thread7Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x27AC40) != 0) {
        demoSprite733Create(0, 0, 13.0f, 40.0f, 0, 0xC2, 0, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}
