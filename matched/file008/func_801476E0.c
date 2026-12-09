#include "common.h"

extern f32 func_8002FC20(f32);
f32 func_801476E0(Vec3f *a, Vec3f *b) {
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;
    f32 s;
    s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    return func_8002FC20(s);
}
