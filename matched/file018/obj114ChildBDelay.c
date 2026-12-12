#include "context.h"

typedef struct obj114ChildBDelay_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBDelay_StructIn;
typedef struct obj114ChildBDelay_StructObj {
    u8 pad0[0x30];
    obj114ChildBDelay_StructIn *unk30;
} obj114ChildBDelay_StructObj;
typedef struct obj114ChildBDelay_StructA0 {
    u8 pad0[0x44];
    f32 unk44;
    u8 pad48[0x92 - 0x48];
    s16 unk92;
    s16 unk94;
    u8 pad96[4];
    s16 unk9A;
} obj114ChildBDelay_StructA0;
typedef struct obj114ChildBDelay_StructG {
    u8 pad0[0xE0];
    struct { u8 pad0[0x2C]; obj114ChildBDelay_StructIn *unk2C; } *unkE0;
} obj114ChildBDelay_StructG;

typedef struct obj114ChildBDelay_StructA1 {
    obj114ChildBDelay_StructObj *objs[11];
} obj114ChildBDelay_StructA1;

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
void obj114ChildBDelay(obj114ChildBDelay_StructA0 *arg0, obj114ChildBDelay_StructA1 *arg1) {
    obj114ChildBDelay_StructIn *x;
    s32 i;

    i = 6;
loop:
    i++;
    x = arg1->objs[i - 1]->unk30;
    x->unk4C -= 0x1E;
    x = arg1->objs[i - 1]->unk30;
    x->unk4E += 0x1E;
    if (i < 11) goto loop;
    if (arg0->unk9A == 0) {
        gObj114Node6X = arg1->objs[0]->unk30->unk4;
        gObj114Node6Y = arg1->objs[0]->unk30->unk8;
        gObj114Node6Z = arg1->objs[0]->unk30->unkC;
    }
    if (0.0f < arg0->unk44) {
        if (!(arg0->unk94++ & 1)) {
            i = arg0->unk92;
            objSetDobjKindModel(arg0, i, 3, 4);
            arg1->objs[i]->unk30->unk24 = 0x60300;
            arg1->objs[i]->unk30->unk30 = (u32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(arg1->objs[i], 0x80000600);
            objTexAnimStart(arg0, 0x3D0, 7, 0.45f, 2, i);
            arg1->objs[i]->unk30->unk18 = 0.5f;
            arg1->objs[i]->unk30->unk1C = 0.5f;
            arg1->objs[i]->unk30->unk20 = 0.5f;
            arg1->objs[i]->unk30->unk48 = 0xFF;
            arg1->objs[i]->unk30->unk49 = 0xFF;
            arg1->objs[i]->unk30->unk4A = 0xFF;
            arg1->objs[i]->unk30->unk4B = 0xFF;
            arg1->objs[i]->unk30->unk4C = 0xFF;
            arg1->objs[i]->unk30->unk4D = 0;
            arg1->objs[i]->unk30->unk4E = 0;
            arg1->objs[i]->unk30->unk4 = arg1->objs[0]->unk30->unk4;
            arg1->objs[i]->unk30->unk8 = arg1->objs[0]->unk30->unk8;
            arg1->objs[i]->unk30->unkC = arg1->objs[0]->unk30->unkC;
            arg0->unk92 = arg0->unk92 + 1;
            if (arg0->unk92 == 0xB) {
                arg0->unk92 = 2;
            }
        }
    } else {
        if (D_8025C7E8 != 0) {
            arg1->objs[1]->unk30->unk4 = 0.0f;
            arg1->objs[1]->unk30->unk8 = 200.0f;
            arg1->objs[1]->unk30->unkC = (f32)(arg0->unk9A * 0x28);
            arg1->objs[1]->unk30->unk10 = 0x1800;
            arg1->objs[1]->unk30->unk12 = 0;
            arg1->objs[1]->unk30->unk14 = 0;
        } else {
            arg1->objs[1]->unk30->unk4 = ((obj114ChildBDelay_StructG *)&gGameWork)->unkE0->unk2C->unk4;
            arg1->objs[1]->unk30->unk8 = 200.0f;
            arg1->objs[1]->unk30->unkC = ((obj114ChildBDelay_StructG *)&gGameWork)->unkE0->unk2C->unkC;
            arg1->objs[1]->unk30->unk10 = 0x1800;
            arg1->objs[1]->unk30->unk12 = 0;
            arg1->objs[1]->unk30->unk14 = 0;
        }
        obj114ChildLaunchSound((void *)arg0);
        gobjSetMidProc(arg0, obj114ChildBMoveToPoint);
    }
}
