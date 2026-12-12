#include "context.h"

typedef struct battleGetLimbNodePos_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGetLimbNodePos_Struct;

typedef struct battleGetLimbNodePos_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} battleGetLimbNodePos_Quad;

extern battleGetLimbNodePos_Quad D_803863EC;
extern void *humanoidGetNodePos(void *, void *, void *, u16);

void battleGetLimbNodePos(void *arg0, battleGetLimbNodePos_Struct *arg1, s32 arg2, u8 arg3) {
    s32 val;
    battleGetLimbNodePos_Quad local;

    val = arg1->unk5C;
    local = D_803863EC;
    humanoidGetNodePos(arg0, arg2, val, ((u16 *) &local)[arg3]);
}
