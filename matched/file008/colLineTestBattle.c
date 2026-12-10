#include "common.h"
extern s32 colLineNearestHit(f32, f32, f32, f32, f32, f32);
extern void (*gColSurfaceFilter)(void);

s32 colFilterBattle(s32 arg0);
s32 colFilterBattle(s32 arg0);


s32 colLineTestBattle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    gColSurfaceFilter = colFilterBattle;
    return colLineNearestHit(arg0, arg1, arg2, arg3, arg4, arg5);
}
