#include "context.h"

s32 demo02Cut5Task3Thread8Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x733430) != 0) {
        demoSprite733Create(0, -3.0f, 24.0f, -13.0f, 0, 0, 0x17, 1.5f, 1.5f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x21;
    }
    return 0x20;
}
