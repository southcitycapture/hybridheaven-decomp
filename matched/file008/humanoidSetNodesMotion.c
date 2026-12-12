#include "context.h"

typedef struct humanoidSetNodesMotion_StructVec {
    s32 x, y, z;
} humanoidSetNodesMotion_StructVec;

typedef struct humanoidSetNodesMotion_StructState {
    u8 pad0[0xD];
    u8 count;
    u8 padE[0xE];
    humanoidSetNodesMotion_StructVec pos;
    u8 pad28[0x4E];
    u8 flag;
} humanoidSetNodesMotion_StructState;

typedef struct humanoidSetNodesMotion_StructSub {
    u8 pad0[0x5C];
    humanoidSetNodesMotion_StructState *state;
} humanoidSetNodesMotion_StructSub;

typedef struct humanoidSetNodesMotion_StructTransform {
    u8 pad0[0x5C];
    humanoidSetNodesMotion_StructVec pos;
} humanoidSetNodesMotion_StructTransform;

typedef struct humanoidSetNodesMotion_StructObject {
    u8 pad0[0x18];
    humanoidSetNodesMotion_StructSub *sub;
    u8 pad1C[0x10];
    humanoidSetNodesMotion_StructTransform *transform;
} humanoidSetNodesMotion_StructObject;

void humanoidSetNodesMotion(arg0, arg1, arg4)
    humanoidSetNodesMotion_StructObject **arg0;
    humanoidSetNodesMotion_StructVec arg1;
    u32 arg4;
{
    humanoidSetNodesMotion_StructSub *sub;
    humanoidSetNodesMotion_StructState *state;
    u8 count;
    u8 i;

    sub = arg0[0]->sub;
    state = sub->state;
    count = state->count;
    i = 1;
    if (arg4 & 1) {
        state->flag = 1;
        state->pos = arg1;
        arg0[0]->transform->pos = arg1;
    }
    while (arg4 != 0 && i < count) {
        if (arg4 & 1) {
            arg0[i]->transform->pos = arg1;
        }
        arg4 >>= 1;
        i++;
    }
}
