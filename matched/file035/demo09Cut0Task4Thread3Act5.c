#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801D5E40();

s32 demo09Cut0Task4Thread3Act5(s32 arg0, s32 arg1) {
    if (func_801D5E40() == 0) {
        func_801CC470(3, 0x02A8005F, 0, 0, 1.5f);
        return 6;
    }
    return 5;
}
