#include "context.h"

s32 demo02Cut5Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        demoSprite733Create(0, 5.0f, 2.0f, -4.0f, 0x10E, 0, 0, 2.0f, 2.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 2;
    }
    return 1;
}
