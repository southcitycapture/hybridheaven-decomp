#include "common.h"

extern s32 func_801CE274();
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x01B8002F, 0, 0, 4.0f);
        return 0x17;
    }
    return 0x16;
}
