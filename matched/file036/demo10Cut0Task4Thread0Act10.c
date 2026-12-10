#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801D697C();
extern s32 D_801E4D70;

s32 demo10Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (func_801D697C() == 0) {
        func_801CC470(0, 0x03480077, 0, 0, 5.0f);
        D_801E4D70 = 0;
        return 0xB;
    }
    return 0xA;
}
