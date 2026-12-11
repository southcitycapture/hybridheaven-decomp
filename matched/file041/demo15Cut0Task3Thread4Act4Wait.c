#include "common.h"

extern s32 demo15Sprite733Create(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s32 a8);

s32 demo15Cut0Task3Thread4Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        demo15Sprite733Create(-46.0f, -23.0f, 35.0f, 338.0f, 122.0f, 22.0f, 3.0f, 3.0f, 20);
        return 5;
    }
    return 4;
}
