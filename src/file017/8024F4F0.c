#include "common.h"

#define func_8024FB5C func_8024FB5C__func_8024F4F0

typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } func_8024F4F0_V;

typedef struct func_8024F4F0_Inner {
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
} func_8024F4F0_Inner;

typedef struct func_8024F4F0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024F4F0_Inner *unk30;
} func_8024F4F0_Node;

typedef struct func_8024F4F0_Args {
    func_8024F4F0_Node *unk0;
    func_8024F4F0_Node *unk4;
    func_8024F4F0_Node *unk8;
    func_8024F4F0_Node *unkC;
    func_8024F4F0_Node *unk10;
    func_8024F4F0_Node *unk14;
    func_8024F4F0_Node *unk18;
    func_8024F4F0_Node *unk1C;
} func_8024F4F0_Args;

typedef struct func_8024F4F0_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_8024F4F0_Ctx;

extern void func_800058DC();
extern void func_8012C89C(void *, s32, s32, u16);
extern void func_80005E44(void *, void *);
extern void func_80006214(void *);
extern void func_8001F74C(void *);
extern void func_8012CF8C(void *, void *, s32, s32);
extern s32 func_8012C97C(s32, s32);
extern void func_8024FB5C();
extern func_8024F4F0_V D_80164F40;
extern u8 D_801BBBF0[];
extern u8 D_8017AF38[];
extern u8 D_8017AF90[];
extern u8 D_80259290[];
extern u8 D_80259330[];
extern u8 D_802593D8[];
extern u8 D_80259428[];

void func_8024F4F0(func_8024F4F0_Ctx *arg0, func_8024F4F0_Args *arg1) {
    s32 sp30[4];

    *(func_8024F4F0_V *) sp30 = D_80164F40;
    sp30[1] = 0x80000900;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000900;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000900;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000900;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000600;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000600;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000900;
    func_80005E44(arg0, sp30);
    sp30[1] = 0x80000300;
    func_80005E44(arg0, sp30);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0x302, 0xA);
    arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x500;
    arg1->unk0->unk30->unk30 = (s32) D_80259290 | 0x40000000;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk0->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk0->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk0->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 1, 0x302, 0x10);
    arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
    arg1->unk4->unk30->unk30 = (s32) D_8017AF38 | 0x40000000;
    arg1->unk4->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk4->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk4->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk4->unk30->unk4F = D_801BBBF0[0xF35];
    arg1->unk4->unk22 = 0;
    func_8012C89C(arg0, 2, 0x302, 0x2B);
    arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x400;
    arg1->unk8->unk30->unk30 = (s32) D_8017AF38 | 0x40000000;
    arg1->unk8->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unk8->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unk8->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unk8->unk30->unk4F = D_801BBBF0[0xF35];
    arg1->unk8->unk22 = 0;
    func_8012C89C(arg0, 3, 0x302, 0x17);
    arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x400;
    arg1->unkC->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    arg1->unkC->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->unkC->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->unkC->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->unkC->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 4, 0x302, 0x13);
    func_8012CF8C(arg0, (u8 *) arg1->unk10->unk30 + 0x40, 0x2F8, 0x13);
    arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x4100;
    arg1->unk10->unk30->unk30 = (s32) D_80259330 | 0x40000000;
    arg1->unk10->unk30->unk48 = 0x14;
    arg1->unk10->unk30->unk49 = 0x14;
    arg1->unk10->unk30->unk4A = 0xFF;
    arg1->unk10->unk30->unk4B = 0x80;
    arg1->unk10->unk30->unk4C = 0;
    arg1->unk10->unk30->unk4D = 0;
    arg1->unk10->unk30->unk4E = 0xFF;
    arg1->unk10->unk30->unk4F = 0xFF;
    arg1->unk10->unk22 = 0;
    func_8012C89C(arg0, 5, 0x302, 0x19);
    func_8012CF8C(arg0, (u8 *) arg1->unk14->unk30 + 0x40, 0x2F8, 0x11);
    arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x4100;
    arg1->unk14->unk30->unk30 = (s32) D_80259330 | 0x40000000;
    arg1->unk14->unk30->unk48 = 0xFF;
    arg1->unk14->unk30->unk49 = 0x64;
    arg1->unk14->unk30->unk4A = 0xAA;
    arg1->unk14->unk30->unk4B = 0xCC;
    arg1->unk14->unk30->unk4C = 0;
    arg1->unk14->unk30->unk4D = 0;
    arg1->unk14->unk30->unk4E = 0xFF;
    arg1->unk14->unk30->unk4F = 0xFF;
    arg1->unk14->unk22 = 0;
    func_8012C89C(arg0, 6, 0x302, 0x2D);
    arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x100;
    arg1->unk18->unk30->unk30 = (s32) D_802593D8 | 0x40000000;
    arg1->unk18->unk30->unk4 = 0.0f;
    arg1->unk18->unk30->unk8 = 0.0f;
    arg1->unk18->unk30->unkC = 0.0f;
    arg1->unk18->unk30->unk48 = 0;
    arg1->unk18->unk30->unk48 = 0;
    arg1->unk18->unk30->unk4A = 0;
    arg1->unk18->unk30->unk4B = 0xFF;
    arg1->unk18->unk30->unk12 = 0;
    arg1->unk18->unk22 = 1;
    func_8012C89C(arg0, 7, 3, 1);
    arg1->unk1C->unk30->unk24 = arg1->unk1C->unk30->unk24 | 0x60100;
    arg1->unk1C->unk30->unk30 = (s32) D_80259428 | 0x40000000;
    arg1->unk1C->unk30->unk18 = 10.0f;
    arg1->unk1C->unk30->unk1C = 10.0f;
    arg1->unk1C->unk30->unk20 = 10.0f;
    arg1->unk1C->unk30->unk48 = 0xFF;
    arg1->unk1C->unk30->unk49 = 0xFF;
    arg1->unk1C->unk30->unk4A = 0xFF;
    arg1->unk1C->unk30->unk4B = 0;
    arg1->unk1C->unk22 = 0;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk2C = 0x800;
    arg0->unk74 = func_8012C97C(0x302, 0xB);
    func_8001F74C(arg0);
    func_800058DC((s32) arg0, (void *) func_8024FB5C);
}
#undef func_8024FB5C

#define func_8024FC74 func_8024FC74__func_8024FB5C

typedef struct func_8024FB5C_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} func_8024FB5C_Ctx;

typedef struct func_8024FB5C_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8024FB5C_Inner;

typedef struct func_8024FB5C_Node {
    u8 pad0[0x30];
    func_8024FB5C_Inner *unk30;
} func_8024FB5C_Node;

typedef struct func_8024FB5C_Args {
    u8 pad0[0x1C];
    func_8024FB5C_Node *unk1C;
} func_8024FB5C_Args;

extern void func_801339D0();
extern s32 func_80133A24(s32);
extern s32 func_80126944(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void func_801FBB30(void);
extern void func_8024FC74();

void func_8024FB5C(func_8024FB5C_Ctx *arg0, func_8024FB5C_Args *arg1) {
    if (func_80126944() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (func_80133A24(0x12F) != 0) {
        func_801339D0(0x12F);
        func_801FBB30();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = 125.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = -142.0f;
        D_801BBBF0[0x204] = 0xFF;
        D_801BBBF0[0x205] = 0xFF;
        D_801BBBF0[0x206] = 0xFF;
        D_801BBBF0[0x207] = 0xFF;
        D_801BBBF0[0x208] = 0xFF;
        D_801BBBF0[0x209] = 0xC8;
        D_801BBBF0[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        func_801339D0(0x131, arg1);
        func_801339D0(0x132);
        func_800058DC(arg0, &func_8024FC74);
    }
}
#undef func_8024FC74





#define func_8024FEC4 func_8024FEC4__func_8024FC74

typedef struct func_8024FC74_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x1C];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
} func_8024FC74_Obj;
typedef struct func_8024FC74_Ent {
    u8 pad0[0x2C];
    func_8024FC74_Obj *unk2C;
} func_8024FC74_Ent;
typedef struct func_8024FC74_G {
    u8 pad0[0xE0];
    func_8024FC74_Ent *unkE0;
    u8 padE4[4];
    func_8024FC74_Ent *unkE8;
} func_8024FC74_G;
typedef struct func_8024FC74_Arg {
    u8 pad0[0x3C];
    s16 unk3C;
} func_8024FC74_Arg;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern void func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_8025D330[];

extern s32 D_8025DE00;
extern void func_8024FEC4();

void func_8024FC74(func_8024FC74_Arg *arg0, s32 arg1) {
    u16 sp66;
    func_8024FC74_Obj *obj;
    f32 sp5C;
    f32 c;
#define g ((func_8024FC74_G *)D_801BBBF0)

    sp5C = func_8001EAD0(g->unkE0->unk2C->unk12);
    c = func_8001EB64(g->unkE0->unk2C->unk12);
    obj = g->unkE0->unk2C;
    if (D_801C3DC8(arg0, obj->unk4, obj->unk8 + 18.0f, obj->unkC,
            sp5C * 40.0f + obj->unk4, obj->unk8 + 15.0f,
            c * 40.0f + obj->unkC, 0.100000001f, 35.0f) == 0
        || func_801C3D20(g->unkE8->unk2C->unk30, g->unkE8->unk2C->unk38, 10.0f) != 0) {
        sp66 = func_8001EF38(125.0 - g->unkE0->unk2C->unk4, (-142.0) - g->unkE0->unk2C->unkC);
        sp5C = func_8001EAD0(sp66);
        func_8011AAF4(D_8025D330, 0x269, arg0, 0, 1, 0.0f, 125.0 - sp5C * 70.0f, 15.0f + g->unkE0->unk2C->unk8,
            (-142.0) - func_8001EB64(sp66) * 70.0f, 0.0f, 125.0f, 14.0f, -142.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DE00 = func_8015105C(0xFC);
        func_800058DC(arg0, func_8024FEC4);
    }
}
#undef func_8024FEC4

typedef struct func_8024FEC4_Struct { u8 pad0[0x3C]; u16 unk3C; } func_8024FEC4_Struct;
typedef struct func_8024FEC4_Obj { u8 pad0[0x2C]; func_8024F4F0_Inner *unk2C; } func_8024FEC4_Obj;
typedef struct func_8024FEC4_Glob { u8 pad0[0xE0]; func_8024FEC4_Obj *unkE0; } func_8024FEC4_Glob;
extern s32 func_8024CF9C(f32, f32, f32);
extern void func_80020718(s32);
extern s32 func_801512CC(s32, f32, f32, f32);
extern void func_80151430(s32, s32);
extern void func_801515B0(s32, u8, s32);
extern s32 func_801516CC(s32);
extern void D_80151700(s32, u8, void *);
extern s32 func_801517CC(s32);
extern u8 D_8017BAD8[];

#define func_8025006C func_8025006C__decl339
extern u8 func_8025006C[];

void func_8024FEC4(func_8024FEC4_Struct *arg0, s32 arg1) {
    s32 i;
    u8 j;
    u16 t;
    func_8024F4F0_Inner *p;
    func_8024F4F0_Inner *q;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        func_8024CF9C(125.0f, 0.100000001f, -142.0f);
        p = ((func_8024FEC4_Glob *)D_801BBBF0)->unkE0->unk2C;
        ((func_8024FEC4_Glob *)D_801BBBF0)->unkE0->unk2C->unk12 = func_8001EF38(125.0 - p->unk4, (-142.0) - p->unkC);
        func_80020718(0x182);
    }
    if (t >= 0x1E && func_801517CC(D_8025DE00) != 0) {
        func_801512CC(D_8025DE00, 125.0f, 0.0f, -142.0f);
        q = ((func_8024FEC4_Glob *)D_801BBBF0)->unkE0->unk2C;
        func_80151430(D_8025DE00, func_8001EF38(q->unk4 - 125.0, q->unkC - (-142.0)) & 0xFFFF);
        i = 0;
        if (func_801516CC(D_8025DE00) > 0) {
            do {
                j = i;
                D_80151700(D_8025DE00, j, D_8017BAD8);
                func_801515B0(D_8025DE00, j, 0);
                i++;
            } while (i < func_801516CC(D_8025DE00));
        }
        arg0->unk3C = 0;
        func_800058DC(arg0, func_8025006C);
    }
}
#undef func_8025006C

#define func_8012C6B4 func_8012C6B4__func_8025006C
#define func_8025022C func_8025022C__func_8025006C
#define func_8025022C_Struct func_8025022C_Struct__func_8025006C
#define func_80251574 func_80251574__func_8025006C
#define func_80380F94 func_80380F94__func_8025006C
extern s32 func_8012C6B4(s32);
typedef struct func_8025022C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_8025022C_Struct;
void func_8025022C(func_8025022C_Struct *arg0, s32 arg1);
extern void func_80251574();
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);

typedef struct func_8025006C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_8025006C_Struct;

#undef func_8012C6B4
#undef func_8025022C
#undef func_8025022C_Struct
#undef func_80251574
#undef func_80380F94
#define func_8012C6B4 func_8012C6B4__func_8025006C_e4825acb
#define func_8025022C func_8025022C__func_8025006C_e4825acb
#define func_8025022C_Struct func_8025022C_Struct__func_8025006C_e4825acb
#define func_80251574 func_80251574__func_8025006C_e4825acb
#define func_80380F94 func_80380F94__func_8025006C_e4825acb
extern s32 func_8012C6B4(s32);
typedef struct func_8025022C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_8025022C_Struct;
void func_8025022C(func_8025022C_Struct *arg0, s32 arg1);
extern void func_80251574();
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);


void func_8025006C(func_8025022C_Struct *arg0, s32 arg1) {
    f32 sp4C;
    f32 sp48;
    s32 t;
    s32 d;
    u16 s;
    s32 sp38;
    f32 sp34;
    s32 sp30;

    s = arg0->unk3C;
    arg0->unk3C = s + 1;
    func_80251574(arg0, arg1);
    if (s == 5) {
        func_80020718(0x183);
    }
    if (s < 0x19) {
        d = 10;
    } else {
        d = 2;
    }
    if ((s % d) == 0) {
        sp4C = (f32)func_8012C6B4(0x2000);
        sp48 = (f32)(1.0 + ((f64)func_8012C6B4(0x64) / 100.0));
        t = (s32)sp4C;
        sp30 = (s16)t;
        sp34 = func_8001EAD0((s16)t);
        sp38 = func_8012C6B4(0x64);
        func_80380F94((f32)((f64)(sp34 * sp48) + 125.0), (f32)(((f64)(f32)sp38 / 10.0) + 10.0f), (f32)((f64)(func_8001EB64(*(s16 *)((u8 *)&sp30 + 2)) * sp48) + -142.0), 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        func_800058DC(arg0, func_8025022C);
    }
}
#undef func_8012C6B4
#undef func_8025022C
#undef func_8025022C_Struct
#undef func_80251574
#undef func_80380F94
#define func_8012C6B4 func_8012C6B4__func_8025006C
#define func_8025022C func_8025022C__func_8025006C
#define func_8025022C_Struct func_8025022C_Struct__func_8025006C
#define func_80251574 func_80251574__func_8025006C
#define func_80380F94 func_80380F94__func_8025006C
#undef func_8012C6B4
#undef func_8025022C
#undef func_8025022C_Struct
#undef func_80251574
#undef func_80380F94

#define func_80251574 func_80251574__func_8025022C

typedef struct func_8025022C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_8025022C_Struct;

extern void func_802502F0();
extern void func_80251574();
extern void func_801C4058(void *, s32, f32, s32);
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);

void func_8025022C(func_8025022C_Struct *arg0, s32 arg1)
{
    u16 temp_s1 = arg0->unk3C;
    arg0->unk3C = temp_s1 + 1;
    func_80251574((void *)arg0, arg1);
    if (temp_s1 >= 0x3C) {
        if (temp_s1 == 0x3C) {
            func_80020718(0x184);
        }
        func_801C4058(arg0, 0x3F19999A, 0.0f, 0x16);
        if ((temp_s1 % 10) == 0) {
            func_80380F94(125.0f, 0.0f, -142.0f, 0.0f, 0.0f, 0.0f, 0xA);
        }
    }
    if (temp_s1 >= 0x5A) {
        arg0->unk3C = 0;
        func_800058DC(arg0, func_802502F0);
    }
}
#undef func_80251574

#define D_801C4058 D_801C4058__func_802502F0
#define D_80259274 D_80259274__func_802502F0
#define func_80133980 func_80133980__func_802502F0
#define func_8015115C func_8015115C__func_802502F0
#define func_801516CC func_801516CC__func_802502F0
#define func_8024CF18 func_8024CF18__func_802502F0
#define func_802503CC func_802503CC__func_802502F0
#define func_802503CC_Arg1 func_802503CC_Arg1__func_802502F0
#define func_802503CC_Struct func_802503CC_Struct__func_802502F0
#define func_802503CC_Sub func_802503CC_Sub__func_802502F0
#define func_80251574 func_80251574__func_802502F0
#define func_80251574_Struct func_80251574_Struct__func_802502F0
struct func_802503CC_Sub {
    u8 pad[0x22];
    u8 unk22;
};
struct func_802503CC_Arg1 {
    u8 pad[0x1C];
    struct func_802503CC_Sub *unk1C;
};
struct func_802503CC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void func_802503CC(struct func_802503CC_Struct *arg0, struct func_802503CC_Arg1 *arg1);
typedef struct func_80251574_Struct {
    u8 pad[0x96];
    u16 f96;
} func_80251574_Struct;
extern void func_80251574(func_80251574_Struct *arg0, s32 arg1);
struct func_8024B444_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct func_8024B444_Sub {
    u8 pad[0x22];
    u8 unk22;
};
struct func_8024B444_Arg1 {
    u8 pad[0x18];
    struct func_8024B444_Sub *unk18;
};
void func_8024CF18(s32 arg0, u8 arg1);
extern void func_8015115C(s32, void *);
extern u8 D_80259274[];
extern void D_801C4058(void *, f32, f32, s32);
extern void func_80133980(s32 arg0);
extern s32 func_801516CC(s32 arg0);
struct func_8024B444_Struct;
struct func_8024B444_Arg1;

void func_802502F0(struct func_802503CC_Struct *arg0)
{
    s32 i;
    u16 t;
extern void func_80251574();
    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    func_80251574();
    D_801C4058(arg0, 0.0f, -0.4f, 0);
    if ((s32)t >= 0x2D) {
        func_80133980(0x131);
        arg0->unk3C = 0;
        for (i = 1; i < func_801516CC(D_8025DE00); i++) {
            func_8024CF18(D_8025DE00, i);
        }
        func_8015115C(D_8025DE00, D_80259274);
        func_80020718(0x185);
        func_800058DC((s32)arg0, (void (*)())((void (*)(struct func_8024B444_Struct *arg0, struct func_8024B444_Arg1 *arg1))func_802503CC));
    }
}
#undef D_801C4058
#undef D_80259274
#undef func_80133980
#undef func_8015115C
#undef func_801516CC
#undef func_8024CF18
#undef func_802503CC
#undef func_802503CC_Arg1
#undef func_802503CC_Struct
#undef func_802503CC_Sub
#undef func_80251574
#undef func_80251574_Struct

#define func_801516CC func_801516CC__func_802503CC
#define func_80251574 func_80251574__func_802503CC

struct func_802503CC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct func_802503CC_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct func_802503CC_Arg1 {
    u8 pad[0x1C];
    struct func_802503CC_Sub *unk1C;
};

extern void func_80251574();
extern void func_80133980(s32 arg0);
extern s32 func_801516CC(s32 arg0);
extern void func_80151700(s32, s32, void *);
#define func_802504AC func_802504AC__decl515
extern u8 func_802504AC[];

void func_802503CC(struct func_802503CC_Struct *arg0, struct func_802503CC_Arg1 *arg1) {
    s32 var_s0;

    func_80251574();
    func_801C4058(arg0, 0xBE99999A, 0.0f, -0x22);
    if (arg0->unk3C++ >= 0x5A) {
        func_80133980(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < func_801516CC(D_8025DE00); var_s0++) {
            func_80151700(D_8025DE00, var_s0 & 0xFF, D_8017BAD8);
        }
        func_800058DC(arg0, func_802504AC);
    }
}
#undef func_802504AC
#undef func_801516CC
#undef func_80251574

#define D_801C4058 D_801C4058__func_802504AC
#define func_8024F4F0_Args func_8024F4F0_Args__func_802504AC
#define func_8024F4F0_Inner func_8024F4F0_Inner__func_802504AC
#define func_8024F4F0_Node func_8024F4F0_Node__func_802504AC
#define func_8024FB5C_Ctx func_8024FB5C_Ctx__func_802504AC
#define func_8024FEC4_Obj func_8024FEC4_Obj__func_802504AC
#define func_802503CC_Struct func_802503CC_Struct__func_802504AC
#define func_80250730 func_80250730__func_802504AC
#define func_80250730_StructA func_80250730_StructA__func_802504AC
#define func_80250730_StructB func_80250730_StructB__func_802504AC
#define func_80250730_StructC func_80250730_StructC__func_802504AC
#define func_80251574 func_80251574__func_802504AC
#define func_80251574_Struct func_80251574_Struct__func_802504AC
extern void D_801C4058(void *, f32, f32, s32);
typedef struct func_8024F4F0_Inner {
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
} func_8024F4F0_Inner;
typedef struct func_8024F4F0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024F4F0_Inner *unk30;
} func_8024F4F0_Node;
typedef struct func_8024F4F0_Args {
    func_8024F4F0_Node *unk0;
    func_8024F4F0_Node *unk4;
    func_8024F4F0_Node *unk8;
    func_8024F4F0_Node *unkC;
    func_8024F4F0_Node *unk10;
    func_8024F4F0_Node *unk14;
    func_8024F4F0_Node *unk18;
    func_8024F4F0_Node *unk1C;
} func_8024F4F0_Args;
typedef struct func_8024FB5C_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} func_8024FB5C_Ctx;
typedef struct func_8024FEC4_Obj { u8 pad0[0x2C]; func_8024F4F0_Inner *unk2C; } func_8024FEC4_Obj;
struct func_802503CC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
typedef struct func_80250730_StructB { u8 pad[0x4B]; u8 unk4B; } func_80250730_StructB;
typedef struct func_80250730_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; func_80250730_StructB *unk30; } func_80250730_StructA;
typedef struct func_80250730_StructC { u8 pad[0x1C]; func_80250730_StructA *unk1C; } func_80250730_StructC;
void func_80250730(struct func_802503CC_Struct *arg0, func_80250730_StructC *arg1);
extern void func_80251574();
typedef struct func_80251574_Struct {
    u8 pad[0x96];
    u16 f96;
} func_80251574_Struct;


typedef struct func_802504AC_StructGlobal {
    u8 pad0[0xE0];
    func_8024FEC4_Obj *unkE0;
    u8 padE4[0x1B8];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0xC7C];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    u8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
    u8 padF2F[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} func_802504AC_StructGlobal;

typedef struct func_802504AC_StructFrame {
    s32 frame;
    s32 pad;
} func_802504AC_StructFrame;

#define G (*(func_802504AC_StructGlobal *)D_801BBBF0)

void func_802504AC(func_8024FB5C_Ctx *arg0, func_8024F4F0_Args *arg1) {
    func_802504AC_StructFrame slot;
    s32 *framep = &slot.frame;
    s32 i;
    s32 old;

    old = arg0->unk3C;
    slot.frame = old;
    arg0->unk3C = old + 1;
    func_80251574((func_80251574_Struct *)arg0, (s32)arg1);
    D_801C4058(arg0, 0.0f, 0.0f, -0x22);
    if (arg0->unk98 < 0xFB) {
        arg0->unk98 += 4;
    }
    i = 0;
    if (func_801516CC(D_8025DE00) > 0) {
        do {
            func_801515B0(D_8025DE00, i, arg0->unk98);
            i++;
        } while (i < func_801516CC(D_8025DE00));
    }
    if (*framep >= 0x34) {
        if (*framep == 0x34) {
            func_80020718(0x186);
        }
        if ((u32)(*framep % 4) < 1U) {
            func_80380F94(125.0f, 0.0f, -142.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        arg1->unk1C->unk30->unk4B += 0x10;
        if (arg1->unk1C->unk30->unk4B >= 0xF0) {
            arg1->unk1C->unk30->unk4B = 0xFF;
            arg1->unk18->unk22 = 0;
            arg1->unk10->unk22 = 1;
            arg1->unk14->unk22 = 1;
            arg1->unk8->unk22 = 1;
            G.unkE0->unk2C->unk4 += func_8001EAD0(G.unkE0->unk2C->unk12) * 20.0f;
            G.unkE0->unk2C->unkC += func_8001EB64(G.unkE0->unk2C->unk12) * 20.0f;
            G.unkF20 = 0;
            G.unkF21 = 0;
            G.unkF22 = 1;
            G.unkF23 = 0xA0;
            G.unkF24 = 0xFF;
            G.unkF25 = 0xA0;
            G.unkF26 = 0x1E;
            G.unkF27 = 0x5A;
            G.unkF28 = 0x2D;
            G.unkF29 = 0xFF;
            G.unkF2A = 0xFF;
            G.unkF2B = 0xFF;
            G.unkF2C = 0;
            G.unkF2D = -0x76;
            G.unkF2E = -0x48;
            G.unkF32 = 0;
            G.unkF33 = 0;
            G.unkF34 = 0;
            G.unkF35 = 0xB9;
            G.unk29C = 5.0f;
            G.unk2A0 = 200.0f;
            arg0->unk3C = 0;
            func_800058DC(arg0, func_80250730);
        }
    }
}
#undef G
#undef D_801C4058
#undef func_8024F4F0_Args
#undef func_8024F4F0_Inner
#undef func_8024F4F0_Node
#undef func_8024FB5C_Ctx
#undef func_8024FEC4_Obj
#undef func_802503CC_Struct
#undef func_80250730
#undef func_80250730_StructA
#undef func_80250730_StructB
#undef func_80250730_StructC
#undef func_80251574
#undef func_80251574_Struct



#define func_802508F0 func_802508F0__func_80250730
#define func_80251750 func_80251750__func_80250730

typedef struct func_80250730_StructB { u8 pad[0x4B]; u8 unk4B; } func_80250730_StructB;
typedef struct func_80250730_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; func_80250730_StructB *unk30; } func_80250730_StructA;
typedef struct func_80250730_StructC { u8 pad[0x1C]; func_80250730_StructA *unk1C; } func_80250730_StructC;

extern u8 D_8025D378[];
extern u8 D_80259280[];

extern s16 func_80151478(s32);
extern void func_80251750();
void func_802508F0(struct func_802503CC_Struct *arg0, void *arg1);
extern void func_8015115C(s32, void *);

#undef func_802508F0
#undef func_80251750
#define func_802503CC_Struct func_802503CC_Struct__func_80250730_a2f3edfb
#define func_80250730_StructA func_80250730_StructA__func_80250730_a2f3edfb
#define func_80250730_StructB func_80250730_StructB__func_80250730_a2f3edfb
#define func_80250730_StructC func_80250730_StructC__func_80250730_a2f3edfb
#define func_802508F0 func_802508F0__func_80250730_a2f3edfb
#define func_80251750 func_80251750__func_80250730_a2f3edfb
struct func_802503CC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
typedef struct func_80250730_StructB { u8 pad[0x4B]; u8 unk4B; } func_80250730_StructB;
typedef struct func_80250730_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; func_80250730_StructB *unk30; } func_80250730_StructA;
typedef struct func_80250730_StructC { u8 pad[0x1C]; func_80250730_StructA *unk1C; } func_80250730_StructC;



extern void func_80251750();
void func_802508F0(struct func_802503CC_Struct *arg0, void *arg1);

void func_80250730(struct func_802503CC_Struct__func_802504AC *arg0, func_80250730_StructC *arg1) {
    s16 sp66;
    s32 sp60;
    f32 sp5C;
    f32 sp58;

    sp60 = arg0->unk3C++;
    func_80251750(arg0, arg1);
    if (sp60 >= 0x14) {
        if (sp60 == 0x14) {
            sp66 = func_80151478(D_8025DE00);
            sp58 = func_8001EAD0(sp66);
            sp5C = func_8001EB64(sp66);
            func_8011AAF4(D_8025D378, 0x362, arg0, 0, 1, 0.0f, (f32) ((f64) (sp58 * 100.0f) + 125.0), 45.0f, (f32) ((f64) (sp5C * 100.0f) + (-142.0)), 0.0f, 125.0f, 12.0f, -142.0f, 0.0f, 35.0f, -1, -1);
            func_8015115C(D_8025DE00, D_80259280);
            func_80020718(0x227);
        } else {
            func_801C4058(arg0, 0xBE19999A, -0.25f, 0);
        }
        arg1->unk1C->unk30->unk4B -= 4;
        if (arg1->unk1C->unk30->unk4B >= 0xFC) {
            arg1->unk1C->unk22 = 0;
            arg0->unk3C = 0;
            func_800058DC(arg0, func_802508F0);
        }
    }
}
#undef func_802503CC_Struct
#undef func_80250730_StructA
#undef func_80250730_StructB
#undef func_80250730_StructC
#undef func_802508F0
#undef func_80251750
#define func_802508F0 func_802508F0__func_80250730
#define func_80251750 func_80251750__func_80250730
#undef func_802508F0
#undef func_80251750

#define func_80250A98 func_80250A98__func_802508F0
#define func_80251750 func_80251750__func_802508F0

extern s32 func_8012C6B4(s32);
extern void func_801C2F0C(s32, s32);
extern void func_801FA2E0();
extern s32 func_801270C0(s32);

extern void func_80251750();
extern void func_80250A98();

void func_802508F0(struct func_802503CC_Struct *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C++;
    func_80251750((void *)arg0, arg1);
    if (t < 0x3C && !(t % 2)) {
        sp44 = func_8012C6B4(0x2000);
        sp40 = func_8012C6B4(0x1E) / 10.0 + 2.0;
        func_80380F94(func_8001EAD0((s32)sp44) * sp40 + 125.0, 14.0f, func_8001EB64((s32)sp44) * sp40 + (-142.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (t < 0x78) {
        func_801C4058(arg0, 0xBE19999A, -0.25f, 0);
    }
    if (t == 0x78) {
        func_801FA2E0();
    }
    if (t >= 0x96 && func_801270C0(D_8025DE00) != 0) {
        func_801C2F0C(1, 0);
        func_800058DC(arg0, func_80250A98);
    }
}
#undef func_80250A98
#undef func_80251750

#define func_800058DC func_800058DC__func_80250A98
#define func_80250AE8 func_80250AE8__func_80250A98

extern void func_80126968();
extern void func_801268CC(s32);
extern void func_80020744(s32);
extern void func_800058DC(s32, void *);
extern s16 D_801BBF90[];
extern void func_80250AE8(s32 arg0);

void func_80250A98(s32 arg0, s32 arg1) {
    func_80126968();
    D_801BBF90[2] = 0x135;
    func_801268CC(0);
    func_80020744(0xA);
    func_800058DC(arg0, func_80250AE8);
}
#undef func_800058DC
#undef func_80250AE8

#define func_800058DC func_800058DC__func_80250AE8
#define func_80250B54 func_80250B54__func_80250AE8
#define func_80251750 func_80251750__func_80250AE8

extern void func_80251750();
extern void func_800058DC(s32, void *);
extern void func_80250B54();

void func_80250AE8(s32 arg0) {
    func_80251750();
    if (func_80133A24(0x135) != 0) {
        if (func_80126944() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            func_801FBB30();
            func_800058DC(arg0, func_80250B54);
        }
    }
}
#undef func_800058DC
#undef func_80250B54
#undef func_80251750

/* starting point: func_80252E78 (file017), whose assembly is 99% the same as this function's */

extern s32 func_801C42DC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
extern s32 func_801C3DC8(void *, s32, s32, s32, f32, f32, f32, f32, f32);

extern void func_80250C9C();

typedef struct func_80250B54_StructObj {
    u8 pad[0x3C];
    s16 unk3C;
} func_80250B54_StructObj;

void func_80250B54(func_80250B54_StructObj *arg0) {
    extern void func_80251750();
    func_80251750();
    func_801C42DC(0xFF, 0xFF, 0xFF, D_801BBBF0[0xF23], D_801BBBF0[0xF24], D_801BBBF0[0xF25], (s8)D_801BBBF0[0xF26], (s8)D_801BBBF0[0xF27], (s8)D_801BBBF0[0xF28], D_801BBBF0[0xF29], D_801BBBF0[0xF2A], D_801BBBF0[0xF2B], (s8)D_801BBBF0[0xF2C], (s8)D_801BBBF0[0xF2D], (s8)D_801BBBF0[0xF2E], D_801BBBF0[0xF32], D_801BBBF0[0xF33], D_801BBBF0[0xF34], D_801BBBF0[0xF35], *(f32 *)&D_801BBBF0[0x29C], *(f32 *)&D_801BBBF0[0x2A0], 2, 0.0f);
    if (func_801C3DC8(arg0, 0x43250000, 0x42B00000, 0xC33E0000, 134.0f, 223.0f, 150.0f, 0.100000001f, 35.0f) == 0) {
        arg0->unk3C = 0;
        func_80020718(0x150);
        func_800058DC(arg0, func_80250C9C);
    }
}



#define D_802592E0 D_802592E0__func_80250C9C
#define D_8025D570 D_8025D570__func_80250C9C
#define D_8025D578 D_8025D578__func_80250C9C
#define D_8025D580 D_8025D580__func_80250C9C
#define func_8024F4F0_Args func_8024F4F0_Args__func_80250C9C
#define func_8024F4F0_Inner func_8024F4F0_Inner__func_80250C9C
#define func_8024F4F0_Node func_8024F4F0_Node__func_80250C9C
#define func_80250F04 func_80250F04__func_80250C9C
#define func_80251750 func_80251750__func_80250C9C
#define func_80251750_StructA func_80251750_StructA__func_80250C9C
#define func_80251750_StructB func_80251750_StructB__func_80250C9C
#define func_80251750_StructC func_80251750_StructC__func_80250C9C
#define func_80251750_StructD func_80251750_StructD__func_80250C9C
#define func_80251750_StructE func_80251750_StructE__func_80250C9C
typedef struct func_8024F4F0_Inner {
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
} func_8024F4F0_Inner;
typedef struct func_8024F4F0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024F4F0_Inner *unk30;
} func_8024F4F0_Node;
typedef struct func_8024F4F0_Args {
    func_8024F4F0_Node *unk0;
    func_8024F4F0_Node *unk4;
    func_8024F4F0_Node *unk8;
    func_8024F4F0_Node *unkC;
    func_8024F4F0_Node *unk10;
    func_8024F4F0_Node *unk14;
    func_8024F4F0_Node *unk18;
    func_8024F4F0_Node *unk1C;
} func_8024F4F0_Args;
typedef struct func_80251750_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} func_80251750_StructA;
typedef struct func_80251750_StructB {
    u8 pad[0x22];
    u8 unk22;
} func_80251750_StructB;
typedef struct func_80251750_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} func_80251750_StructC;
typedef struct func_80251750_StructD {
    u8 pad[0x30];
    func_80251750_StructC *unk30;
} func_80251750_StructD;
typedef struct func_80251750_StructE {
    u8 pad[0x10];
    func_80251750_StructD *unk10;
    func_80251750_StructB *unk14;
} func_80251750_StructE;
void func_80251750(func_80251750_StructA *arg0, func_80251750_StructE *arg1);


typedef struct func_80250C9C_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} func_80250C9C_Struct;

typedef struct func_80250C9C_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} func_80250C9C_Struct2;

extern u8 D_802592E0[];
extern u8 func_80250F04[];
extern f64 D_8025D570;
extern f64 D_8025D578;
extern f64 D_8025D580;

#undef D_802592E0
#undef func_8024F4F0_Args
#undef func_8024F4F0_Inner
#undef func_8024F4F0_Node
#undef func_80250F04
#undef func_80251750
#undef func_80251750_StructA
#undef func_80251750_StructB
#undef func_80251750_StructC
#undef func_80251750_StructD
#undef func_80251750_StructE
#define D_802592E0 D_802592E0__func_80250C9C_a6b9404d
#define func_8024F4F0_Args func_8024F4F0_Args__func_80250C9C_a6b9404d
#define func_8024F4F0_Inner func_8024F4F0_Inner__func_80250C9C_a6b9404d
#define func_8024F4F0_Node func_8024F4F0_Node__func_80250C9C_a6b9404d
#define func_80250C9C_Struct func_80250C9C_Struct__func_80250C9C_a6b9404d
#define func_80250C9C_Struct2 func_80250C9C_Struct2__func_80250C9C_a6b9404d
#define func_80250F04 func_80250F04__func_80250C9C_a6b9404d
#define func_80251750 func_80251750__func_80250C9C_a6b9404d
#define func_80251750_StructA func_80251750_StructA__func_80250C9C_a6b9404d
#define func_80251750_StructB func_80251750_StructB__func_80250C9C_a6b9404d
#define func_80251750_StructC func_80251750_StructC__func_80250C9C_a6b9404d
#define func_80251750_StructD func_80251750_StructD__func_80250C9C_a6b9404d
#define func_80251750_StructE func_80251750_StructE__func_80250C9C_a6b9404d
typedef struct func_8024F4F0_Inner {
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
} func_8024F4F0_Inner;
typedef struct func_8024F4F0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024F4F0_Inner *unk30;
} func_8024F4F0_Node;
typedef struct func_8024F4F0_Args {
    func_8024F4F0_Node *unk0;
    func_8024F4F0_Node *unk4;
    func_8024F4F0_Node *unk8;
    func_8024F4F0_Node *unkC;
    func_8024F4F0_Node *unk10;
    func_8024F4F0_Node *unk14;
    func_8024F4F0_Node *unk18;
    func_8024F4F0_Node *unk1C;
} func_8024F4F0_Args;
typedef struct func_80251750_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} func_80251750_StructA;
typedef struct func_80251750_StructB {
    u8 pad[0x22];
    u8 unk22;
} func_80251750_StructB;
typedef struct func_80251750_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} func_80251750_StructC;
typedef struct func_80251750_StructD {
    u8 pad[0x30];
    func_80251750_StructC *unk30;
} func_80251750_StructD;
typedef struct func_80251750_StructE {
    u8 pad[0x10];
    func_80251750_StructD *unk10;
    func_80251750_StructB *unk14;
} func_80251750_StructE;
void func_80251750(func_80251750_StructA *arg0, func_80251750_StructE *arg1);


typedef struct func_80250C9C_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} func_80250C9C_Struct;

typedef struct func_80250C9C_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} func_80250C9C_Struct2;

extern u8 D_802592E0[];
extern u8 func_80250F04[];
void func_80250C9C(func_80250C9C_Struct *a0, func_8024F4F0_Args *arg1) {
    func_80250C9C_Struct2 sp38;
    s32 sp34;
    func_80250C9C_Struct *arg0;
    s32 sp2C;
    s32 sp28;
    s32 sp24;

    arg0 = a0;
    sp34 = arg0->unk3C++;
    func_80251750(arg0, arg1);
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
        arg1->unk0->unk30->unk30 = (u32)D_802592E0 | 0x40000000;
        func_80020718(0x18A);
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
        do {} while (0);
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
        func_800058DC(arg0, func_80250F04);
    }
}
#undef D_802592E0
#undef func_8024F4F0_Args
#undef func_8024F4F0_Inner
#undef func_8024F4F0_Node
#undef func_80250C9C_Struct
#undef func_80250C9C_Struct2
#undef func_80250F04
#undef func_80251750
#undef func_80251750_StructA
#undef func_80251750_StructB
#undef func_80251750_StructC
#undef func_80251750_StructD
#undef func_80251750_StructE
#define D_802592E0 D_802592E0__func_80250C9C
#define func_8024F4F0_Args func_8024F4F0_Args__func_80250C9C
#define func_8024F4F0_Inner func_8024F4F0_Inner__func_80250C9C
#define func_8024F4F0_Node func_8024F4F0_Node__func_80250C9C
#define func_80250F04 func_80250F04__func_80250C9C
#define func_80251750 func_80251750__func_80250C9C
#define func_80251750_StructA func_80251750_StructA__func_80250C9C
#define func_80251750_StructB func_80251750_StructB__func_80250C9C
#define func_80251750_StructC func_80251750_StructC__func_80250C9C
#define func_80251750_StructD func_80251750_StructD__func_80250C9C
#define func_80251750_StructE func_80251750_StructE__func_80250C9C
#undef D_802592E0
#undef D_8025D570
#undef D_8025D578
#undef D_8025D580
#undef func_8024F4F0_Args
#undef func_8024F4F0_Inner
#undef func_8024F4F0_Node
#undef func_80250F04
#undef func_80251750
#undef func_80251750_StructA
#undef func_80251750_StructB
#undef func_80251750_StructC
#undef func_80251750_StructD
#undef func_80251750_StructE


#undef g
#define func_80126880 func_80126880__func_80250F04
#define func_801505AC func_801505AC__func_80250F04
#define func_801C3044 func_801C3044__func_80250F04
#define func_80251350 func_80251350__func_80250F04
#define func_80251350_Struct func_80251350_Struct__func_80250F04
typedef struct func_80251350_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80251350_Struct;
extern void func_80251350(func_80251350_Struct *arg0, s32 arg1);


typedef struct { u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 angle; } func_80250F04_StructTransform;
typedef struct { u8 pad[0x2C]; func_80250F04_StructTransform *t; } func_80250F04_StructObj;
typedef struct { u8 pad[0xE0]; func_80250F04_StructObj *obj; u8 padE4[0x104]; f32 x,y,z,tx,ty,tz; u8 pad200[0xA4]; f32 a,b; u8 pad2AC[0xC8A]; u8 c[6]; s8 d[3]; u8 e[3]; s8 f[3]; u8 g[4]; } func_80250F04_StructGlobal;
typedef struct { u8 pad[0x2C]; s32 flags; u8 pad30[0xC]; u16 frame; u8 pad3E[0x5B]; u8 kind; } func_80250F04_StructA;
typedef struct { u8 pad[0x22]; u8 visible; u8 pad23[0xD]; u8 *color; } func_80250F04_StructNode;
typedef struct { u8 pad[0x24]; func_80250F04_StructNode *node; u8 pad28[0x4C]; s32 state; } func_80250F04_StructP;
typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[14]; } func_80250F04_StructS;
extern func_80250F04_StructP *func_801505AC(s32);
extern void func_80126880(s32);
extern s32 func_801C3044(void);

#define GG (*(func_80250F04_StructGlobal *)D_801BBBF0)

void func_80250F04(func_80250F04_StructA *arg0, func_80250F04_StructNode **arg1) {
    s32 fr;
    func_80250F04_StructP *p;
    f32 angle_float;
    s32 ang;
    func_80250F04_StructS sp7C;
    struct { s32 f; } sp78;
    ang = arg0->frame;
    sp78.f = ang;
    arg0->frame = ang + 1;
    if (func_801C3044() == 0) {
        switch (arg0->kind) {
        case 1:
            sp7C.a = 0x1100;
            sp7C.b = 0x01B80026;
            sp7C.d = 10;
            sp7C.c = 3.0f;
            func_801C2F0C(5, (s32)&sp7C); break;
        case 2:
            sp7C.a = 0x1100;
            sp7C.b = 0x01B80026;
            sp7C.d = 10;
            sp7C.c = 3.0f;
            func_801C2F0C(5, (s32)&sp7C); break;
        }
    }
    angle_float = ((s16)(GG.obj->t->angle + *(const u16 *)&arg0->frame * 45)) & 0x1FFF;
    ang = angle_float;
    GG.x = GG.obj->t->x - func_8001EAD0(ang) * 15.0;
    GG.y = GG.obj->t->y;
    GG.z = GG.obj->t->z - func_8001EB64(ang) * 15.0;
    GG.tx = GG.obj->t->x;
    GG.ty = GG.obj->t->y + 20.0f;
    GG.tz = GG.obj->t->z;
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c", 0x463, arg0, 0, 1, 0.0f, GG.x, GG.y, GG.z, 0.0f, GG.tx, GG.ty, GG.tz, 0.0f, 35.0f, -1, -1);
    func_801C42DC(GG.c[0],GG.c[1],GG.c[2],GG.c[3],GG.c[4],GG.c[5],GG.d[0],GG.d[1],GG.d[2],GG.e[0],GG.e[1],GG.e[2],GG.f[0],GG.f[1],GG.f[2],GG.g[0],GG.g[1],GG.g[2],GG.g[3],GG.a,GG.b,2,6.0f);
    fr = sp78.f;
    if (fr < 90) {
        ang = (u32)(255.0f - (f32)fr * 2.84444451f);
        arg1[0]->color[0x4B] = ang;
        arg1[4]->color[0x4B] = ang;
    }
    if (fr >= 150) {
        arg1[0]->visible = 0; arg1[2]->visible = 0; arg1[1]->visible = 1;
        p = func_801505AC(5); p->node->visible = 0; p->state = 0;
        p = func_801505AC(6); p->node->visible = 0; p->state = 0;
        func_80126880(8);
        arg0->flags &= ~0x800;
        func_800058DC((s32)arg0, func_80251350);
    }
}
#undef GG
#undef func_80126880
#undef func_801505AC
#undef func_801C3044
#undef func_80251350
#undef func_80251350_Struct
#define g ((func_8024FC74_G *)D_801BBBF0)



#define D_801BBCD0 D_801BBCD0__func_80251350
#define D_801BBCD8 D_801BBCD8__func_80251350
#define D_8025D4A8 D_8025D4A8__func_80251350
#define D_8025D58C D_8025D58C__func_80251350
#define func_802514F4 func_802514F4__func_80251350
#define func_802514F4_Struct func_802514F4_Struct__func_80251350
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350
struct func_802514F4_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct func_802514F4_Struct {
    s32 pad0;
    struct func_802514F4_StructInner *unk4;
};
extern void func_802514F4(s32 arg0, struct func_802514F4_Struct *arg1);

typedef struct func_80251350_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80251350_Struct_Cam;
typedef struct func_80251350_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80251350_Struct;
typedef struct func_80251350_Struct_Holder {
    u8 pad[0x2C];
    func_80251350_Struct_Cam *unk2C;
} func_80251350_Struct_Holder;

extern func_80251350_Struct_Holder *D_801BBCD0;
extern func_80251350_Struct_Holder *D_801BBCD8;
extern u8 D_8025D4A8[];
extern f32 D_8025D58C;


#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner
#define D_801BBCD0 D_801BBCD0__func_80251350_42e94071
#define D_801BBCD8 D_801BBCD8__func_80251350_42e94071
#define D_8025D4A8 D_8025D4A8__func_80251350_42e94071
#define func_80251350_Struct func_80251350_Struct__func_80251350_42e94071
#define func_80251350_Struct_Cam func_80251350_Struct_Cam__func_80251350_42e94071
#define func_80251350_Struct_Holder func_80251350_Struct_Holder__func_80251350_42e94071
#define func_802514F4 func_802514F4__func_80251350_42e94071
#define func_802514F4_Struct func_802514F4_Struct__func_80251350_42e94071
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350_42e94071
struct func_802514F4_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct func_802514F4_Struct {
    s32 pad0;
    struct func_802514F4_StructInner *unk4;
};
extern void func_802514F4(s32 arg0, struct func_802514F4_Struct *arg1);

typedef struct func_80251350_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80251350_Struct_Cam;
typedef struct func_80251350_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80251350_Struct;
typedef struct func_80251350_Struct_Holder {
    u8 pad[0x2C];
    func_80251350_Struct_Cam *unk2C;
} func_80251350_Struct_Holder;

extern func_80251350_Struct_Holder *D_801BBCD0;
extern func_80251350_Struct_Holder *D_801BBCD8;
extern u8 D_8025D4A8[];
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef func_80251350_Struct
#undef func_80251350_Struct_Cam
#undef func_80251350_Struct_Holder
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner
#define D_801BBCD0 D_801BBCD0__func_80251350_c19bb2ea
#define D_801BBCD8 D_801BBCD8__func_80251350_c19bb2ea
#define D_8025D4A8 D_8025D4A8__func_80251350_c19bb2ea
#define func_80251350_Struct func_80251350_Struct__func_80251350_c19bb2ea
#define func_80251350_Struct_Cam func_80251350_Struct_Cam__func_80251350_c19bb2ea
#define func_80251350_Struct_Holder func_80251350_Struct_Holder__func_80251350_c19bb2ea
#define func_802514F4 func_802514F4__func_80251350_c19bb2ea
#define func_802514F4_Struct func_802514F4_Struct__func_80251350_c19bb2ea
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350_c19bb2ea
struct func_802514F4_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct func_802514F4_Struct {
    s32 pad0;
    struct func_802514F4_StructInner *unk4;
};
void func_802514F4(s32 arg0, struct func_802514F4_Struct *arg1);


typedef struct func_80251350_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80251350_Struct_Cam;
typedef struct func_80251350_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80251350_Struct;
typedef struct func_80251350_Struct_Holder {
    u8 pad[0x2C];
    func_80251350_Struct_Cam *unk2C;
} func_80251350_Struct_Holder;

extern func_80251350_Struct_Holder *D_801BBCD0;
extern func_80251350_Struct_Holder *D_801BBCD8;
extern u8 D_8025D4A8[];
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_80251350_Struct
#undef func_80251350_Struct_Cam
#undef func_80251350_Struct_Holder
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner
#define D_801BBCD0 D_801BBCD0__func_80251350_e759930d
#define D_801BBCD8 D_801BBCD8__func_80251350_e759930d
#define func_80251350_Struct func_80251350_Struct__func_80251350_e759930d
#define func_80251350_Struct_Cam func_80251350_Struct_Cam__func_80251350_e759930d
#define func_80251350_Struct_Holder func_80251350_Struct_Holder__func_80251350_e759930d
#define func_802514F4 func_802514F4__func_80251350_e759930d
#define func_802514F4_Struct func_802514F4_Struct__func_80251350_e759930d
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350_e759930d
struct func_802514F4_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct func_802514F4_Struct {
    s32 pad0;
    struct func_802514F4_StructInner *unk4;
};
void func_802514F4(s32 arg0, struct func_802514F4_Struct *arg1);


typedef struct func_80251350_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80251350_Struct_Cam;
typedef struct func_80251350_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80251350_Struct;
typedef struct func_80251350_Struct_Holder {
    u8 pad[0x2C];
    func_80251350_Struct_Cam *unk2C;
} func_80251350_Struct_Holder;

extern func_80251350_Struct_Holder *D_801BBCD0;
extern func_80251350_Struct_Holder *D_801BBCD8;
void func_80251350(func_80251350_Struct *arg0, s32 arg1) {
    f32 fieldOfView = 35.0f;
    f32 sp50;

    sp50 = func_8001EAD0(D_801BBCD0->unk2C->unk12);
    if (D_801C3DC8(arg0, (f32) ((f64) D_801BBCD0->unk2C->unk4 - ((f64) sp50 * 40.0)), D_801BBCD0->unk2C->unk8 + 20.0f, (f32) ((f64) D_801BBCD0->unk2C->unkC - ((f64) func_8001EB64(D_801BBCD0->unk2C->unk12) * 40.0)), D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 17.0f, D_801BBCD0->unk2C->unkC, (0.2f), fieldOfView) == 0) {
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c", 0x492, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, fieldOfView, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_800058DC(arg0, func_802514F4);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_80251350_Struct
#undef func_80251350_Struct_Cam
#undef func_80251350_Struct_Holder
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner
#define D_801BBCD0 D_801BBCD0__func_80251350_c19bb2ea
#define D_801BBCD8 D_801BBCD8__func_80251350_c19bb2ea
#define func_80251350_Struct func_80251350_Struct__func_80251350_c19bb2ea
#define func_80251350_Struct_Cam func_80251350_Struct_Cam__func_80251350_c19bb2ea
#define func_80251350_Struct_Holder func_80251350_Struct_Holder__func_80251350_c19bb2ea
#define func_802514F4 func_802514F4__func_80251350_c19bb2ea
#define func_802514F4_Struct func_802514F4_Struct__func_80251350_c19bb2ea
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350_c19bb2ea
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef func_80251350_Struct
#undef func_80251350_Struct_Cam
#undef func_80251350_Struct_Holder
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner
#define D_801BBCD0 D_801BBCD0__func_80251350_42e94071
#define D_801BBCD8 D_801BBCD8__func_80251350_42e94071
#define D_8025D4A8 D_8025D4A8__func_80251350_42e94071
#define func_80251350_Struct func_80251350_Struct__func_80251350_42e94071
#define func_80251350_Struct_Cam func_80251350_Struct_Cam__func_80251350_42e94071
#define func_80251350_Struct_Holder func_80251350_Struct_Holder__func_80251350_42e94071
#define func_802514F4 func_802514F4__func_80251350_42e94071
#define func_802514F4_Struct func_802514F4_Struct__func_80251350_42e94071
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350_42e94071
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef func_80251350_Struct
#undef func_80251350_Struct_Cam
#undef func_80251350_Struct_Holder
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner
#define D_801BBCD0 D_801BBCD0__func_80251350
#define D_801BBCD8 D_801BBCD8__func_80251350
#define D_8025D4A8 D_8025D4A8__func_80251350
#define func_802514F4 func_802514F4__func_80251350
#define func_802514F4_Struct func_802514F4_Struct__func_80251350
#define func_802514F4_StructInner func_802514F4_StructInner__func_80251350
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef D_8025D58C
#undef func_802514F4
#undef func_802514F4_Struct
#undef func_802514F4_StructInner

#define func_800058DC func_800058DC__func_802514F4
#define func_8025153C func_8025153C__func_802514F4

struct func_802514F4_StructInner {
    u8 pad[0x22];
    u8 unk22;
};

struct func_802514F4_Struct {
    s32 pad0;
    struct func_802514F4_StructInner *unk4;
};

extern void func_800058DC(s32, void *);
extern void func_8025153C();

void func_802514F4(s32 arg0, struct func_802514F4_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        func_800058DC(arg0, func_8025153C);
    }
}
#undef func_800058DC
#undef func_8025153C


typedef struct func_8025153C_StructInner {
    u8 pad[0x22];
    u8 unk22;
} func_8025153C_StructInner;

typedef struct func_8025153C_Struct {
    u8 pad[4];
    func_8025153C_StructInner *unk4;
} func_8025153C_Struct;


void func_8025153C(s32 arg0, func_8025153C_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
    }
}


typedef struct func_80251574_Struct {
    u8 pad[0x96];
    u16 f96;
} func_80251574_Struct;

extern u8 D_801BBDA0[];

void func_80251574(func_80251574_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->f96++;
    D_801BBDA0[0x56] = (u32)((f64)func_8001EB64((s16)(t * 100) & 0x1FFF) * 25.5 + 229.5);
    D_801BBDA0[0x58] = (u32)((f64)func_8001EB64((s16)(t * 110) & 0x1FFF) * 25.5 + 229.5);
}


typedef struct func_80251750_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} func_80251750_StructA;

typedef struct func_80251750_StructB {
    u8 pad[0x22];
    u8 unk22;
} func_80251750_StructB;

typedef struct func_80251750_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} func_80251750_StructC;

typedef struct func_80251750_StructD {
    u8 pad[0x30];
    func_80251750_StructC *unk30;
} func_80251750_StructD;

typedef struct func_80251750_StructE {
    u8 pad[0x10];
    func_80251750_StructD *unk10;
    func_80251750_StructB *unk14;
} func_80251750_StructE;

extern u16 D_80259488[];

void func_80251750(func_80251750_StructA *arg0, func_80251750_StructE *arg1) {
    s32 temp_hi;
    func_80251750_StructC *temp_v0;

    func_8012C89C(arg0, 5, 0x302, D_80259488[(s32) ((s32) arg0->unk90 / 15) % 5]);
    temp_hi = (s32) arg0->unk90 % 15;
    if (temp_hi == 0) {
        arg1->unk14->unk22 = 1;
    } else if (temp_hi == 1) {
        arg1->unk14->unk22 = 0;
    }
    temp_v0 = arg1->unk10->unk30;
    temp_v0->unk4C = (u8) (temp_v0->unk4C + 2);
    arg0->unk90 = (u16) (arg0->unk90 + 1);
    arg0->unk92 = (u16) (arg0->unk92 - 1);
}











/* hh-owned-pool func_8024FC74 8025D4E8 8025D510 */
/* hh-owned-pool func_8024FEC4 8025D510 8025D538 */
/* hh-owned-pool func_8025006C 8025D538 8025D548 */
/* hh-owned-pool func_80250730 8025D548 8025D558 */
/* hh-owned-pool func_802508F0 8025D558 8025D56C */
/* hh-owned-pool func_80250B54 8025D56C 8025D570 */
/* hh-owned-pool func_80250C9C 8025D570 8025D588 */
/* hh-owned-pool func_80251350 8025D58C 8025D590 */
/* hh-owned-pool func_80251574 8025D590 8025D5B0 */


static const unsigned char rodata_8024F4F0_8025D300[] = {
    0xBE, 0xD7, 0xB7, 0xE2, 0xBD, 0xC3, 0xC9, 0xF4, 0xB2, 0xB0, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8,
    0x0A, 0x00, 0x00, 0x00, 0xA1, 0xE3, 0xBE, 0xD7, 0xB7, 0xE2, 0xBD, 0xC3, 0xC9, 0xF4, 0xB2, 0xB0,
    0xA5, 0xA4, 0xA5, 0xD9, 0xA5, 0xF3, 0xA5, 0xC8, 0xC8, 0xAF, 0xC0, 0xB8, 0xA1, 0xE4, 0x0A, 0x00,
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72,
    0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61,
    0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x30, 0x35, 0x5F, 0x73, 0x31,
    0x30, 0x73, 0x68, 0x6F, 0x63, 0x6B, 0x64, 0x65, 0x6D, 0x6F, 0x2E, 0x63, 0x00, 0x00, 0x00, 0x00,
    0xB1, 0xEA, 0xC8, 0xAF, 0xC0, 0xB8, 0x0A, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F,
    0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63,
    0x65, 0x2F, 0x61, 0x30, 0x35, 0x5F, 0x73, 0x31, 0x30, 0x73, 0x68, 0x6F, 0x63, 0x6B, 0x64, 0x65,
    0x6D, 0x6F, 0x2E, 0x63, 0x00, 0x00, 0x00, 0x00, 0xBB, 0xCD, 0xC0, 0xBB, 0xBD, 0xC3, 0xC5, 0xDD,
    0xA4, 0xB7, 0xA4, 0xBF, 0xBF, 0xF4, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xF3, 0xA5, 0xD1, 0xA5, 0xBF, 0xA1, 0xBC,
    0xA5, 0xF3, 0xA3, 0xB1, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7,
    0xA5, 0xF3, 0xA5, 0xD1, 0xA5, 0xBF, 0xA1, 0xBC, 0xA5, 0xF3, 0xA3, 0xB2, 0x0A, 0x00, 0x00, 0x00,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xF3, 0xA5, 0xD1, 0xA5, 0xBF, 0xA1, 0xBC,
    0xA5, 0xF3, 0xA3, 0xB3, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7,
    0xA5, 0xF3, 0xA5, 0xD1, 0xA5, 0xBF, 0xA1, 0xBC, 0xA5, 0xF3, 0xA3, 0xB4, 0x0A, 0x00, 0x00, 0x00,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xF3, 0xA5, 0xD1, 0xA5, 0xBF, 0xA1, 0xBC,
    0xA5, 0xF3, 0xA3, 0xB1, 0xA4, 0xCE, 0xC2, 0xB3, 0xA4, 0xAD, 0x0A, 0x00, 0xA5, 0xE2, 0xA1, 0xBC,
    0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xF3, 0xA5, 0xD1, 0xA5, 0xBF, 0xA1, 0xBC, 0xA5, 0xF3, 0xA3, 0xB2,
    0xA4, 0xCE, 0xC2, 0xB3, 0xA4, 0xAD, 0x0A, 0x00,
};
/* hh-layout-unit file017/8024F4F0 */
/* hh-placed-function func_80250F04 */
/* hh-placed-function func_80251350 */
/* hh-rodata-layout [688,[[0,360,128],[128,0,360],[488,488,200]]] */
