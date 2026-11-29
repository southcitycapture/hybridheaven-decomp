#include "common.h"

extern s32 func_80108480(s32, s32, s32, s32, f32, f32);

s32 func_801C5A1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 *fp;
    fp = (f32 *) &arg2;
    if (func_80108480(arg0, arg1, arg2, arg3, fp[2], ((f32 *)&arg3)[2]) != 0) {
        return 1;
    }
    return 0;
}
