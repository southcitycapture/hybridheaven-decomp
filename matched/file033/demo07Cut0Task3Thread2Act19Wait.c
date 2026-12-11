#include "context.h"
s32 demo07Cut0Task3Thread2Act19Wait(s32 arg0, s32 arg1) {
    f32 a;
    if (demoTimeElapsed(0xCC77BF) != 0) {
        a = (0.3f);
        demo07Sprite1084Create(1, 1.0f, 6.0f, -39.0f, 0, 0x17, 0, a, a, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        demo07Sprite1084Create(0, -4.0f, 13.0f, -40.0f, 0, 0x1F, 0x13, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        demo07Sprite1084Create(0, -4.0f, 8.0f, -40.0f, 0, 7, 0x25, (0.4f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x14;
    }
    return 0x13;
}
