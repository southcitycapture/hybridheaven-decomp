#include "context.h"

s32 demo02Cut5Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x44AA20) != 0) {
        demoSprite733Create(0, 7.0f, 6.0f, 8.0f, 0x10E, 0, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        return 4;
    }
    return 3;
}
