#include "common.h"

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern void func_801D271C(s32);

s32 demo02Cut4Task4Thread3Act11(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200004, 0, 0, 3.0f);
    func_801D271C(1);
    return 0xC;
}
