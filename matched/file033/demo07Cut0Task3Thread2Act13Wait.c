#include "context.h"

extern f32 D_801F47B4;
extern f32 D_801F47B8;
extern s32 D_801C5414(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16, s32);

s32 demo07Cut0Task3Thread2Act13Wait(s32 arg0, s32 arg1) {
    f32 f;
    if (demoTimeElapsed(0xBE39EA) != 0) {
        f = (0.30000001192092896f);
        D_801C5414(1, -3.0f, 13.0f, -39.0f, 0, 0x154, 0, f, f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 1);
        f = (0.30000001192092896f);
        D_801C5414(1, 0.0f, 10.0f, -39.0f, 0, 0x154, 0, f, f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0xE;
    }
    return 0xD;
}
