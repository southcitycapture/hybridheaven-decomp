#include "common.h"

extern s32 func_801CC470(s32 a0, u32 a1, s32 a2, s32 a3, f32 a4);
extern void func_801D271C(s32);

s32 demo02Cut4Task4Thread3Act15(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200002, 0, 0, 3.0f);
    func_801D271C(1);
    return 0x10;
}
