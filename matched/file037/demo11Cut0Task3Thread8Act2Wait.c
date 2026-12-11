#include "context.h"

s32 demo11Cut0Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x011EDD81) != 0) {
        demoSoundPlay(0x24A);
        demoSprite733Create(1, -3.0f, 64.0f, 45.0f, 0x100, 0, 0, 4.0f, 4.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
        return 3;
    }
    return 2;
}
