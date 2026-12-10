#include "context.h"
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 func_801CE284();

s32 demo19Cut0Task4Thread0Act18(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x02A80038, 0, 0, 3.0f);
        return 0x13;
    }
    return 0x12;
}
