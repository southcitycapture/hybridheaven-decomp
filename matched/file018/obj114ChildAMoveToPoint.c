#include "common.h"
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern u8 gObj114ChildGfx[];
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];
extern void gobjSetMidProc(void *, void *);
extern void dobjSetPriority(void *, s32);
extern s32 objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
typedef struct obj114ChildAHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildAHit_StructArg0;
typedef struct obj114ChildAHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAHit_StructInner;
typedef struct obj114ChildAHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildAHit_StructInner *unk30;
} obj114ChildAHit_StructObj;
void obj114ChildAHit(obj114ChildAHit_StructArg0 *arg0, obj114ChildAHit_StructObj **arg1);


typedef struct obj114ChildAMoveToPoint_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAMoveToPoint_StructInner;
typedef struct obj114ChildAMoveToPoint_StructObj {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
    obj114ChildAMoveToPoint_StructInner *unk30;
} obj114ChildAMoveToPoint_StructObj;
typedef struct obj114ChildAMoveToPoint_StructArg0 {
    u8 pad0[0x24];
    obj114ChildAMoveToPoint_StructObj *unk24;
    u8 pad28[0x68];
    s16 unk90;
    s16 unk92;
    s16 unk94;
} obj114ChildAMoveToPoint_StructArg0;
typedef struct obj114ChildAMoveToPoint_StructGlob {
    u8 pad0[0x24];
    obj114ChildAMoveToPoint_StructObj *unk24;
} obj114ChildAMoveToPoint_StructGlob;
extern void obj114ChildFlySound();
extern s32 objSetVelToPoint(void *, s32, s32, s32, f32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern obj114ChildAMoveToPoint_StructGlob *D_8025C6EC;
extern s8 D_8025C6FD;
extern s16 D_8025C7E2;

void obj114ChildAMoveToPoint(obj114ChildAMoveToPoint_StructArg0 *arg0, obj114ChildAMoveToPoint_StructObj **arg1) {
    obj114ChildAMoveToPoint_StructObj **p;
    s32 i;

    obj114ChildFlySound();
    for (i = 6; i < 11; i++) {
        arg1[i]->unk30->unk4C -= 0x1E;
        arg1[i]->unk30->unk4E += 0x1E;
    }
    if ((D_801BBCD0->unk2C->unk4 - arg1[0]->unk30->unk4) * (D_801BBCD0->unk2C->unk4 - arg1[0]->unk30->unk4) + (D_801BBCD0->unk2C->unkC - arg1[0]->unk30->unkC) * (D_801BBCD0->unk2C->unkC - arg1[0]->unk30->unkC) < 100.0f) {
        playerDamageRequestAngle(arg0->unk24->unk30->unk12, 2.0f, 2.0f, D_8025C7E2);
    }
    if (D_8025C6EC != NULL && (D_8025C6EC->unk24->unk2C->unk4 - arg1[0]->unk30->unk4) * (D_8025C6EC->unk24->unk2C->unk4 - arg1[0]->unk30->unk4) + (D_8025C6EC->unk24->unk2C->unkC - arg1[0]->unk30->unkC) * (D_8025C6EC->unk24->unk2C->unkC - arg1[0]->unk30->unkC) < 400.0f) {
        D_8025C6FD = 1;
    }
    if (objSetVelToPoint(arg0, ((s32 *)arg1[1]->unk30)[1], ((s32 *)arg1[1]->unk30)[2], ((s32 *)arg1[1]->unk30)[3], 8.0f) != 0) {
        if (!(arg0->unk94++ & 1)) {
            i = arg0->unk92;
            objSetDobjKindModel(arg0, i, 3, 4);
            p = (obj114ChildAMoveToPoint_StructObj **)((u8 *)arg1 + i * 4);
            (*p)->unk30->unk24 = 0x60300;
            (*p)->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(*p, 0x80000600);
            objTexAnimStart(arg0, 0x3D0, 7, 0.45f, 2, i);
            (*p)->unk30->unk18 = 0.5f;
            (*p)->unk30->unk1C = 0.5f;
            (*p)->unk30->unk20 = 0.5f;
            (*p)->unk30->unk48 = 0xFF;
            (*p)->unk30->unk49 = 0xFF;
            (*p)->unk30->unk4A = 0xFF;
            (*p)->unk30->unk4B = 0xFF;
            (*p)->unk30->unk4C = 0xFF;
            (*p)->unk30->unk4D = 0;
            (*p)->unk30->unk4E = 0;
            (*p)->unk30->unk4 = arg1[0]->unk30->unk4;
            (*p)->unk30->unk8 = arg1[0]->unk30->unk8;
            (*p)->unk30->unkC = arg1[0]->unk30->unkC;
            arg0->unk92 = arg0->unk92 + 1;
            if (arg0->unk92 == 0xB) {
                arg0->unk92 = 2;
            }
        }
    } else {
        gObj114ChildSlots[arg0->unk90].unk0 = 2;
        gobjSetMidProc(arg0, (void *)obj114ChildAHit);
    }
}
