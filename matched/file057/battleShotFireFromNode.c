#include "context.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void *humanoidGetNodePos(void *, void *, void *, u16);
s32 battleShotElement(void *arg0);

typedef struct battleShotFireFromNode_StructTmp {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleShotFireFromNode_StructTmp;

extern void *battleShotCreate();

typedef struct battleShotFireFromNode_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleShotFireFromNode_Arg0;

void battleShotFireFromNode(void *arg0, s32 arg1, u16 arg2) {
    s32 sp34;
    u8 *sp30;
    battleShotFireFromNode_StructTmp sp24;

    sp34 = ((battleShotFireFromNode_Arg0 *)arg0)->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        sp30 = D_801BC03C;
    } else {
        sp30 = D_801BC3D8;
    }
    humanoidGetNodePos(&sp24, arg1, sp34, arg2);
    battleShotCreate(arg0, arg1, sp24, battleShotElement(sp30));
}
