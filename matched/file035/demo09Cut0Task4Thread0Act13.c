#include "common.h"

extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
s32 func_801CE284(void);

s32 demo09Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x03480078, 0, 0, 5.0f);
        return 0xE;
    }
    return 0xD;
}
