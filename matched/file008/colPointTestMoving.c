#include "context.h"

extern s32 colPointTestMovingCore(f32, f32);

s32 colPointTestMoving(f32 arg0, f32 arg1, s32 arg2) {
    gColSurfaceFilter = (void (*)(void)) colFilterAll;
    return colPointTestMovingCore(arg0, arg1);
}
