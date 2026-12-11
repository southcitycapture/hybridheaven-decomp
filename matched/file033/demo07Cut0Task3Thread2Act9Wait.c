#include "common.h"

s32 demo07Sprite1084Create(s32 a0, f32 a1, f32 a2, f32 a3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
s32 demo07Cut0Task3Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB923D5) != 0) {
        demo07Sprite1084Create(0, -10.0f, 5.0f, -39.0f, 0, 0x146, 0x1B, (0.2f), (0.3f), 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 1);
        return 0xA;
    }
    return 9;
}
