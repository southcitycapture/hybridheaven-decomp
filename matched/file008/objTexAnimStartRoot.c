#include "context.h"

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);

void objTexAnimStartRoot(s32 arg0, s32 arg1, s32 arg2, f32 arg3, s32 arg4) {
    objTexAnimStart(arg0, arg1, arg2, arg3, arg4, 0);
}
