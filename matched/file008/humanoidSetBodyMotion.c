#include "context.h"

typedef struct humanoidSetBodyMotion_Struct {
    s32 x;
    s32 y;
    s32 z;
} humanoidSetBodyMotion_Struct;

extern void humanoidSetNodesMotion();

void humanoidSetBodyMotion(s32 a0, humanoidSetBodyMotion_Struct a1) {
    humanoidSetNodesMotion(a0, a1, 0x3FFFF);
}
