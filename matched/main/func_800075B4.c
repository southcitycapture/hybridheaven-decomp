#include "context.h"

extern f32 func_8002FC20(f32, f32);

f32 func_800075B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = *(f32 *)&arg0 - *(f32 *)&arg3;
    dy = *(f32 *)&arg1 - arg4;
    dz = *(f32 *)&arg2 - arg5;
    return func_8002FC20((dx * dx) + (dy * dy) + (dz * dz), dz);
}
