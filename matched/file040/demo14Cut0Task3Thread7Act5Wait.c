#include "context.h"

s32 demo14Cut0Task3Thread7Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD51D4B) != 0) {
        demoSoundPlay(0x241);
        demo14Sprite733LoopStopAll();
        demoSprite733Create(1, 21.0f, 27.0f, -48.0f, 0, 0x15E, 0, 5.0f, 5.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x28);
        demoSprite733Create(1, 58.0f, 27.0f, -33.0f, 0, 0x13A, 0, 5.0f, 5.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x28);
        D_801E82F4 = 0;
        return 6;
    }
    return 5;
}
