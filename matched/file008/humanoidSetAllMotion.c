#include "context.h"
typedef struct modelDebugMotionKeys_Struct {
    u32 x;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} modelDebugMotionKeys_Struct;

typedef struct humanoidSetAllMotion_Struct {
    s32 x;
    s32 y;
    s32 z;
} humanoidSetAllMotion_Struct;

extern void humanoidSetNodesMotion();

void humanoidSetAllMotion(s32 a0, struct modelDebugMotionKeys_Struct arg1) {
    humanoidSetNodesMotion(a0, *(humanoidSetAllMotion_Struct *)&arg1, 0xFFFFFF);
}
