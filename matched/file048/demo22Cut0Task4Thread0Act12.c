#include "common.h"

extern s32 func_801CE284(void);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x0348007B, 0, 0, 5.0f);
        return 0xD;
    }
    return 0xC;
}
