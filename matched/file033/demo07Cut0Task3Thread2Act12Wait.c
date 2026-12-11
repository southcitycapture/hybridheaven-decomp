#include "context.h"
s32 demo07Cut0Task3Thread2Act12Wait(s32 arg0, s32 arg1) {
    f32 f;

    if (demoTimeElapsed(0xBDB7B5) != 0) {
        f = (0.2f);
        demo07Sprite1084Create(0, -6.0f, 13.0f, -40.0f, 0, 0, 0, f, f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xD;
    }
    return 0xC;
}
