#include "common.h"

extern s32 func_801CE284(void);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 demo09Cut0Task4Thread0Act23(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x03480053, 0, 0, 5.0f);
        return 0x18;
    }
    return 0x17;
}
