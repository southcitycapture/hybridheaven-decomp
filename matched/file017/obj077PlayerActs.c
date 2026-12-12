#include "common.h"
extern u8 D_80259520[];
extern s32 func_801C2F0C(u16, void *);
extern void obj077PartsAnimate();

extern void gobjSetMidProc();
extern void sndPlay(s32);
extern s32 func_80133A24(s32);
typedef struct obj077PlayerActs_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj077PlayerActs_StructInner;
typedef struct obj077PlayerActs_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj077PlayerActs_StructInner *unk30;
} obj077PlayerActs_StructNode;
typedef struct obj077PlayerActs_StructArgs {
    obj077PlayerActs_StructNode *unk0;
    obj077PlayerActs_StructNode *unk4;
    obj077PlayerActs_StructNode *unk8;
    obj077PlayerActs_StructNode *unkC;
    obj077PlayerActs_StructNode *unk10;
    obj077PlayerActs_StructNode *unk14;
    obj077PlayerActs_StructNode *unk18;
    obj077PlayerActs_StructNode *unk1C;
} obj077PlayerActs_StructArgs;
typedef struct obj077PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj077PlayerActs_Struct;

typedef struct obj077PlayerActs_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} obj077PlayerActs_Struct2;

extern u8 obj077PlayerAct5[];
void obj077PlayerActs(obj077PlayerActs_Struct *a0, obj077PlayerActs_StructArgs *arg1) {
    obj077PlayerActs_Struct2 sp38;
    s32 sp34;
    obj077PlayerActs_Struct *arg0;
    s32 sp2C;
    s32 sp28;
    s32 sp24;

    arg0 = a0;
    sp34 = arg0->unk3C++;
    obj077PartsAnimate(arg0, arg1);
    if (sp34 < 0x79) {
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 + (0.33666666666666667);
        arg1->unkC->unk30->unk8 = arg1->unkC->unk30->unk8 + (0.24166666666666667);
        arg1->unkC->unk30->unkC = arg1->unkC->unk30->unkC + (0.5833333333333334);
    }
    if (sp34 >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)D_80259520 | 0x40000000;
        sndPlay(0x18A);
        sp24 = func_80133A24(0x135) == 0;
        sp28 = func_80133A24(0x134) == 0;
        sp2C = func_80133A24(0x133) == 0;
        arg0->unk99 = (((4 - (func_80133A24(0x136) == 0)) - sp2C) - sp28) - sp24;
        if (arg0->unk99 == 1) goto L1;
        if (arg0->unk99 == 2) goto L2;
        if (arg0->unk99 == 3) goto L3;
        if (arg0->unk99 != (sp34 = 4)) goto end;
        if (1) goto L4;
    L1:
        sp38.c = 5.0f; sp38.a.plain = 0x1000;
        sp38.b.ordered = 0x04100043;
        func_801C2F0C(4, &sp38);
        goto end;
    L2:
        sp38.a.ordered = 0x1000; sp38.b.ordered = 0x0410002C; sp38.c = 5.0f;
        func_801C2F0C(4, &sp38);
        goto end;
    L3:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80026; sp38.c = 3.0f;
        func_801C2F0C(4, &sp38);
        goto end;
    L4:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80032; sp38.c = 10.0f;
        func_801C2F0C(4, &sp38);
    end:
        gobjSetMidProc(arg0, obj077PlayerAct5);
    }
}
