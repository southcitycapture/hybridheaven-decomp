#include "common.h"

extern s32 func_8001769C(s32);

s32 func_80126E88(s32 arg0) {
    s32 *p = &arg0;
    return func_8001769C(arg0 & 0xFFFF);
}
