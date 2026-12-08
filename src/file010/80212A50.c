#include "common.h"
/* Readonly diagnostics (unread debug strings of this file's functions), formerly _ro_regular_7c3f7c6c14d066c9_hi.s. */
const u8 D_8021AD50[0x60] =
    "\302\347\267\277\266\365\303\346\264\306\273\353\245\355\245\334\245\303\245\310\n\000\000\000"
    "\312\311\310\277\274\315\n\000"
    "\313\241\300\376\245\331\245\257\245\310\245\353  X : %f  Z : %f \n\000\000"
    "\302\347\267\277\266\365\303\346\264\306\273\353\245\355\245\334\262\326\262\320\307\372\310\257\276\303\265\356\n\000\000";
/* Declarations shared with file010/80206190. */
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_8020C39C_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct func_8020C39C_StructPlayer {
    u8 pad0[0x2C];
    struct func_8020C39C_StructInner *inner;
};
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} func_8020FB98_Struct;
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 func_80108590(f32, f32, f32, f32, f32, f32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 func_8012C6B4(s32);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012D8C8(s32, s32, s32, f32, s32, s32);
extern void func_8012D918(void *, s32, s32, s32, s32);
extern u16 func_8012FF58(void);
extern s32 func_8013E570(s32, s32, s32, s32, s32);
extern u8 func_80146088(s32, void *, s32, s16);
extern s32 func_80150584();
extern void func_801FC830(f32, f32, f32, f32, s32);
extern void func_801FCF98(func_8020FB98_Struct *);
extern s32 func_801FD168(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern void func_801FD260(s32, void *);
extern s32 func_801FD5BC(f32, f32, f32);
extern s32 func_801FD644(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
extern f32 func_801FD780(u8);
extern s32 func_801FDB3C(s32);
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);
extern struct func_802070F4_Local D_80164F40;
extern u8 D_8017AF90[];
extern u8 D_801BBBF0[];
extern u8 D_80217DE8[];
extern u8 func_801FD110[];
extern u8 D_80217CE0[];
extern f32 D_801BBF74;
extern void *D_80171CEC[];



typedef struct { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30;
  u8 pad34[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; } F_In;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; F_In *unk30; } F_Out;
typedef struct {
    u8 pad0[0x24]; struct { u8 pad[0x30]; s32 unk30; } *unk24;
    u8 pad28[0x14];
    s16 unk3C; u8 pad3E[0x4E];
    void *unk8C; u8 pad90[2]; s16 unk92; u8 pad94[0xC];
    u16 unkA0; u16 unkA2; u8 padA4[2]; u16 unkA6;
} F_A0;
extern f32 D_8021ADB0, D_8021ADB4, D_8021ADB8;

void func_80212A50(F_A0 *arg0, F_Out **arg1)
{
  struct func_802070F4_Local sp30;
  f32 t;
  s32 v;
  sp30 = D_80164F40;
  sp30.unk4 = 0x80000900;
  func_80005E44(arg0, &sp30);
  sp30.unk4 = 0x80000600;
  func_80005E44(arg0, &sp30);
  func_80006214(arg0);
  func_8012C89C(arg0, 0, 0xD9, 0);
  arg1[0]->unk30->unk24 = 0x13;
  arg1[0]->unk30->unk30 = ((s32) D_8017AF90) | 0x40000000;
  arg1[0]->unk30->unk20 = 0.01f;
  t = arg1[0]->unk30->unk20;
  arg1[0]->unk30->unk1C = t;
  arg1[0]->unk30->unk18 = t;
  arg1[0]->unk30->unk24 |= 0x400;
  arg1[0]->unk30->unk4C = D_801BBBF0[0xF32];
  arg1[0]->unk30->unk4D = D_801BBBF0[0xF33];
  arg1[0]->unk30->unk4E = D_801BBBF0[0xF34];
  arg1[0]->unk30->unk4F = D_801BBBF0[0xF35];
  func_8012C89C(arg0, 1, 0xD9, 1);
  func_8012D918(arg0, 0xD9, 2, 1, 0);
  t = 0.02f;
  arg1[1]->unk30->unk24 |= 0x4100;
  arg1[1]->unk30->unk30 = ((s32) D_80217DE8) | 0x40000000;
  arg1[1]->unk30->unk18 = t;
  arg1[1]->unk30->unk1C = 0.01f;
  arg1[1]->unk30->unk20 = t;
  arg1[1]->unk30->unk48 = 0;
  arg1[1]->unk30->unk49 = 0x40;
  arg1[1]->unk30->unk4A = 0xFF;
  arg1[1]->unk30->unk4B = 0;
  arg1[1]->unk30->unk4C = 0;
  arg1[1]->unk30->unk4D = 0x66;
  arg1[1]->unk30->unk4E = 0xCD;
  arg1[1]->unk30->unk4F = 0x4C;
  arg1[1]->unk22 = 0;
  arg0->unk3C = 0;
  arg0->unk92 = 0;
  arg0->unkA0 = arg0->unkA2;
  arg0->unkA6 = 0x16;
  v = arg0->unk24->unk30;
  func_8013E570(arg1[0], 0, v + 4, v + 8, v + 0xC);
  arg0->unk8C = func_801FD110;
}


typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80212CF8_Struct0;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80212CF8_StructX;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 c[8];
} func_80212CF8_StructI;
typedef struct {
    u8 pad0[0x30];
    func_80212CF8_StructI *unk30;
} func_80212CF8_StructO;

#define func_80212CF8_Struct0 func_80212CF8_Struct0__func_80212CF8
#define func_80212CF8_StructI func_80212CF8_StructI__func_80212CF8
#define func_80212CF8_StructO func_80212CF8_StructO__func_80212CF8
#define func_80212CF8_StructX func_80212CF8_StructX__func_80212CF8

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80212CF8_Struct0;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80212CF8_StructX;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 c[8];
} func_80212CF8_StructI;
typedef struct {
    u8 pad0[0x30];
    func_80212CF8_StructI *unk30;
} func_80212CF8_StructO;

void func_80212CF8(func_80212CF8_Struct0 *arg0, func_80212CF8_StructO **arg1) {
    f32 k;
    struct {
        s32 a[3];
    } sp;

    *(struct func_802070F4_Local *)&sp = D_80164F40;
    sp.a[1] = 0x80000600;
    func_80005E44(arg0, &sp);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 0);
    func_8012D918(arg0, 0x4B7, 0, 0, 0);
    k = (0.07f);
    ((s32 *)(*arg1)->unk30)[9] |= 0x60300;
    ((s32 *)(*arg1)->unk30)[12] = (s32)D_80217CE0 | 0x40000000;
    ((f32 *)(*arg1)->unk30)[6] = k;
    ((f32 *)(*arg1)->unk30)[7] = k;
    ((f32 *)(*arg1)->unk30)[8] = k;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->c[0] = 0xFF;
    (*arg1)->unk30->c[1] = 0xFF;
    (*arg1)->unk30->c[2] = 0xFF;
    (*arg1)->unk30->c[3] = 0xDC;
    (*arg1)->unk30->c[4] = 0x66;
    (*arg1)->unk30->c[5] = 0xCD;
    (*arg1)->unk30->c[6] = 0x4C;
    func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x223);
}
#undef func_80212CF8_Struct0
#undef func_80212CF8_StructI
#undef func_80212CF8_StructO
#undef func_80212CF8_StructX


typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80212EAC_Inner;
typedef struct {
    u8 pad0[0x30];
    func_80212EAC_Inner *unk30;
} func_80212EAC_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80212EAC_Arg0;

#define func_80212EAC_Arg0 func_80212EAC_Arg0__func_80212EAC
#define func_80212EAC_Inner func_80212EAC_Inner__func_80212EAC
#define func_80212EAC_Outer func_80212EAC_Outer__func_80212EAC

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80212EAC_Inner;
typedef struct {
    u8 pad0[0x30];
    func_80212EAC_Inner *unk30;
} func_80212EAC_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80212EAC_Arg0;

void func_80212EAC(func_80212EAC_Arg0 *arg0, func_80212EAC_Outer **arg1) {
    f32 k;
    struct { s32 a[3]; } sp28;

    *(struct func_802070F4_Local *)&sp28 = D_80164F40;
    sp28.a[1] = 0x80000600;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 0);
    func_8012D918(arg0, 0x4B7, 0, 0, 0);
    k = (0.04f);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80217CE0 | 0x40000000;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk20 = k;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xDC;
    (*arg1)->unk30->unk4C = 0x66;
    (*arg1)->unk30->unk4D = 0xCD;
    (*arg1)->unk30->unk4E = 0x4C;
}
#undef func_80212EAC_Arg0
#undef func_80212EAC_Inner
#undef func_80212EAC_Outer

#define D_80164F40 D_80164F40__func_80213044
#define func_802070F4_Local func_802070F4_Local__func_80213044
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80213044_Inner;

typedef struct {
    u8 pad0[0x30];
    func_80213044_Inner *unk30;
} func_80213044_Outer;

typedef struct {
    func_80213044_Outer *unk0;
    func_80213044_Outer *unk4;
    func_80213044_Outer *unk8;
} func_80213044_Arg1;

typedef struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x92 - 0x3E];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80213044_Arg0;

void func_80213044(func_80213044_Arg0 *arg0, func_80213044_Arg1 *arg1) {
    struct func_802070F4_Local sp38;

    *(struct func_802070F4_Local *) (s32) &sp38 = D_80164F40;
    sp38.unk4 = 0x80000300;
    func_80005E44(arg0, (void *) (s32) &sp38);
    func_80005E44(arg0, (void *) (s32) &sp38);
    func_80005E44(arg0, (void *) (s32) &sp38);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0x4B2, 0);
    func_8012D8C8(arg0, 0x4B2, 1, 1.0f, 1, 0);
    arg1->unk0->unk30->unk24 |= 0x60300;
    arg1->unk0->unk30->unk30 = (s32) D_80217CE0 | 0x40000000;
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk18 = 0.1f;
    arg1->unk0->unk30->unk1C = 0.0001f;
    arg1->unk0->unk30->unk20 = 0.1f;
    arg1->unk0->unk30->unk48 = 0xFF;
    arg1->unk0->unk30->unk49 = 0xE6;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk4B = 0;
    arg1->unk0->unk30->unk4C = 0xFF;
    arg1->unk0->unk30->unk4D = 0;
    arg1->unk0->unk30->unk4E = 0;
    func_8012C89C(arg0, 1, 0x4B5, 0);
    func_8012D918(arg0, 0x4B5, 1, 1, 0);
    arg1->unk4->unk30->unk24 |= 0x300;
    arg1->unk4->unk30->unk30 = (s32) D_80217CE0 | 0x40000000;
    arg1->unk4->unk30->unk4 = arg0->unk94;
    arg1->unk4->unk30->unk8 = arg0->unk98;
    arg1->unk4->unk30->unkC = arg0->unk9C;
    arg1->unk4->unk30->unk18 = 0.002f;
    arg1->unk4->unk30->unk1C = 0.002f;
    arg1->unk4->unk30->unk20 = 0.002f;
    arg1->unk4->unk30->unk48 = 0xFF;
    arg1->unk4->unk30->unk49 = 0xFF;
    arg1->unk4->unk30->unk4A = 0xFF;
    arg1->unk4->unk30->unk4B = 0xF0;
    arg1->unk4->unk30->unk4C = 0x66;
    arg1->unk4->unk30->unk4D = 0xCD;
    arg1->unk4->unk30->unk4E = 0x4C;
    func_8012C89C(arg0, 2, 3, 3);
    arg1->unk8->unk30->unk24 |= 0x300;
    arg1->unk8->unk30->unk30 = (s32) D_80217CE0 | 0x40000000;
    arg1->unk8->unk30->unk4 = arg0->unk94;
    arg1->unk8->unk30->unk8 = arg0->unk98;
    arg1->unk8->unk30->unkC = arg0->unk9C;
    arg1->unk8->unk30->unk18 = 0.002f;
    arg1->unk8->unk30->unk1C = 0.002f;
    arg1->unk8->unk30->unk20 = 0.002f;
    arg1->unk8->unk30->unk48 = 0xFF;
    arg1->unk8->unk30->unk49 = 0xFF;
    arg1->unk8->unk30->unk4A = 0xFF;
    arg1->unk8->unk30->unk4B = 0;
    arg1->unk8->unk30->unk4C = 0x66;
    arg1->unk8->unk30->unk4D = 0xCD;
    arg1->unk8->unk30->unk4E = 0x4C;
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x317);
}
#undef D_80164F40
#undef func_802070F4_Local

#define D_80164F40 D_80164F40__func_80213430
#define func_802070F4_Local func_802070F4_Local__func_80213430
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


typedef struct func_80213430_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80213430_StructInner;

typedef struct func_80213430_StructOuter {
    u8 pad0[0x30];
    func_80213430_StructInner *unk30;
} func_80213430_StructOuter;

typedef struct func_80213430_StructArg {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80213430_StructArg;

void func_80213430(func_80213430_StructArg *arg0, func_80213430_StructOuter **arg1) {
    struct func_802070F4_Local sp28 = D_80164F40;

    sp28.unk4 = 0x80000600;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 0);
    func_8012D918(arg0, 0x4B7, 0, 0, 0);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32) D_80217CE0 | 0x40000000;
    (*arg1)->unk30->unk18 = 0.002000000095f;
    (*arg1)->unk30->unk1C = 0.002000000095f;
    (*arg1)->unk30->unk20 = 0.002000000095f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
}
#undef D_80164F40
#undef func_802070F4_Local

#define D_801BBCD0 D_801BBCD0__func_80213594
#define D_801BBF40 D_801BBF40__func_80213594
#define D_801BBF44 D_801BBF44__func_80213594
#define D_801BBF54 D_801BBF54__func_80213594
#define func_80020718 func_80020718__func_80213594
#define func_8002096C func_8002096C__func_80213594
#define func_8012C6B4 func_8012C6B4__func_80213594
#define func_8012FF58 func_8012FF58__func_80213594
#define func_80130038 func_80130038__func_80213594
#define func_80133A24 func_80133A24__func_80213594
#define func_8013E5C4 func_8013E5C4__func_80213594
#define func_801FCA4C func_801FCA4C__func_80213594
#define func_801FCAE0 func_801FCAE0__func_80213594
#define func_801FCF98 func_801FCF98__func_80213594
#define func_801FD68C func_801FD68C__func_80213594
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80213594
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80213594
#define func_8020FB98_Struct func_8020FB98_Struct__func_80213594
extern s32 func_80133A24(s32);
struct func_8020C39C_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct func_8020C39C_StructPlayer {
    u8 pad0[0x2C];
    struct func_8020C39C_StructInner *inner;
};
extern struct func_8020C39C_StructPlayer *D_801BBCD0;
extern void func_80020718(s32);
extern s32 func_8012C6B4();
extern u16 func_8012FF58();
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} func_8020FB98_Struct;
extern void func_801FCF98(func_8020FB98_Struct *);
extern s32 func_801FD68C(func_8020FB98_Struct *);


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x4B - 0x16];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} func_80213594_StructInner;
typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80213594_StructInner *unk30;
} func_80213594_StructOuter;
typedef struct {
    func_80213594_StructOuter *unk0;
    func_80213594_StructOuter *unk4;
} func_80213594_StructArg1;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80213594_StructPos;
typedef struct {
    u8 pad0[0x24];
    func_80213594_StructOuter *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    u8 unkB0;
} func_80213594_StructArg0;
typedef struct {
    u8 pad0[0x2C];
    func_80213594_StructPos *unk2C;
} func_80213594_StructPlayer;
extern f32 func_80130038(f32, f32, f32);
extern s32 func_8013E5C4(s32, s32, s32, s32, s32);
extern void func_8002096C(s32, s32, s16);
extern void func_801FCA4C(f32, f32, f32, f32, s32);
extern void func_801FCAE0(f32, f32, f32, s32);
extern f32 D_801BBF44[];
extern f32 D_801BBF40[];
extern f32 D_801BBF54;

s32 func_80213594(func_80213594_StructArg0 *arg0, func_80213594_StructArg1 *arg1) {
    u16 cnt;
    s16 v1;
    s32 s0;
    u16 spAE;
    f32 fs0;
    f32 fs1;
    f32 spA0;
    s32 i;
    s32 scatterX;
    s32 hit;
    f32 sp90;
    s32 v0;
    s32 obj;
    f32 sp84;
    f32 sp80;
    f32 len;
    f32 sp78;

    cnt = arg0->unk3C;
    arg0->unk3C = cnt + 1;
    s0 = cnt;
    if (func_80150584() != 0) {
        return 1;
    }
    if ((arg0->unk90 != 7) && (arg0->unk90 != 8) && (func_80133A24(0x287) != 0)) {
        arg0->unk98 = -127.0f;
        arg0->unk90 = 2;
        arg0->unk3C = 0;
        arg0->unk92 = 0;
        arg0->unkA6 = 0;
        arg0->unk40 = 0.0;
        arg0->unk44 = 0.0;
        arg0->unk48 = 0.0;
        arg1->unk4->unk22 = 0;
        return 1;
    }
    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        if (func_80108590(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) == 0) {
            arg0->unk90 = 6;
            arg0->unk3C = 0;
        } else if (s0 >= 0x4B) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
            func_80020718(0x581);
        }
        break;
    case 4:
        if (s0 < 0x14) {
            arg0->unk40 += func_8001EAD0(arg0->unkA0) * 0.15;
            arg0->unk48 += func_8001EB64(arg0->unkA0) * 0.15;
            arg0->unkA6 = arg0->unkA6 + 0xB;
        }
        if (s0 >= 0x28) {
            arg0->unk40 -= func_8001EAD0(arg0->unkA0) * 0.15;
            arg0->unk48 -= func_8001EB64(arg0->unkA0) * 0.15;
            arg0->unkA6 = arg0->unkA6 - 0xB;
        }
        if (s0 >= 0x3C) {
            arg0->unk90 = 0xB;
            arg0->unk3C = 0;
            arg0->unkA6 = 0x16;
            arg0->unk92 = arg0->unk92 + 1;
            arg0->unk40 = 0.0;
            arg0->unk48 = 0.0;
            func_80020718(0x649);
            if (func_8012FF58() >= 0x28) {
                spA0 = ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94;
                fs1 = ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C;
                fs0 = (f32) ((f64) func_8002FC20((spA0 * spA0) + (fs1 * fs1)) * 0.023437499999999997);
                if ((f64) fs0 > 3.0) {
                    fs0 = 3.0f;
                }
                spAE = func_8001EF38(spA0, fs1);
                fs1 = func_8001EAD0(spAE);
                v0 = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, fs1 * fs0, 3.2f, func_8001EB64(spAE) * fs0, 0, 0, 0, 0x22, 0, 0x64);
                if (v0 != 0) {
                    func_801FD260(v0, arg0);
                }
            }
        }
        if (!(s0 % 2)) {
            hit = 0;
            do {
                spAE = (s16)(arg0->unkA2 + hit) & 0x1FFF;
                v1 = spAE;
                sp80 = func_8001EAD0(v1), sp84 = func_8001EB64(v1), fs1 = func_8001EAD0(v1), sp90 = func_8001EB64(v1);
                func_801FD168((f32) (((f64) sp80 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) sp84 * 10.0) + (f64) arg0->unk9C), (f32) (f64) fs1, 0.0, (f32) (f64) sp90, 0, 0, 0, 0x10, 0, (func_8012FF58() / 10) * 0x14);
                hit += 0x1000;
            } while (hit != 0x2000);
        }
        if (func_80150584() != 0) {
            arg0->unk90 = 0;
            func_80020718(0x649);
        }
        break;
    case 11:
        if (s0 >= 0xF) {
            if (arg0->unk92 < 5) {
                arg0->unk90 = 4;
                arg0->unkA0 = func_8001EF38(((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
                arg0->unk3C = 0;
                func_80020718(0x581);
            } else {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                arg0->unk92 = 0;
            }
        }
        break;
    case 9:
        if (s0 < 0x16) {
            arg0->unkA6 = arg0->unkA6 - 1;
        }
        if (s0 == 0x1E) {
            v0 = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 10.0f, 0.0, 0, 0, 0, 0x1C, 0, 0);
            if (v0 != 0) {
                func_801FD260(v0, arg0);
            }
        }
        if (s0 >= 0x5A) {
            arg0->unk90 = 5;
            arg0->unk3C = 0;
            arg0->unk44 = 6.0f;
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x582);
        }
        break;
    case 5:
        arg0->unk44 = (f32) ((f64) arg0->unk44 * 0.8);
        if ((f64) arg0->unk44 < 0.01) {
            arg0->unk90 = 0xF;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            func_80020718(0x581);
        }
        break;
    case 15:
        if (arg0->unkA6 < 0x1C7) {
            arg0->unkA6 = arg0->unkA6 + 0x16;
        }
        if (s0 >= 0x4B) {
            arg0->unkA6 = arg0->unkA6 - 0x16;
        }
        switch (s0) {
        case 0x1E:
            v0 = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, -4.0f, 0.0, 0x800, 0, 0, 0x17, 0, 0);
            if (v0 != 0) {
                func_801FD260(v0, arg0);
            }
        case 0x30:
            hit = 0;
            do {
                spAE = (s16)(arg0->unkA2 + hit) & 0x1FFF;
                v1 = spAE;
                sp78 = func_8001EAD0(v1), sp80 = func_8001EB64(v1), sp84 = func_8001EAD0(v1), fs1 = func_8001EAD0(0x1C7), v0 = func_801FD168((f32) (((f64) sp78 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) sp80 * 10.0) + (f64) arg0->unk9C), (f32) ((f64) sp84 * 5.0), (f32) ((f64) -fs1 * 4.7), (f32) ((f64) func_8001EB64(v1) * 5.0), 0x1C7, v1, arg0->unkA4, 0x13, 0, 0);
                if (v0 != 0) {
                    func_801FD260(v0, arg0);
                }
                fs1 = func_8001EAD0(v1), v0 = func_801FD168((f32) (((f64) fs1 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) func_8001EB64(v1) * 10.0) + (f64) arg0->unk9C), 0.0, 0.0, 0.0, 0x1C7, v1, arg0->unkA4, 0x15, 0, 0);
                if (v0 != 0) {
                    func_801FD260(v0, arg0);
                }
                hit += 0x800;
            } while (hit != 0x2000);
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x224);
            break;
        case 0x2A:
        case 0x36:
            if (func_8012FF58() >= 0x28) {
                v0 = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, -4.0f, 0.0, 0x800, 0, 0, 0x17, 0, 0);
                if (v0 != 0) {
                    func_801FD260(v0, arg0);
                }
            }
            break;
        case 0x5F:
            arg0->unk90 = 0x10;
            arg0->unk3C = 0;
            func_80020718(0x5D1);
            arg1->unk4->unk22 = 1;
            break;
        }
        break;
    case 16:
        func_801FCA4C(arg0->unk94, arg0->unk98, arg0->unk9C, 300.0f, 0x5D1);
        func_801FCAE0(arg0->unk94, arg0->unk98, arg0->unk9C, 0x5D1);
        if (arg0->unkA6 < 0x3C) {
            arg0->unkA6 = arg0->unkA6 + 0xB;
        }
        if (s0 >= 0x96) {
            arg0->unkA6 = arg0->unkA6 - 0xB;
        }
        if (s0 < 0x3C) {
            if (arg1->unk4->unk30->unk4B < 0xC8) {
                arg1->unk4->unk30->unk4B = arg1->unk4->unk30->unk4B + 0xA;
            }
        } else if (s0 >= 0x96) {
            if (s0 == 0x96) {
                func_80020718(0x6C0);
            }
            if (arg1->unk4->unk30->unk4B >= 0xB) {
                arg1->unk4->unk30->unk4B = arg1->unk4->unk30->unk4B - 0xA;
            }
        }
        if (s0 >= 0xD2) {
            arg0->unk90 = 6;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            arg1->unk4->unk22 = 0;
        } else {
            spAE = func_8001EF38(((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk40 += func_8001EAD0(spAE) * 0.02;
            arg0->unk48 += func_8001EB64(spAE) * 0.02;
            if ((f64) arg0->unk40 < -0.8) {
                arg0->unk40 = -0.8f;
            }
            if ((f64) arg0->unk40 > 0.8) {
                arg0->unk40 = 0.8f;
            }
            if ((f64) arg0->unk48 < -0.8) {
                arg0->unk48 = -0.8f;
            }
            if ((f64) arg0->unk48 > 0.8) {
                arg0->unk48 = 0.8f;
            }
            func_8012D918(arg0, 0xD9, 2, 1, 0);
            arg1->unk4->unk30->unk4C = arg1->unk4->unk30->unk4C + 4;
            arg1->unk4->unk30->unk4D = arg1->unk4->unk30->unk4D - 0xC;
            arg1->unk4->unk30->unk4 = arg0->unk94;
            arg1->unk4->unk30->unk8 = arg0->unk98;
            arg1->unk4->unk30->unkC = arg0->unk9C;
            if ((s0 >= 0x1E) && (s0 < 0x96)) {
                if (!(s0 % 4)) {
                    if (func_80108590(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 60.0), arg0->unk9C) != 0) {
                        func_80380F94(arg0->unk94, D_801BBF74, arg0->unk9C, 0, 0.0, 0.0, 0x20);
                    }
                }
                s0 = func_8012FF58() & 0xFFFF;
                if (func_801FD644(arg0->unk94, arg0->unk98 - 8.0f, arg0->unk9C, 5.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (func_801FD780(arg0->unk91) * (f32) (((s0 / 10) * 0x19) + 0xA))) == 0) {
                    s0 = func_8012FF58() & 0xFFFF;
                    func_801FD644(arg0->unk94, arg0->unk98 - 20.0f, arg0->unk9C, 5.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (func_801FD780(arg0->unk91) * (f32) (((s0 / 10) * 0x19) + 0xA)));
                }
            }
        }
        break;
    case 6:
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (func_80108590(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) != 0) {
            if ((f64) arg0->unk44 < -0.5) {
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x1FE);
                func_80380F94(arg0->unk94, arg0->unk98 - 2.0f, arg0->unk9C, 0, 0.0, 0.0, 0x1F);
            }
            arg0->unk98 = D_801BBF74 + 3.0f;
            arg0->unk90 = 4;
            arg0->unk44 = 0.0;
            arg0->unkA0 = func_8001EF38(((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk3C = 0;
        }
        break;
    case 7:
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (func_80108590(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) != 0) {
            arg0->unk98 = D_801BBF74 + 3.0f;
            arg0->unk90 = 8;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            func_80380F94(arg0->unk94, arg0->unk98 - 2.0f, arg0->unk9C, 0, 0.0, 0.0, 0x1F);
            func_80020718(0x117);
            func_80020718(0x649);
        }
        break;
    case 8:
        if ((s0 < 0xF) && (!(s0 % 2))) {
            func_80380F94(arg0->unk94, (f32) (((f64) arg0->unk98 + ((f64) s0 * 1.5)) - 2.0), arg0->unk9C, 0, 0.0, 0.0, 0x14);
        }
        switch (s0) {
        case 0:
            func_80129FB8(arg0->unk94, arg0->unk98, arg0->unk9C, 0, 0.0, 0.0, 0.0, 0xFF, 0xFF, 0xFF, 0xFF, 0xA4, 0, 0xB4, -4, 0.24f, 4, 0);
            break;
        case 9:
        case 15:
        case 21:
            scatterX = func_8012C6B4(0xA);
            i = func_8012C6B4(0xA);
            func_80380F94((f32) (scatterX - 5) + arg0->unk94, (f32) i + arg0->unk98, (f32) (func_8012C6B4(0xA) - 5) + arg0->unk9C, 0, 0.0, 0.0, 0x12);
            break;
        case 18:
            arg1->unk0->unk22 = 0;
            break;
        case 22:
            arg0->unk90 = 0;
            arg0->unk3C = 0;
            func_801FCF98((void *) arg0);
            return 0;
        }
        break;
    }
    spA0 = func_80130038(arg0->unk40, 0.0, arg0->unk48);
    if (spA0 != (f32) 0.0) {
        spAE = func_8001EF38(arg0->unk40, arg0->unk48);
        fs1 = func_8001EAD0(spAE);
        if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) (((f64) fs1 * 12.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) func_8001EB64(spAE) * 12.0) + (f64) arg0->unk9C)) != 0) {
            len = func_80130038(*(f32 *) (D_801BBBF0 + 0x35C), 0.0, *(f32 *) (D_801BBBF0 + 0x364));
            sp84 = D_801BBF44[2];
            fs1 = -(((arg0->unk48 * D_801BBF54) + (arg0->unk40 * sp84)) / (spA0 * len));
            fs0 = spA0 * fs1;
            arg0->unk40 = arg0->unk40 + (((fs0 * sp84) / len) * (f32) 2.0);
            arg0->unk48 = ((((sp84 = fs0) * D_801BBF40[5]) / len) * (f32) 2.0) + (sp80 = arg0->unk48);
            arg0->unkA0 = func_8001EF38(arg0->unk40, arg0->unk48);
        }
    }
    if ((arg0->unk90 != 7) && (arg0->unk90 != 8) && (arg0->unk90 != 0)) {
        s0 = func_801FD68C((void *) arg0);
        if (s0 != 0) {
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0, 0.0, 0.0, 0x11);
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk40 = 0.0;
                arg0->unk44 = 0.0;
                arg0->unk48 = 0.0;
                arg0->unk3C = 0;
                arg1->unk4->unk22 = 0;
                obj = (s32) arg0->unk24->unk30;
                func_8013E5C4(arg1->unk0, 0, obj + 4, obj + 8, obj + 0xC);
                func_80020718(0x649);
                func_80020718(0x6C0);
            }
            func_801FDB3C(s0);
        }
    }
    s0 = func_8012FF58() & 0xFFFF;
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 3.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (func_801FD780(arg0->unk91) * (f32) ((s0 / 10) * 0xF))) != 0) {
        func_80129FB8(((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk4, (f32) ((f64) ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk8 + 9.0), ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unkC, 0, 0.0, 0.0, 0.0, 0xFF, 0xFF, 0xFF, 0, 0, 0xFF, 0xD2, -6, 0.1f, 0x16, 0);
    }
    arg0->unkA2 = (s16) (arg0->unkA6 + arg0->unkA2) & 0x1FFF;
    func_801FCA4C(arg0->unk94, arg0->unk98, arg0->unk9C, 300.0f, 0x581);
    func_801FCAE0(arg0->unk94, arg0->unk98, arg0->unk9C, 0x581);
    fs0 = (f32) ((arg0->unkA6 * 3) - 0x153);
    if (fs0 > 768.0f) {
        fs0 = 768.0f;
    }
    func_8002096C(0x581, 0, (s16) (s32) fs0);
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = arg0->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    return 1;
}
#undef D_801BBCD0
#undef D_801BBF40
#undef D_801BBF44
#undef D_801BBF54
#undef func_80020718
#undef func_8002096C
#undef func_8012C6B4
#undef func_8012FF58
#undef func_80130038
#undef func_80133A24
#undef func_8013E5C4
#undef func_801FCA4C
#undef func_801FCAE0
#undef func_801FCF98
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct


struct func_80214D20_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct func_80214D20_StructOut {
    u8 pad0[0x30];
    struct func_80214D20_StructIn *unk30;
};
struct func_80214D20_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
    u8 pad48[0x91 - 0x48];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};

#define func_8012C6B4 func_8012C6B4__func_80214D20
#define func_80214D20_StructA0 func_80214D20_StructA0__func_80214D20
#define func_80214D20_StructIn func_80214D20_StructIn__func_80214D20
#define func_80214D20_StructOut func_80214D20_StructOut__func_80214D20
extern s32 func_8012C6B4();


struct func_80214D20_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct func_80214D20_StructOut {
    u8 pad0[0x30];
    struct func_80214D20_StructIn *unk30;
};
struct func_80214D20_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
    u8 pad48[0x91 - 0x48];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};
struct func_80214D20_StructRandom {
    s32 x;
    s32 y;
    s32 z;
    s32 size;
};
struct func_80214D20_StructPalette {
    u32 red;
    u32 green;
    u16 blue;
};

s32 func_80214D20(struct func_80214D20_StructA0 *arg0, struct func_80214D20_StructOut **arg1) {
    u32 white;
    s32 sp90;
    struct func_80214D20_StructPalette color;
    struct func_80214D20_StructRandom random;
    f32 fs2;
    s32 i;
    s32 r;
    s32 m;
    s32 lim;
    s16 j;

    sp90 = arg0->unk3C++;
    i = 0;
    arg0->unk44 = (f32)((f64)arg0->unk44 * (0.8));
    if ((f64)arg0->unk44 < (0.1)) {
        fs2 = (0.2f);
        lim = 0x2000;
        do {
            j = i;
            r = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, (f32)((f64)func_8001EAD0(j) * 4.0), fs2, (f32)((f64)func_8001EB64(j) * 4.0), 0, 0, 0, 0x1D, 0, 0);
            if (r != 0) {
                func_801FD260(r, arg0);
            }
            i += 0x400;
        } while (i != lim);
        return 0;
    }
    white = 0xFF;
    color.red = 0x66;
    color.green = 0xCD;
    color.blue = 0x4C;
    (*arg1)->unk30->unk48 = white;
    (*arg1)->unk30->unk49 = white;
    (*arg1)->unk30->unk4A = white;
    (*arg1)->unk30->unk4C = color.red;
    (*arg1)->unk30->unk4D = color.green;
    (*arg1)->unk30->unk4E = color.blue;
    m = sp90 % 2;
    if (m == 0) {
        (*arg1)->unk30->unk48 = (u32)((f64)(u32)(*arg1)->unk30->unk48 * 0.5);
        (*arg1)->unk30->unk49 = (u32)((f64)(u32)(*arg1)->unk30->unk49 * 0.5);
        (*arg1)->unk30->unk4A = (u32)((f64)(u32)(*arg1)->unk30->unk4A * 0.5);
        (*arg1)->unk30->unk4C = (u32)((f64)(u32)(*arg1)->unk30->unk4C * 0.5);
        (*arg1)->unk30->unk4D = (u32)((f64)(u32)(*arg1)->unk30->unk4D * 0.5);
        (*arg1)->unk30->unk4E = (u32)((f64)(u32)(*arg1)->unk30->unk4E * 0.5);
    }
    if (m == 0) {
        random.x = func_8012C6B4(0xC8);
        random.y = func_8012C6B4(0xC8);
        random.z = func_8012C6B4(0xC8);
        random.size = func_8012C6B4(0x28);
        func_80129FB8((f32)(((f64)(random.x - 0x64) / 100.0) + (f64)arg0->unk94), (f32)(((f64)(random.y - 0x64) / 100.0) + (f64)arg0->unk98), (f32)(((f64)(random.z - 0x64) / 100.0) + (f64)arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x34, 0x50, -6, (f32)(((f64)random.size / (1e+03)) + (0.15)), 9, 0);
    }
    if (!(sp90 % 4)) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 0.3f, arg0->unkA2, 1.0f, 1.0f, (u32)(func_801FD780(arg0->unk91) * 40.0f)) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1E);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
#undef func_8012C6B4
#undef func_80214D20_StructA0
#undef func_80214D20_StructIn
#undef func_80214D20_StructOut


struct func_80215604_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct func_80215604_StructO {
    u8 pad0[0x30];
    struct func_80215604_StructI *unk30;
};
struct func_80215604_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x94 - 0x4C];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};


#define func_80215604_StructA func_80215604_StructA__func_80215604
#define func_80215604_StructI func_80215604_StructI__func_80215604
#define func_80215604_StructO func_80215604_StructO__func_80215604

struct func_80215604_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct func_80215604_StructO {
    u8 pad0[0x30];
    struct func_80215604_StructI *unk30;
};
struct func_80215604_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x94 - 0x4C];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
s32 func_80215604(struct func_80215604_StructA *arg0, struct func_80215604_StructO **arg1) {
    s32 old;
    s32 t;

    old = arg0->unk3C++;
    arg0->unk44 = arg0->unk44 - 0.25;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0x66;
    (*arg1)->unk30->unk4D = 0xCD;
    (*arg1)->unk30->unk4E = 0x4C;
    if (old % 2 == 0) {
        (*arg1)->unk30->unk48 = (u32)((u32)(*arg1)->unk30->unk48 * 0.5);
        (*arg1)->unk30->unk49 = (u32)((u32)(*arg1)->unk30->unk49 * 0.5);
        (*arg1)->unk30->unk4A = (u32)((u32)(*arg1)->unk30->unk4A * 0.5);
        (*arg1)->unk30->unk4C = (u32)((u32)(*arg1)->unk30->unk4C * 0.5);
        (*arg1)->unk30->unk4D = (u32)((u32)(*arg1)->unk30->unk4D * 0.5);
        (*arg1)->unk30->unk4E = (u32)((u32)(*arg1)->unk30->unk4E * 0.5);
    }
    if (func_801FD5BC(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (old % 2 == 0) {
        func_80129FB8((func_8012C6B4(0xA0) - 0x50) / 100.0 + arg0->unk94, (func_8012C6B4(0xA0) - 0x50) / 100.0 + arg0->unk98, (func_8012C6B4(0xA0) - 0x50) / 100.0 + arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x34, 0x78, -6, func_8012C6B4(0x14) / (1e+03) + (0.08), 9, 0);
    }
    if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        t = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0x1E, 0, 0);
        if (t != 0) {
            func_801FD260(t, arg0);
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x317);
        }
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
#undef func_80215604_StructA
#undef func_80215604_StructI
#undef func_80215604_StructO


typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} func_80215D84_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80215D84_Inner *unk30;
} func_80215D84_Outer;


#define func_80215D84_Inner func_80215D84_Inner__func_80215D84
#define func_80215D84_Outer func_80215D84_Outer__func_80215D84

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} func_80215D84_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80215D84_Inner *unk30;
} func_80215D84_Outer;
#undef func_80215D84_Inner
#undef func_80215D84_Outer
#define func_8020FB98_Struct func_8020FB98_Struct__func_80215D84_444f7f5d
#define func_80215D84_Inner func_80215D84_Inner__func_80215D84_444f7f5d
#define func_80215D84_Outer func_80215D84_Outer__func_80215D84_444f7f5d
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} func_8020FB98_Struct;


typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} func_80215D84_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80215D84_Inner *unk30;
} func_80215D84_Outer;
s32 func_80215D84(func_8020FB98_Struct *arg0, func_80215D84_Outer **arg1) {
    s32 cnt;
    s32 hit;
    u16 r;
    f64 d;
    f64 k;

    cnt = arg0->unk3C++;
    if (cnt < 0x4B) {
        if (cnt == 0) {
            d = 12.0;
        } else {
            d = 3.0;
        }
        r = func_8012FF58();
        hit = func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, d, arg0->unkA2, 1.0f, 1.0f,
                            func_801FD780(arg0->unk91) * ((r / 10) * 15 + 5));
        if (hit != 0) {
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    if (arg1[0]->unk30->unk1C < (0.3)) {
        arg1[0]->unk30->unk1C += (0.05);
    }
    k = (0.001);
    arg1[0]->unk30->unk8 = arg1[0]->unk30->unk1C * 100.0f + arg0->unk98;
    arg1[0]->unk30->unk18 -= k;
    arg1[0]->unk30->unk20 -= k;
    if (cnt < 4) {
        arg1[0]->unk30->unk4B += 0x37;
    } else if (cnt >= 0x15) {
        arg1[0]->unk30->unk4B -= 4;
        if (arg1[0]->unk30->unk4B < 8) {
            return 0;
        }
    }
    func_8012D918(arg0, 0x4B5, 1, 1, 0);
    k = (0.0008);
    arg1[1]->unk30->unk18 += k;
    arg1[1]->unk30->unk1C += k;
    arg1[1]->unk30->unk20 += k;
    if (arg1[1]->unk22 != 0) {
        arg1[1]->unk30->unk4B -= 5;
        if (arg1[1]->unk30->unk4B < 0x14) {
            arg1[1]->unk22 = 0;
        }
    }
    k = (0.0016);
    arg1[2]->unk30->unk18 += k;
    arg1[2]->unk30->unk20 += k;
    if (arg1[2]->unk22 != 0) {
        if (cnt < 4) {
            arg1[2]->unk30->unk4B += 0x3C;
        } else if (cnt >= 5) {
            arg1[2]->unk30->unk4B -= 5;
            if (arg1[2]->unk30->unk4B < 5) {
                arg1[2]->unk22 = 0;
            }
        }
    }
    return 1;
}
/* hh-owned-pool func_80213044 8021ADC4 8021ADD4 */
/* hh-owned-pool func_80213430 8021ADD4 8021ADD8 */



struct func_80216188_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct func_80216188_StructOuter {
    u8 pad0[0x30];
    struct func_80216188_StructInner *unk30;
};

struct func_80216188_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

s32 func_80216188(arg0, arg1, incoming, increment)
    struct func_80216188_StructArg0 *arg0;
    struct func_80216188_StructOuter **arg1;
    s32 incoming;
    f64 increment;
{
    s32 count;
    s16 angle;

    incoming = arg0->unk3C++;
    count = incoming;
    incoming = 0;
    if (count < 10) {
        (*arg1)->unk30->unk4B += 20;
    } else if (count >= 18) {
        (*arg1)->unk30->unk4B -= 6;
        if ((*arg1)->unk30->unk4B < 6) {
            return 0;
        }
    }

    angle = (s16)(count * 0x190) & 0x1FFF;
    increment = 0.003;
    (*arg1)->unk30->unk18 += increment;
    (*arg1)->unk30->unk1C += increment;
    (*arg1)->unk30->unk4C = (u32)(func_8001EAD0(angle) * 127.0f + 128.0f);
    (*arg1)->unk30->unk4D = (u32)(func_8001EAD0(angle) * 64.0f + 64.0f);
    (*arg1)->unk30->unk4E = (u32)(func_8001EB64(angle) * 127.0f + 128.0f);
    (*arg1)->unk30->unk48 = ((*arg1)->unk30->unk4C + 255) / 2;
    (*arg1)->unk30->unk49 = ((*arg1)->unk30->unk4D + 255) / 2;
    (*arg1)->unk30->unk4A = ((*arg1)->unk30->unk4E + 255) / 2;
    if (func_801FD5BC(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}


/* hh-placed-function func_80212CF8 */
/* hh-placed-function func_80212EAC */
/* hh-placed-function func_80213594 */
/* hh-placed-function func_80214D20 */
/* hh-placed-function func_80215604 */
/* hh-placed-function func_80215D84 */
