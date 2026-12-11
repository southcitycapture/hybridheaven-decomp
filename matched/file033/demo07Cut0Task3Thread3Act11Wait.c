#include "common.h"

extern s32 demo07Sprite1084Create(s32, f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 demo07Cut0Task3Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCC77BF) != 0) {
        demo07Sprite1084Create(2, -3.0f, 13.0f, -38.0f, 0, 0, 0, (0.2f), (0.4f), 0xC8, 0x64, 0x28, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0xC;
    }
    return 0xB;
}
