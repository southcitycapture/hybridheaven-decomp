#include "context.h"
s32 demo07Cut0Task3Thread2Act10Wait(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoTimeElapsed(0xBA283F) != 0) {
        temp = (0.3f);
        demo07Sprite1084Create(1, -4.0f, 7.0f, -39.0f, 0, 0x154, 0, temp, temp, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xB;
    }
    return 0xA;
}
