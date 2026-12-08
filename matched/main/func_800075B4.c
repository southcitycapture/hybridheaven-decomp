#include "context.h"

extern f32 func_8002FC20(f32, f32);

typedef struct func_800075B4_Vec { f32 x, y, z; } func_800075B4_Vec;
f32 func_800075B4(func_800075B4_Vec a, func_800075B4_Vec b) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = a.x - b.x;
    dy = a.y - b.y;
    dz = a.z - b.z;
    return func_8002FC20((dx * dx) + (dy * dy) + (dz * dz), dz);
}
