#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 mathAtan2Tbl13(f32, f32, void *);
typedef struct battleGrappleSetPosition_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleGrappleSetPosition_StructB;
typedef struct battleGrappleSetPosition_StructA {
    u8 pad0[0x2C];
    battleGrappleSetPosition_StructB *unk2C;
} battleGrappleSetPosition_StructA;
typedef struct battleGrappleSetPosition_StructO {
    u8 pad0[0x24];
    battleGrappleSetPosition_StructA *unk24;
} battleGrappleSetPosition_StructO;
void battleGrappleSetPosition(battleGrappleSetPosition_StructO *arg0, s16 arg1, f32 arg2, f32 arg3, u8 arg4);


typedef struct battleGrappleAlign_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} battleGrappleAlign_StructF;
typedef struct battleGrappleAlign_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleAlign_StructLeaf;
typedef struct battleGrappleAlign_StructMid {
    u8 pad0[0x2C];
    battleGrappleAlign_StructLeaf *unk2C;
} battleGrappleAlign_StructMid;
typedef struct battleGrappleAlign_StructObj {
    u8 pad0[0x24];
    battleGrappleAlign_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrappleAlign_StructF *unk5C;
} battleGrappleAlign_StructObj;
typedef struct battleGrappleAlign_StructG {
    u8 pad0[0xDC];
    battleGrappleAlign_StructObj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrappleAlign_StructObj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
} battleGrappleAlign_StructG;
typedef struct battleGrappleAlign_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 f30 : 2;
    u32 rest30 : 21;
    u32 pad34;
    u32 pad38 : 3;
    u32 a38 : 1;
    u32 b38 : 2;
    u32 rest38 : 26;
} battleGrappleAlign_StructB;
#define GD ((battleGrappleAlign_StructG *)gGameWork)
extern s32 battleFighterRotateToOpponent(s32, u8);

void battleGrappleAlign(battleGrappleAlign_StructObj *arg0, u8 arg1) {
    battleGrappleAlign_StructObj *a3;
    battleGrappleAlign_StructF *a0;
    battleGrappleAlign_StructF *v1;
    battleGrappleAlign_StructB *a1;
    battleGrappleAlign_StructLeaf *t1;
    battleGrappleAlign_StructLeaf *a2;
    f32 fa1;
    f32 fa0;
    s16 ang;

    if (arg0 != GD->unkDC) {
        a3 = GD->unkDC;
    } else {
        a3 = GD->unkEC;
    }
    if (arg0 == GD->unkDC) {
        v1 = GD->unkDC->unk5C;
    } else {
        v1 = GD->unkEC->unk5C;
    }
    if (arg0 != GD->unkDC) {
        a0 = GD->unkDC->unk5C;
    } else {
        a0 = GD->unkEC->unk5C;
    }
    if (arg0 == GD->unkDC) {
        a1 = (battleGrappleAlign_StructB *)D_801BC03C;
    } else {
        a1 = (battleGrappleAlign_StructB *)D_801BC3D8;
    }
    t1 = arg0->unk24->unk2C;
    a2 = a3->unk24->unk2C;
    fa1 = (f32)((f64)(v1->unk5C + v1->unk58 + a0->unk5C + a0->unk58) / 27.0);
    ang = (s16)((arg0 != GD->unkDC ? 0 : 0x1000) + GD->unkB98) & 0x1FFF;
    if (a1->a38 == 1) {
        if (a1->b38 != 1) {
            fa0 = -0.5f;
            fa1 = (f32)((f64)fa1 * 5.5);
            if (a1->f30 == 3) {
                fa0 = fa0 * -1.0f;
            }
            ang = ang - mathAtan2Tbl13(fa0, fa1, a2);
            a2->unk12 = ang;
            t1->unk12 = a2->unk12;
        } else {
            return;
        }
    } else {
        fa0 = 0.0f;
        fa1 = (f32)((f64)fa1 * 7.8);
        battleFighterRotateToOpponent(arg0, 0);
        battleFighterRotateToOpponent(a3, 0);
    }
    battleGrappleSetPosition((void *)arg0, ang, fa0, fa1, arg1);
}
