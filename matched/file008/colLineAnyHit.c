#include "context.h"

extern s32 colLineAnyHitSided(u8, f32, f32, f32, f32, f32, f32);
extern s32 colFilterAnyHit(u8);
extern void (*gColSurfaceFilter)(void);

s32 colLineAnyHit(u8 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    gColSurfaceFilter = colFilterAnyHit;
    return colLineAnyHitSided(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
