#include "context.h"

extern f32 func_8002FC20(f32, f32);

f32 func_800075B4(Vec3f a, Vec3f b) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = a.x - b.x;
    dy = a.y - b.y;
    dz = a.z - b.z;
    return func_8002FC20((dx * dx) + (dy * dy) + (dz * dz), dz);
}
