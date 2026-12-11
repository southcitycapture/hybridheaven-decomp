#include "context.h"

s32 demo02Cut5Task3Thread8Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x47B760) != 0) {
        demoSprite733Create(0, 5.0f, 14.0f, 3.0f, 0x10E, 0x13B, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        demoSprite733Create(0, 2.0f, 19.0f, -1.0f, 0x10E, 0x7F, 0, 2.0f, 2.0f, 0xC8, 0x68, 0x18, 0xB, 5, 5, 0x14);
        return 6;
    }
    return 5;
}
