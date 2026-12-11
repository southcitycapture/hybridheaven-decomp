#include "common.h"

extern s32 resRefRelease(s32);

s32 func_80126E88(s32 arg0) {
    s32 *p = &arg0;
    return resRefRelease(arg0 & 0xFFFF);
}
