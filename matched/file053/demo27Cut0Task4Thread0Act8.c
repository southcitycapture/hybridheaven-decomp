#include "common.h"

s32 func_801CE274(void);
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x019100CD, 0, 0, 3.0f);
        return 9;
    }
    return 8;
}
