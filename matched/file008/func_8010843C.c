#include "common.h"
s32 colFilterAll(s32 arg0);
extern s32 colLineNearestHit(f32, f32, f32, f32, f32, f32);
extern void (*gColSurfaceFilter)(void);



s32 func_8010843C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterAll;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}
