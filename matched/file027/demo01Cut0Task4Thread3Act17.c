#include "context.h"

extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32, s32);
extern void func_801D0498(s32);

s32 demo01Cut0Task4Thread3Act17(s32 arg0, s32 arg1) {
    if (func_801C0DE4(4, 3, 1.5f) != 0) {
        func_801C0EB0(4, 3);
        func_801D0498(0);
        return 0x12;
    }
    return 0x11;
}
