#include "context.h"
s32 demo07Cut0Task3Thread2Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCF8500) != 0) {
        demo07Sprite1084Create(1, 2.0f, 10.0f, -39.0f, 0, 0x17, 0x10, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0x15;
    }
    return 0x14;
}
