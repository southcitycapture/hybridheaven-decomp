#include "context.h"

extern f32 D_801F47D0;
extern s32 D_801C5414(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16, s32);

s32 demo07Cut0Task3Thread2Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC9ECB5) != 0) {
        D_801C5414(1, 0.0f, 10.0f, -39.0f, 0, 0, 0, (0.30000001192092896f), 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
        return 0x13;
    }
    return 0x12;
}
