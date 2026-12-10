#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern void func_801D271C(s32 a0);

s32 demo02Cut4Task4Thread3Act31(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x03200009, 0, 0, 5.0f);
    func_801D271C(1);
    return 0x20;
}
