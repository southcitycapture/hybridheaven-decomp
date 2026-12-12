#include "common.h"
extern void gobjSetMidProc();
extern void sndPlay(s32);
extern s32 evtFlagTest(s32);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj076Init_Inner {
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
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj076Init_Inner;
typedef struct obj076Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj076Init_Inner *unk30;
} obj076Init_Node;
typedef struct obj076Init_Args {
    obj076Init_Node *unk0;
    obj076Init_Node *unk4;
    obj076Init_Node *unk8;
    obj076Init_Node *unkC;
    obj076Init_Node *unk10;
    obj076Init_Node *unk14;
    obj076Init_Node *unk18;
    obj076Init_Node *unk1C;
} obj076Init_Args;
typedef struct obj076PartsAnimate_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj076PartsAnimate_StructA;
typedef struct obj076PartsAnimate_StructB {
    u8 pad[0x22];
    u8 unk22;
} obj076PartsAnimate_StructB;
typedef struct obj076PartsAnimate_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} obj076PartsAnimate_StructC;
typedef struct obj076PartsAnimate_StructD {
    u8 pad[0x30];
    obj076PartsAnimate_StructC *unk30;
} obj076PartsAnimate_StructD;
typedef struct obj076PartsAnimate_StructE {
    u8 pad[0x10];
    obj076PartsAnimate_StructD *unk10;
    obj076PartsAnimate_StructB *unk14;
} obj076PartsAnimate_StructE;
void obj076PartsAnimate(obj076PartsAnimate_StructA *arg0, obj076PartsAnimate_StructE *arg1);


typedef struct obj076PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj076PlayerActs_Struct;

typedef struct obj076PlayerActs_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} obj076PlayerActs_Struct2;

extern u8 gObj076PlayerActsGfx[];
extern u8 obj076PlayerAct5Orbit[];
void obj076PlayerActs(obj076PlayerActs_Struct *a0, obj076Init_Args *arg1) {
    obj076PlayerActs_Struct2 sp38;
    s32 sp34;
    obj076PlayerActs_Struct *arg0;
    s32 sp2C;
    s32 sp28;
    s32 sp24;

    arg0 = a0;
    sp34 = arg0->unk3C++;
    obj076PartsAnimate(arg0, arg1);
    if (sp34 < 0x79) {
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 + (0.5833333333333334);
        arg1->unkC->unk30->unk8 = arg1->unkC->unk30->unk8 + (0.24166666666666667);
        arg1->unkC->unk30->unkC = arg1->unkC->unk30->unkC + (-0.33666666666666667);
    }
    if (sp34 >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk14->unk22 = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)gObj076PlayerActsGfx | 0x40000000;
        sndPlay(0x18A);
        sp24 = evtFlagTest(0x135) == 0;
        sp28 = evtFlagTest(0x134) == 0;
        sp2C = evtFlagTest(0x133) == 0;
        arg0->unk99 = (((4 - (evtFlagTest(0x136) == 0)) - sp2C) - sp28) - sp24;
        if (arg0->unk99 == 1) goto L1;
        if (arg0->unk99 == 2) goto L2;
        if (arg0->unk99 == 3) goto L3;
        if (arg0->unk99 != (sp34 = 4)) goto end;
        if (1) goto L4;
    L1:
        sp38.c = 5.0f; sp38.a.plain = 0x1000;
        sp38.b.ordered = 0x04100043;
        func_801C2F0C(4, (s32)&sp38);
        goto end;
    L2:
        sp38.a.ordered = 0x1000; sp38.b.ordered = 0x0410002C; sp38.c = 5.0f;
        func_801C2F0C(4, (s32)&sp38);
        goto end;
    L3:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80026; sp38.c = 3.0f;
        func_801C2F0C(4, (s32)&sp38);
        goto end;
    L4:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80032; sp38.c = 10.0f;
        func_801C2F0C(4, (s32)&sp38);
    end:
        gobjSetMidProc(arg0, obj076PlayerAct5Orbit);
    }
}
