#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
s32 func_801CE274();

s32 demo11Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x0348005E, 0, 0x100, 1.0f);
        return 9;
    }
    return 8;
}
