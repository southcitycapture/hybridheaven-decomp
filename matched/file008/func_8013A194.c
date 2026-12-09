#include "common.h"

extern s32 humanoidBuildSkeleton(s32, void *, s32, u16);

void func_8013A194(s32 a0, s32 a1, s32 a2) {
    humanoidBuildSkeleton(a0, a1, a2, 0x1000);
}
