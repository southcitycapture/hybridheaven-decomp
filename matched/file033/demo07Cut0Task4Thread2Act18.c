#include "common.h"

extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
extern void func_801D5938(s32);
extern s32 D_801F2DB4;

s32 demo07Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03200047, 0, 0, 5.0f);
    D_801F2DB4 = 0;
    func_801D5938(1);
    return 0x13;
}
