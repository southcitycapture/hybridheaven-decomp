#include "context.h"

s32 demo02Cut5Task3Thread8Act50Wait(s32 arg0, s32 arg1) {
    f32 one;

    if (demoTimeElapsed(0x989680) != 0) {
        one = 1.0f;
        demoSprite733Create(0, -10.0f, 8.0f, 0, 0x136, 0x17, 0x116, one, one, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 0x33;
    }
    return 0x32;
}
