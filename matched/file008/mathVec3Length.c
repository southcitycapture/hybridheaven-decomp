#include "common.h"

extern f32 func_8002FC20(f32);
f32 mathVec3Length(f32 arg0, f32 arg1, f32 arg2) {
    f32 a = arg0 * arg0;
    f32 b = arg1 * arg1;
    return func_8002FC20(a + b + arg2 * arg2);
}
