#include "context.h"

extern s32 func_801C4028(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);
extern void func_8038C4D8(s32 a0, s32 a1);
extern void func_8038D28C(s32 a0);

s32 demo11Cut0Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF9020) != 0) {
        func_8038D28C(0x24A);
        func_801C4028(1, 41.0f, 167.0f, 32.0f, 0, 0xF5, 0x23, 8.0f, 8.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x20);
        func_8038C4D8(2, 0);
        return 2;
    }
    return 1;
}
