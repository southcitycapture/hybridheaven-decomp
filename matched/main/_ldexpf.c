#include "common.h"


f64 _ldexpf(f64 arg0, s32 arg2) {
    s32 x;
    if (arg2 != 0) {
        x = 1 << arg2;
        arg0 *= x;
    }
    return arg0;
}
