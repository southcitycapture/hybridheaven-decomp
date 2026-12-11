#include "common.h"

extern s32 demo15Sprite733Create(f32, f32, f32, f32, f32, f32, f32, f32, u16);

s32 demo15Cut0Task3Thread4Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBBAEE0) != 0) {
        demo15Sprite733Create(-18.0f, -9.0f, 50.0f, 0.0f, 270.0f, 0.0f, 4.0f, 4.0f, 20);
        return 20;
    }
    return 19;
}
