#include "common.h"
s32 colFilterCamAvoid(u8 arg0);
extern s32 colLineNearestHit(f32, f32, f32, f32, f32, f32);
extern void (*gColSurfaceFilter)(void);

#undef colFilterCamAvoid


s32 colLineTestCamAvoid(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterCamAvoid;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}
