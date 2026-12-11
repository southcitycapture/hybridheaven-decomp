#include "common.h"

extern s32 demo15Sprite733Create(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, s32 s);

s32 demo15Cut0Task3Thread4Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC1C95F) != 0) {
        demo15Sprite733Create(12.0f, 2.0f, 40.0f, 0.0f, 270.0f, 0.0f, 5.0f, 5.0f, 0x14);
        return 0x15;
    }
    return 0x14;
}
