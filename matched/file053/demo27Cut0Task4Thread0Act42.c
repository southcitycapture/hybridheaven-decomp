#include "common.h"

extern s32 func_801CE284();
extern void func_8038D28C(s32 arg0);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_8038D28C(0x213);
        func_801CC4D8(0, 0x0348007A, 0, 0, 5.0f);
        return 0x2B;
    }
    return 0x2A;
}
