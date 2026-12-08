#include "common.h"
extern s32 func_80108868(f32, f32, f32, f32, f32, f32);
extern void (*D_801BBAD4)(void);

s32 func_80108670(s32 arg0);
s32 func_80108670(s32 arg0);


s32 func_80108480(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    D_801BBAD4 = func_80108670;
    return func_80108868(arg0, arg1, arg2, arg3, arg4, arg5);
}
