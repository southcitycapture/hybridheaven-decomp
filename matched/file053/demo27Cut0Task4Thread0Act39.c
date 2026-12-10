#include "common.h"

extern void func_801C1000(s32 a0, s32 a1);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801CE274();

s32 demo27Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x01B8001B, 0, 0x1100, 1.0f);
        func_801C1000(4, 0);
        return 0x28;
    }
    return 39;
}
