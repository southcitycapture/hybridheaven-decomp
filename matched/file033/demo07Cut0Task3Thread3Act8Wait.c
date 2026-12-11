#include "context.h"
s32 demo07Cut0Task3Thread3Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB8A1A0) != 0) {
        demo07Sprite1084Create(2, -8.0f, 14.0f, -39.0f, 0, 0x14F, 0, (0.2f), (0.3f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        demo07Sprite1084Create(2, -8.0f, 8.0f, -39.0f, 0, 0x14F, 0, (0.1f), (0.2f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        return 9;
    }
    return 8;
}
