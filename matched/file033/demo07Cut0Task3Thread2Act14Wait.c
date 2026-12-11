#include "common.h"

extern s32 demo07Sprite1084Create(s32, f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 demo07Cut0Task3Thread2Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC35000) != 0) {
        demo07Sprite1084Create(0, -6.0f, 15.0f, -40.0f, 0, 0, 0, (0.3f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xF;
    }
    return 0xE;
}
