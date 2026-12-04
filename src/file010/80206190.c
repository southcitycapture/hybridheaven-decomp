#include "common.h"

extern f32 D_801BBF74;
extern f32 D_80217CC8[];
extern f32 D_80217CD4[];
extern f32 D_8021A7B4;
extern f32 D_8021A7B8;
extern f32 D_8021A7BC;
extern f32 D_8021A7C0;
extern f32 D_8021A7C4;
extern f32 D_8021A7C8;
extern f32 D_8021A7CC;
extern f32 D_8021A7E0;
extern f32 D_8021A7E4;
extern f32 D_8021A7E8;
extern f32 D_8021A7EC;
extern f32 D_8021A7F0;
extern f32 D_8021A7F4;
extern f32 D_8021A800;
extern f32 D_8021A804;
extern f32 D_8021A818;
extern f32 D_8021A81C;
extern f32 D_8021A820;
extern f32 D_8021A824;
extern f32 D_8021A828;
extern f32 D_8021A82C;
extern f32 D_8021A830;
extern f32 D_8021A83C;
extern f32 D_8021A864;
extern f32 D_8021A868;
extern f32 D_8021A874;
extern f32 D_8021A878;
extern f32 D_8021A87C;
extern f32 D_8021A9F0;
extern f32 D_8021A9F4;
extern f32 D_8021AA18;
extern f32 D_8021AA1C;
extern f32 D_8021AA28;
extern f32 D_8021AA2C;
extern f32 D_8021AAD0;
extern f32 D_8021ABA0;
extern f32 D_8021ADBC;
extern f32 D_8021ADC0;
extern f32 D_8021AF28;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern f32 func_801FD780(u8);
extern f64 D_8021A7D0;
extern f64 D_8021A7D8;
extern f64 D_8021A808;
extern f64 D_8021A810;
extern f64 D_8021A9F8;
extern f64 D_8021AA00;
extern f64 D_8021AA08;
extern f64 D_8021AA10;
extern f64 D_8021AA20;
extern f64 D_8021AA30;
extern f64 D_8021AA38;
extern f64 D_8021AAC0;
extern f64 D_8021AAC8;
extern f64 D_8021ABA8;
extern f64 D_8021AC38;
extern f64 D_8021AC40;
extern f64 D_8021ACC0;
extern f64 D_8021ACC8;
extern f64 D_8021ACD0;
extern f64 D_8021ACD8;
extern f64 D_8021ACE0;
extern f64 D_8021ACE8;
extern f64 D_8021ACF0;
extern f64 D_8021AF18;
extern f64 D_8021AF20;
extern f64 D_8021AF30;
extern f64 D_8021AF38;
extern f64 D_8021AF40;
extern f64 D_8021AF48;
extern f64 D_8021AF50;
extern f64 D_8021AF58;
extern f64 D_8021AF60;
extern f64 D_8021AF68;
extern f64 D_8021AF70;
extern s16 D_80217CAC;
extern s16 func_8001EF38(f32, f32);
extern s32 func_8000C3B0(void *);
extern s32 func_80108590(f32, f32, f32, f32, f32, f32);
extern s32 func_8012C6B4(s32);
extern s32 func_8012C97C(s32, s32);
extern s32 func_80150584();
extern s32 func_801FD168(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern s32 func_801FD5BC(f32, f32, f32);
extern s32 func_801FD644(f32, f32, f32, f32, s32, f32, f32, u32);
extern u16 D_80217C70[];
extern u16 func_8012FF58(void);
extern u8 D_8017AF90[];
extern u8 D_8017B5A8[];
extern u8 D_801BBBF0[];
extern u8 D_801BBD76;
extern u8 D_802179D8[];
extern u8 D_80217A00[];
extern u8 D_80217B00[];
extern u8 D_80217B60[];
extern u8 D_80217C08[];
extern u8 D_80217CA8;
extern u8 D_80217CE0[];
extern u8 D_80217DE8[];
extern u8 func_80146088(s32, void *, s32, s16);
extern u8 func_801FD110[];
extern void *D_80171CEC[];
extern void func_80005E44(void *, void *);
extern void func_80006214(void *);
extern void func_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012CF8C(void *, void *, s32, s32);
extern void func_8012D8C8(void *, s32, s32, s32, s32, s32);
extern void func_8012D918(void *, s32, s32, s32, s32);
extern void func_8013E570();
extern void func_801FC830(f32, f32, f32, f32, s32);
extern void func_801FD260(s32, void *);
extern void func_801FDB3C(s32);
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);


struct func_80206190_Inner {
    u8 pad0[0x18];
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
};
struct func_80206190_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct func_80206190_Inner *unk30;
};
struct func_80206190_Arg1 {
    struct func_80206190_Outer *o[4];
};
struct func_80206190_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x92 - 0x4C];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    s16 unkA0;
    u8 padA2[4];
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
};
struct func_80206190_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_802070F4_Local;
extern struct func_802070F4_Local D_80164F40;

#define D_80164F40 D_80164F40__func_80206190
#define func_80206190_Arg0 func_80206190_Arg0__func_80206190
#define func_80206190_Arg1 func_80206190_Arg1__func_80206190
#define func_80206190_Inner func_80206190_Inner__func_80206190
#define func_80206190_Local func_80206190_Local__func_80206190
#define func_80206190_Outer func_80206190_Outer__func_80206190
#define func_802070F4_Local func_802070F4_Local__func_80206190
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct func_80206190_Inner {
    u8 pad0[0x18];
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
};
struct func_80206190_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct func_80206190_Inner *unk30;
};
struct func_80206190_Arg1 {
    struct func_80206190_Outer *o[4];
};
struct func_80206190_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x92 - 0x4C];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    s16 unkA0;
    u8 padA2[4];
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
};
struct func_80206190_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_802070F4_Local;
extern struct func_802070F4_Local D_80164F40;
void func_80206190(struct func_80206190_Arg0 *arg0, struct func_80206190_Arg1 *arg1) {
    struct func_80206190_Local sp30;
    f32 t;

    sp30 = *(struct func_80206190_Local *)&D_80164F40;
    sp30.unk4 = 0x80000900;
    func_80005E44(arg0, &sp30);
    func_80005E44(arg0, &sp30);
    sp30.unk4 = 0x80000600;
    func_80005E44(arg0, &sp30);
    if (arg0->unkAC & 0x20) {
        sp30.unk4 = 0x80000900;
        func_80005E44(arg0, &sp30);
    }
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xCF, 0);
    arg1->o[0]->unk30->unk24 = 0x13;
    arg1->o[0]->unk30->unk30 = func_8000C3B0(arg1->o[0]);
    arg1->o[0]->unk30->unk20 = (0.01f);
    t = arg1->o[0]->unk30->unk20;
    arg1->o[0]->unk30->unk1C = t;
    arg1->o[0]->unk30->unk18 = t;
    arg1->o[0]->unk30->unk24 |= 0x400;
    arg1->o[0]->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->o[0]->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->o[0]->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->o[0]->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 1, 0xCF, 1);
    arg1->o[1]->unk30->unk24 = 0x13;
    arg1->o[1]->unk30->unk30 = func_8000C3B0(arg1->o[1]);
    arg1->o[1]->unk30->unk20 = (0.01f);
    t = arg1->o[1]->unk30->unk20;
    arg1->o[1]->unk30->unk1C = t;
    arg1->o[1]->unk30->unk18 = t;
    arg1->o[1]->unk30->unk24 |= 0x400;
    arg1->o[1]->unk30->unk4C = D_801BBBF0[0xF32];
    arg1->o[1]->unk30->unk4D = D_801BBBF0[0xF33];
    arg1->o[1]->unk30->unk4E = D_801BBBF0[0xF34];
    arg1->o[1]->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 2, 0xCF, 5);
    t = (0.01f);
    arg1->o[2]->unk30->unk24 |= 0x100;
    arg1->o[2]->unk30->unk30 = (s32)D_8017B5A8 | 0x40000000;
    arg1->o[2]->unk30->unk18 = t;
    arg1->o[2]->unk30->unk1C = t;
    arg1->o[2]->unk30->unk20 = (0.015f);
    arg1->o[2]->unk30->unk48 = 0xFF;
    arg1->o[2]->unk30->unk49 = 0x60;
    arg1->o[2]->unk30->unk4A = 0x20;
    arg1->o[2]->unk30->unk4B = 0x80;
    if (arg0->unkAC & 0x40) {
        arg1->o[2]->unk22 = 0;
    }
    if (arg0->unkAC & 0x20) {
        func_8012C89C(arg0, 3, 0xE2, 0);
        arg1->o[3]->unk30->unk24 |= 0x400;
        arg1->o[3]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
        arg1->o[3]->unk30->unk20 = (0.01f);
        t = arg1->o[3]->unk30->unk20;
        arg1->o[3]->unk30->unk1C = t;
        arg1->o[3]->unk30->unk18 = t;
        arg1->o[3]->unk30->unk4C = D_801BBBF0[0xF32];
        arg1->o[3]->unk30->unk4D = D_801BBBF0[0xF33];
        arg1->o[3]->unk30->unk4E = D_801BBBF0[0xF34];
        arg1->o[3]->unk30->unk4F = D_801BBBF0[0xF35];
    }
    arg0->unk3C = func_8012C6B4(0x32) + 0x14;
    arg0->unk92 = 0;
    arg0->unkA6 = 0;
    arg0->unkA0 = 0x1C7;
    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
}
#undef D_80164F40
#undef func_80206190_Arg0
#undef func_80206190_Arg1
#undef func_80206190_Inner
#undef func_80206190_Local
#undef func_80206190_Outer
#undef func_802070F4_Local


struct func_80206598_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_80206598_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80206598_Outer {
    u8 pad0[0x30];
    struct func_80206598_Inner *unk30;
};
struct func_80206598_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};

#define D_80164F40 D_80164F40__func_80206598
#define func_8012C6B4 func_8012C6B4__func_80206598
#define func_80206598_Arg0 func_80206598_Arg0__func_80206598
#define func_80206598_Inner func_80206598_Inner__func_80206598
#define func_80206598_Local func_80206598_Local__func_80206598
#define func_80206598_Outer func_80206598_Outer__func_80206598
#define func_802070F4_Local func_802070F4_Local__func_80206598
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct func_80206598_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_80206598_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80206598_Outer {
    u8 pad0[0x30];
    struct func_80206598_Inner *unk30;
};
struct func_80206598_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};
extern struct func_802070F4_Local D_80164F40;
extern s32 func_8012C6B4();
#undef D_80164F40
#undef func_8012C6B4
#undef func_80206598_Arg0
#undef func_80206598_Inner
#undef func_80206598_Local
#undef func_80206598_Outer
#undef func_802070F4_Local
#define D_80164F40 D_80164F40__func_80206598_5a69144f
#define func_8012C6B4 func_8012C6B4__func_80206598_5a69144f
#define func_80206598_Arg0 func_80206598_Arg0__func_80206598_5a69144f
#define func_80206598_Inner func_80206598_Inner__func_80206598_5a69144f
#define func_80206598_Local func_80206598_Local__func_80206598_5a69144f
#define func_80206598_Outer func_80206598_Outer__func_80206598_5a69144f
#define func_802070F4_Local func_802070F4_Local__func_80206598_5a69144f
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;
struct func_80206598_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80206598_Outer {
    u8 pad0[0x30];
    struct func_80206598_Inner *unk30;
};


struct func_80206598_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_80206598_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};
extern s32 func_8012C6B4();
void func_80206598(struct func_80206598_Arg0 *arg0, struct func_80206598_Outer **arg1) {
    struct func_80206598_Local loc;

    loc = *(struct func_80206598_Local *)&D_80164F40;
    loc.unk4 = 0x80000900;
    func_80005E44(arg0, &loc);
    func_80005E44(arg0, &loc);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xCF, 2);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = func_8000C3B0(arg1[0]);
    arg1[0]->unk30->unk20 = (0.01f);
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = D_801BBBF0[0xF32];
    arg1[0]->unk30->unk4D = D_801BBBF0[0xF33];
    arg1[0]->unk30->unk4E = D_801BBBF0[0xF34];
    arg1[0]->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 1, 0xCF, 3);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = func_8000C3B0(arg1[1]);
    arg1[1]->unk30->unk20 = (0.01f);
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = D_801BBBF0[0xF32];
    arg1[1]->unk30->unk4D = D_801BBBF0[0xF33];
    arg1[1]->unk30->unk4E = D_801BBBF0[0xF34];
    arg1[1]->unk30->unk4F = D_801BBBF0[0xF35];
    arg0->unk3C = func_8012C6B4(0x3C) + 10;
    arg0->unk44 = 0.0f;
    arg0->unk40 = func_8001EAD0(arg0->unkA2) * (0.4);
    arg0->unk48 = func_8001EB64(arg0->unkA2) * (0.4);
}
#undef D_80164F40
#undef func_8012C6B4
#undef func_80206598_Arg0
#undef func_80206598_Inner
#undef func_80206598_Local
#undef func_80206598_Outer
#undef func_802070F4_Local
#define D_80164F40 D_80164F40__func_80206598
#define func_8012C6B4 func_8012C6B4__func_80206598
#define func_80206598_Arg0 func_80206598_Arg0__func_80206598
#define func_80206598_Inner func_80206598_Inner__func_80206598
#define func_80206598_Local func_80206598_Local__func_80206598
#define func_80206598_Outer func_80206598_Outer__func_80206598
#define func_802070F4_Local func_802070F4_Local__func_80206598
#undef D_80164F40
#undef func_8012C6B4
#undef func_80206598_Arg0
#undef func_80206598_Inner
#undef func_80206598_Local
#undef func_80206598_Outer
#undef func_802070F4_Local


typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_802067F4_Inner;

typedef struct {
    u8 pad0[0x30];
    func_802067F4_Inner *unk30;
} func_802067F4_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_802067F4_Arg0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_802067F4_Local;

#define D_80164F40 D_80164F40__func_802067F4
#define func_802067F4_Arg0 func_802067F4_Arg0__func_802067F4
#define func_802067F4_Inner func_802067F4_Inner__func_802067F4
#define func_802067F4_Local func_802067F4_Local__func_802067F4
#define func_802067F4_Outer func_802067F4_Outer__func_802067F4
#define func_802070F4_Local func_802070F4_Local__func_802067F4
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;

typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_802067F4_Inner;

typedef struct {
    u8 pad0[0x30];
    func_802067F4_Inner *unk30;
} func_802067F4_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_802067F4_Arg0;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_802067F4_Local;

void func_802067F4(func_802067F4_Arg0 *arg0, func_802067F4_Outer **arg1) {
    func_802067F4_Local sp20;

    sp20 = *(func_802067F4_Local *) &D_80164F40;
    sp20.unk4 = 0x80000600;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) D_8017B5A8 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.005f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.022f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
#undef D_80164F40
#undef func_802067F4_Arg0
#undef func_802067F4_Inner
#undef func_802067F4_Local
#undef func_802067F4_Outer
#undef func_802070F4_Local


typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80206944_Inner;

typedef struct {
    u8 pad0[0x30];
    func_80206944_Inner *unk30;
} func_80206944_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_80206944_Arg0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80206944_Local;

#define D_80164F40 D_80164F40__func_80206944
#define func_80206944_Arg0 func_80206944_Arg0__func_80206944
#define func_80206944_Inner func_80206944_Inner__func_80206944
#define func_80206944_Local func_80206944_Local__func_80206944
#define func_80206944_Outer func_80206944_Outer__func_80206944
#define func_802070F4_Local func_802070F4_Local__func_80206944
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80206944_Inner;

typedef struct {
    u8 pad0[0x30];
    func_80206944_Inner *unk30;
} func_80206944_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_80206944_Arg0;
extern struct func_802070F4_Local D_80164F40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80206944_Local;

void func_80206944(func_80206944_Arg0 *arg0, func_80206944_Outer **arg1) {
    func_80206944_Local sp20;

    sp20 = *(func_80206944_Local *) &D_80164F40;
    sp20.unk4 = 0x80000600;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012CF8C(arg0, (u8 *) (*arg1)->unk30 + 0x40, 1, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) D_8017B5A8 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.001f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.01f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
#undef D_80164F40
#undef func_80206944_Arg0
#undef func_80206944_Inner
#undef func_80206944_Local
#undef func_80206944_Outer
#undef func_802070F4_Local


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80206AB0_Inner;

typedef struct {
    u8 pad0[0x30];
    func_80206AB0_Inner *unk30;
} func_80206AB0_Outer;

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_80206AB0_Arg0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80206AB0_Local;

#define D_80164F40 D_80164F40__func_80206AB0
#define func_80206AB0_Arg0 func_80206AB0_Arg0__func_80206AB0
#define func_80206AB0_Inner func_80206AB0_Inner__func_80206AB0
#define func_80206AB0_Local func_80206AB0_Local__func_80206AB0
#define func_80206AB0_Outer func_80206AB0_Outer__func_80206AB0
#define func_802070F4_Local func_802070F4_Local__func_80206AB0
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80206AB0_Inner;

typedef struct {
    u8 pad0[0x30];
    func_80206AB0_Inner *unk30;
} func_80206AB0_Outer;

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_80206AB0_Arg0;
extern struct func_802070F4_Local D_80164F40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80206AB0_Local;

void func_80206AB0(func_80206AB0_Arg0 *arg0, func_80206AB0_Outer **arg1) {
    func_80206AB0_Local sp20;

    sp20 = *(func_80206AB0_Local *) &D_80164F40;
    sp20.unk4 = 0x80000600;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012CF8C(arg0, (u8 *) (*arg1)->unk30 + 0x40, 0xC8, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) D_8017B5A8 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.005f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.01f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0x64;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
#undef D_80164F40
#undef func_80206AB0_Arg0
#undef func_80206AB0_Inner
#undef func_80206AB0_Local
#undef func_80206AB0_Outer
#undef func_802070F4_Local

#define D_80164F40 D_80164F40__func_80206C50
#define func_802070F4_Local func_802070F4_Local__func_80206C50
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
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80206C50_Inner;
typedef struct {
    u8 pad0[0x30];
    func_80206C50_Inner *unk30;
} func_80206C50_Outer;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} func_80206C50_Arg0;
typedef struct {
    func_80206C50_Outer *unk0;
    func_80206C50_Outer *unk4;
} func_80206C50_Arg1;


#define SETUP(o) o->unk30->unk24 |= 0x400; o->unk30->unk30 = (s32) D_8017AF90 | 0x40000000; o->unk30->unk18 = 0.01f; o->unk30->unk1C = 0.01f; o->unk30->unk20 = 0.01f; o->unk30->unk4C = D_801BBBF0[0xF32]; o->unk30->unk4D = D_801BBBF0[0xF33]; o->unk30->unk4E = D_801BBBF0[0xF34]; o->unk30->unk4F = D_801BBBF0[0xF35]; o->unk30->unk4 = arg0->unk94; o->unk30->unk8 = arg0->unk98; o->unk30->unkC = arg0->unk9C; o->unk30->unk12 = arg0->unkA2;
void func_80206C50(func_80206C50_Arg0 *arg0, func_80206C50_Arg1 *arg1)
{
    struct func_802070F4_Local sp28;

    sp28 = D_80164F40;
    sp28.unk4 = 0x80000600;
    func_80005E44(arg0, &sp28);
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xD2, 0);
    func_8012CF8C(arg0, ((u8 *) arg1->unk0->unk30) + 0x40, 0xD2, 3);
    SETUP(arg1->unk0)
    func_8012C89C(arg0, 1, 0xD2, 1);
    SETUP(arg1->unk4)
    arg0->unk2C |= 0x800;
    arg0->unk74 = func_8012C97C(0xD2, 2);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
}
#undef SETUP
#undef D_80164F40
#undef func_802070F4_Local

struct func_80206F14_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_80206F14_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x92 - 0x8A];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};
struct func_80206F14_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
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
};
struct func_80206F14_Outer {
    u8 pad0[0x30];
    struct func_80206F14_Struct *unk30;
};

void func_80206F14(struct func_80206F14_Arg0 *arg0, struct func_80206F14_Outer **arg1) {
    struct func_80206F14_Local sp28;
    f32 temp;

    sp28 = *(struct func_80206F14_Local *)&D_80164F40;
    ((s32 *)&sp28)[1] = 0x80000900;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xD4, 0);
    (*arg1)->unk30->unk30 = (s32)D_80217A00;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    temp = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = temp;
    (*arg1)->unk30->unk18 = temp;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xC8;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    arg0->unk2C |= 0x800;
    arg0->unk74 = func_8012C97C(0xD4, 1);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    arg0->unk92 =func_8012C6B4(0x3C) + 0x1E;
    D_80217CAC = 0;
}


struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_802070F4_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_802070F4_Outer {
    u8 pad0[0x30];
    struct func_802070F4_Inner *unk30;
};
struct func_802070F4_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x54];
    s16 unk92;
};


void func_802070F4(void *arg0, struct func_802070F4_Outer **arg1) {
    struct func_802070F4_Local sp28;
    f32 temp_fv0;
    struct func_802070F4_Inner *temp_v0;

    sp28 = D_80164F40;
    sp28.unk4 = 0x80000900;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xDA, 0);
    (*arg1)->unk30->unk24 = 0x13;
    (*arg1)->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x400;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    ((struct func_802070F4_Arg0 *) arg0)->unk3C = 0;
    ((struct func_802070F4_Arg0 *) arg0)->unk92 = 0;
}


struct func_80207238_Struct1 {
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
};
struct func_80207238_Struct0 {
    u8 pad0[0x30];
    struct func_80207238_Struct1 *unk30;
};
struct func_80207238_Struct2 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
struct func_80207238_Struct3 {
    struct func_802070F4_Local a;
    s32 b;
};

void func_80207238(struct func_80207238_Struct2 *arg0, struct func_80207238_Struct0 **arg1) {
    struct func_802070F4_Local sp30;
    struct func_80207238_Struct1 *v1;

    sp30 = D_80164F40;
    sp30.unk4 = 0x80000300;
    func_80005E44(arg0, &sp30);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 4);
    func_8012D8C8(arg0, 1, 3, 0x40000000, 0, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = (f32)((f64)func_8012C6B4(0x32) / (1000.0) + (0.005));
    v1 = (*arg1)->unk30;
    v1->unk20 = v1->unk18;
    (*arg1)->unk30->unk1C = v1->unk18;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xE6;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
}


struct func_802073EC_Struct_I {
    u8 pad0[0x18];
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
};
struct func_802073EC_Struct_O {
    u8 pad0[0x30];
    struct func_802073EC_Struct_I *unk30;
};
struct func_802073EC_Struct_A {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x91 - 0x3E];
    u8 unk91;
    s16 unk92;
    u8 pad94[0xA6 - 0x94];
    s16 unkA6;
    u8 padA8[0xAC - 0xA8];
    u8 unkAC;
};

void func_802073EC(struct func_802073EC_Struct_A *arg0, struct func_802073EC_Struct_O **arg1) {
    struct func_802070F4_Local sp28;
    f32 k;
    f32 f;

    f = 0.0f;
    sp28 = D_80164F40;
    sp28.unk4 = 0x80000900;
    func_80005E44(arg0, &sp28);
    sp28.unk4 = 0x80000600;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xD7, 0);
    k = (0.009999999776482582f);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    arg1[0]->unk30->unk20 = k;
    f = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk1C = f;
    arg1[0]->unk30->unk18 = f;
    arg1[0]->unk30->unk4C = D_801BBBF0[0xF32];
    arg1[0]->unk30->unk4D = D_801BBBF0[0xF33];
    arg1[0]->unk30->unk4E = D_801BBBF0[0xF34];
    arg1[0]->unk30->unk4F = D_801BBBF0[0xF35];
    func_8012C89C(arg0, 1, 0xD7, 1);
    k = (0.009999999776482582f);
    arg1[1]->unk30->unk24 |= 0x100;
    arg1[1]->unk30->unk30 = (s32)D_80217B60 | 0x40000000;
    arg1[1]->unk30->unk18 = k;
    arg1[1]->unk30->unk1C = k;
    arg1[1]->unk30->unk20 = k;
    arg1[1]->unk30->unk4B = 0xFF;
    if (arg0->unk91 == 0x11) {
        if (!(arg0->unkAC & 1)) {
            arg1[1]->unk30->unk48 = 0;
            arg1[1]->unk30->unk49 = 0xFF;
            arg1[1]->unk30->unk4A = 0;
        } else {
            arg1[1]->unk30->unk48 = 0xFF;
            arg1[1]->unk30->unk49 = 0xFF;
            arg1[1]->unk30->unk4A = 0;
        }
    } else {
        arg1[1]->unk30->unk48 = 0x80;
        arg1[1]->unk30->unk49 = 0x80;
        arg1[1]->unk30->unk4A = 0xFF;
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unkA6 = 0;
}

typedef struct {
    u8 pad0[4];
    f32 u4;
    f32 u8;
    f32 uC;
    u16 u10;
    u16 u12;
    u16 u14;
    u8 pad16[2];
    f32 u18;
    f32 u1C;
    f32 u20;
    s32 u24;
    u8 pad28[8];
    s32 u30;
    u8 pad34[0x14];
    u8 u48;
    u8 u49;
    u8 u4A;
    u8 u4B;
} func_80207654_StructI;
typedef struct {
    u8 pad0[0x30];
    func_80207654_StructI *u30;
} func_80207654_StructO;
typedef struct {
    u8 pad0[0x94];
    f32 u94;
    f32 u98;
    f32 u9C;
    u16 uA0;
    u16 uA2;
    u16 uA4;
    u8 padA6[2];
    s32 uA8;
} func_80207654_StructA;

#define func_80207654_StructA func_80207654_StructA__func_80207654
#define func_80207654_StructI func_80207654_StructI__func_80207654
#define func_80207654_StructO func_80207654_StructO__func_80207654
typedef struct {
    u8 pad0[4];
    f32 u4;
    f32 u8;
    f32 uC;
    u16 u10;
    u16 u12;
    u16 u14;
    u8 pad16[2];
    f32 u18;
    f32 u1C;
    f32 u20;
    s32 u24;
    u8 pad28[8];
    s32 u30;
    u8 pad34[0x14];
    u8 u48;
    u8 u49;
    u8 u4A;
    u8 u4B;
} func_80207654_StructI;
typedef struct {
    u8 pad0[0x30];
    func_80207654_StructI *u30;
} func_80207654_StructO;
typedef struct {
    u8 pad0[0x94];
    f32 u94;
    f32 u98;
    f32 u9C;
    u16 uA0;
    u16 uA2;
    u16 uA4;
    u8 padA6[2];
    s32 uA8;
} func_80207654_StructA;

void func_80207654(func_80207654_StructA *arg0, func_80207654_StructO **arg1) {
    f32 k;
    struct { s32 a[3]; } sp20;

    *(struct func_802070F4_Local *)&sp20 = D_80164F40;
    sp20.a[1] = 0x80000600;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xD7, 1);
    k = 0.00999999978f;
    (*arg1)->u30->u24 |= 0x100;
    (*arg1)->u30->u30 = (s32)D_80217B60 | 0x40000000;
    (*arg1)->u30->u4 = arg0->u94;
    (*arg1)->u30->u8 = arg0->u98;
    (*arg1)->u30->uC = arg0->u9C;
    (*arg1)->u30->u10 = arg0->uA0;
    (*arg1)->u30->u12 = arg0->uA2;
    (*arg1)->u30->u14 = arg0->uA4;
    (*arg1)->u30->u18 = k;
    (*arg1)->u30->u1C = k;
    (*arg1)->u30->u20 = k;
    if (arg0->uA8 == 0) {
        (*arg1)->u30->u48 = 0;
    } else {
        (*arg1)->u30->u48 = 0xFF;
    }
    if (arg0->uA8 == 0) {
        (*arg1)->u30->u49 = 0xFF;
    } else {
        (*arg1)->u30->u49 = 0;
    }
    (*arg1)->u30->u4A = 0;
    (*arg1)->u30->u4B = 0xC0;
}
#undef func_80207654_StructA
#undef func_80207654_StructI
#undef func_80207654_StructO


void func_80207808(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct { s32 w[4]; } func_80207814_Struct;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} func_80207814_Inner;
typedef struct { u8 pad0[0x30]; func_80207814_Inner *unk30; } func_80207814_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
} func_80207814_Arg0;

void func_80207814(func_80207814_Arg0 *arg0, func_80207814_Outer **arg1) {
    func_80207814_Struct sp;
    sp = *(func_80207814_Struct *)&D_80164F40;
    sp.w[1] = 0x80000600;
    func_80005E44(arg0, &sp);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xD0, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.009999999776482582f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.032999999821186066f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC8;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_802079BC_StructI;
typedef struct {
    u8 pad0[0x30];
    func_802079BC_StructI *unk30;
} func_802079BC_StructO;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_802079BC_StructA;

void func_802079BC(func_802079BC_StructA *arg0, func_802079BC_StructO **arg1) {
    struct func_802070F4_Local sp20;

    sp20 = D_80164F40;
    sp20.unk4 = 0x80000600;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 1, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.0010000000474974513f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC8;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}

#define D_80164F40 D_80164F40__func_80207B80
#define func_802070F4_Local func_802070F4_Local__func_80207B80
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


typedef struct func_80207B80_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80207B80_StructI;
typedef struct {
    u8 pad0[0x30];
    func_80207B80_StructI *unk30;
} func_80207B80_StructM;
typedef struct {
    func_80207B80_StructM *unk0;
    func_80207B80_StructM *unk4;
} func_80207B80_StructO;
typedef struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    u8 pad78[0x84 - 0x78];
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x92 - 0x8A];
    u16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} func_80207B80_Struct;

void func_80207B80(func_80207B80_Struct *arg0, func_80207B80_StructO *arg1)
{
  struct func_802070F4_Local sp28;
  sp28 = D_80164F40;
  sp28.unk4 = 0x80000900;
  func_80005E44(arg0, &sp28);
  sp28.unk4 = 0x80000900;
  func_80005E44(arg0, &sp28);
  func_80006214(arg0);
  func_8012C89C(arg0, 0, 0xD8, 1);
 do { arg1->unk0->unk30->unk24 = (s32) arg1->unk0->unk30->unk24 | 0x400; arg1->unk0->unk30->unk30 = ((u32) D_8017AF90) | 0x40000000; arg1->unk0->unk30->unk4 = arg0->unk94; arg1->unk0->unk30->unk8 = arg0->unk98; arg1->unk0->unk30->unkC = arg0->unk9C; arg1->unk0->unk30->unk10 = 0; arg1->unk0->unk30->unk12 = arg0->unkA2; arg1->unk0->unk30->unk14 = 0; arg1->unk0->unk30->unk18 = 0.01f; arg1->unk0->unk30->unk1C = 0.01f; arg1->unk0->unk30->unk20 = 0.01f; arg1->unk0->unk30->unk4C = D_801BBBF0[0xF32]; arg1->unk0->unk30->unk4D = D_801BBBF0[0xF33]; arg1->unk0->unk30->unk4E = D_801BBBF0[0xF34]; arg1->unk0->unk30->unk4F = D_801BBBF0[0xF35]; func_8012C89C(arg0, 1, 0xD8, 0); arg1->unk4->unk30->unk24 |= 0x400; arg1->unk4->unk30->unk30 = ((u32) D_8017AF90) | 0x40000000; arg1->unk4->unk30->unk4 = arg0->unk94;
  arg1->unk4->unk30->unk8 = arg0->unk98 + 6.0f;
  arg1->unk4->unk30->unkC = arg0->unk9C;
  arg1->unk4->unk30->unk10 = 0;
  arg1->unk4->unk30->unk12 = arg0->unkA2;
  arg1->unk4->unk30->unk14 = 0;
  arg1->unk4->unk30->unk18 = 0.01f;
  do {} while (0);
  arg1->unk4->unk30->unk1C = 0.01f;
  arg1->unk4->unk30->unk20 = 0.01f;
  arg1->unk4->unk30->unk4C = D_801BBBF0[0xF32];
  arg1->unk4->unk30->unk4D = D_801BBBF0[0xF33];
  arg1->unk4->unk30->unk4E = D_801BBBF0[0xF34];
  arg1->unk4->unk30->unk4F = D_801BBBF0[0xF35];
 } while (0);
  arg0->unk2C |= 0x800;
  arg0->unk74 = func_8012C97C(0xD8, 2);
  arg0->unk84 = 0;
  arg0->unk88 = 0;
  arg0->unk3C = 0;
  arg0->unk92 = 0;
  arg0->unk86 = arg0->unkA2;
}
#undef D_80164F40
#undef func_802070F4_Local

typedef struct {
    u8 pad0[0x4];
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
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80207E60_Inner;
typedef struct {
    u8 pad0[0x30];
    func_80207E60_Inner *unk30;
} func_80207E60_Outer;
typedef struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xAC - 0xA0];
    u8 unkAC;
} func_80207E60_Arg0;

#define D_80164F40 D_80164F40__func_80207E60
#define func_802070F4_Local func_802070F4_Local__func_80207E60
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


typedef struct func_80207E60_StructInner {
    u8 pad0[0x4];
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
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80207E60_StructInner;

typedef struct func_80207E60_StructOuter {
    u8 pad0[0x30];
    func_80207E60_StructInner *unk30;
} func_80207E60_StructOuter;

typedef struct func_80207E60_StructArg0 {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xAC - 0xA0];
    u8 unkAC;
} func_80207E60_StructArg0;

void func_80207E60(func_80207E60_StructArg0 *arg0, func_80207E60_StructOuter **arg1) {
    struct func_802070F4_Local sp38;
    func_80207E60_StructInner *model;
    f32 k;
    f32 x;
    f32 y;

    sp38 = D_80164F40;
    sp38.unk4 = 0x80000900;
    func_80005E44(arg0, &sp38);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xD1, 0);
    k = 0.00999999978f;
    model = (*arg1)->unk30;
    model->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk20 = k;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    if (arg0->unkAC & 1) {
        arg0->unk90 = 9;
    }
    arg0->unk92 = 0;
    x = arg0->unk94;
    y = arg0->unk98;
    func_801FC830(x, y, arg0->unk9C, 400.0f, 0x316);
}
#undef D_80164F40
#undef func_802070F4_Local



#define B_801BBBF0 B_801BBBF0__func_80207FF0
#define D_80006214 D_80006214__func_80207FF0
#define D_80164F40 D_80164F40__func_80207FF0
#define D_8021A840 D_8021A840__func_80207FF0
#define D_8021A848 D_8021A848__func_80207FF0
#define func_802070F4_Local func_802070F4_Local__func_80207FF0
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


struct func_80207FF0_StructInner {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_80207FF0_StructOuter {
    u8 pad0[0x30];
    struct func_80207FF0_StructInner *unk30;
};

struct func_80207FF0_StructArg1 {
    struct func_80207FF0_StructOuter *o[4];
};

struct func_80207FF0_StructArg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    s16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    u8 pad78[0x92 - 0x78];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
};

extern f32 D_8021A840;
extern f32 D_8021A848;
extern u8 B_801BBBF0[];
extern s32 D_80006214(void *);

void func_80207FF0(struct func_80207FF0_StructArg0 *arg0, struct func_80207FF0_StructArg1 *arg1) {
    struct func_802070F4_Local local;

    local = D_80164F40;
    local.unk4 = 0x80000900;
    func_80005E44(arg0, &local);
    if (!(arg0->unkAC & 0x10)) {
        local.unk4 = 0x80000600;
        func_80005E44(arg0, &local);
    }
    D_80006214(arg0);
    arg1->o[0]->unk30->unk24 = 0x400 | arg1->o[0]->unk30->unk24;
    arg1->o[0]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    arg1->o[0]->unk30->unk10 = arg0->unkA0;
    arg1->o[0]->unk30->unk12 = arg0->unkA2;
    arg1->o[0]->unk30->unk14 = arg0->unkA4;
    arg1->o[0]->unk30->unk18 = 0.01f;
    arg1->o[0]->unk30->unk1C = 0.01f;
    arg1->o[0]->unk30->unk20 = 0.01f;
    arg1->o[0]->unk30->unk4C = B_801BBBF0[0xF32];
    arg1->o[0]->unk30->unk4D = B_801BBBF0[0xF33];
    arg1->o[0]->unk30->unk4E = B_801BBBF0[0xF34];
    arg1->o[0]->unk30->unk4F = B_801BBBF0[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        func_8012C89C(arg0, 0, 0xDE, 0);
        func_8012C89C(arg0, 1, 0xDE, 1);
        arg1->o[1]->unk30->unk24 |= 0x100;
        arg1->o[1]->unk30->unk30 = (s32)D_80217B60 | 0x40000000;
        arg1->o[1]->unk30->unk10 = arg0->unkA0;
        arg1->o[1]->unk30->unk12 = arg0->unkA2;
        arg1->o[1]->unk30->unk14 = arg0->unkA4;
        arg1->o[1]->unk30->unk18 = 0.01f;
        arg1->o[1]->unk30->unk1C = 0.01f;
        arg1->o[1]->unk30->unk20 = 0.01f;
        arg1->o[1]->unk30->unk48 = 0xFF;
        arg1->o[1]->unk30->unk49 = 0;
        arg1->o[1]->unk30->unk4A = 0;
        arg1->o[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = func_8012C97C(0xDE, 2);
    } else {
        func_8012C89C(arg0, 0, 0xDB, 0);
        arg0->unk74 = func_8012C97C(0xDB, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
#undef B_801BBBF0
#undef D_80006214
#undef D_80164F40
#undef D_8021A840
#undef D_8021A848
#undef func_802070F4_Local



#define B_801BBBF0 B_801BBBF0__func_8020829C
#define D_80006214 D_80006214__func_8020829C
#define D_80164F40 D_80164F40__func_8020829C
#define D_8021A84C D_8021A84C__func_8020829C
#define D_8021A854 D_8021A854__func_8020829C
#define func_802070F4_Local func_802070F4_Local__func_8020829C
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


struct func_8020829C_StructInner {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_8020829C_StructOuter {
    u8 pad0[0x30];
    struct func_8020829C_StructInner *unk30;
};

struct func_8020829C_StructArg1 {
    struct func_8020829C_StructOuter *o[4];
};

struct func_8020829C_StructArg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    s16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    u8 pad78[0x92 - 0x78];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
};

extern f32 D_8021A84C;
extern f32 D_8021A854;
extern u8 B_801BBBF0[];
extern s32 D_80006214(void *);

void func_8020829C(struct func_8020829C_StructArg0 *arg0, struct func_8020829C_StructArg1 *arg1) {
    struct func_802070F4_Local local;

    local = D_80164F40;
    local.unk4 = 0x80000900;
    func_80005E44(arg0, &local);
    if (!(arg0->unkAC & 0x10)) {
        local.unk4 = 0x80000600;
        func_80005E44(arg0, &local);
    }
    D_80006214(arg0);
    arg1->o[0]->unk30->unk24 = 0x400 | arg1->o[0]->unk30->unk24;
    arg1->o[0]->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    arg1->o[0]->unk30->unk10 = arg0->unkA0;
    arg1->o[0]->unk30->unk12 = arg0->unkA2;
    arg1->o[0]->unk30->unk14 = arg0->unkA4;
    arg1->o[0]->unk30->unk18 = 0.01f;
    arg1->o[0]->unk30->unk1C = 0.01f;
    arg1->o[0]->unk30->unk20 = 0.01f;
    arg1->o[0]->unk30->unk4C = B_801BBBF0[0xF32];
    arg1->o[0]->unk30->unk4D = B_801BBBF0[0xF33];
    arg1->o[0]->unk30->unk4E = B_801BBBF0[0xF34];
    arg1->o[0]->unk30->unk4F = B_801BBBF0[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        func_8012C89C(arg0, 0, 0xDF, 0);
        func_8012C89C(arg0, 1, 0xDF, 1);
        arg1->o[1]->unk30->unk24 |= 0x100;
        arg1->o[1]->unk30->unk30 = (s32)D_80217B60 | 0x40000000;
        arg1->o[1]->unk30->unk10 = arg0->unkA0;
        arg1->o[1]->unk30->unk12 = arg0->unkA2;
        arg1->o[1]->unk30->unk14 = arg0->unkA4;
        arg1->o[1]->unk30->unk18 = 0.01f;
        arg1->o[1]->unk30->unk1C = 0.01f;
        arg1->o[1]->unk30->unk20 = 0.01f;
        arg1->o[1]->unk30->unk48 = 0xFF;
        arg1->o[1]->unk30->unk49 = 0;
        arg1->o[1]->unk30->unk4A = 0;
        arg1->o[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = func_8012C97C(0xDF, 2);
    } else {
        func_8012C89C(arg0, 0, 0xDC, 0);
        arg0->unk74 = func_8012C97C(0xDC, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
#undef B_801BBBF0
#undef D_80006214
#undef D_80164F40
#undef D_8021A84C
#undef D_8021A854
#undef func_802070F4_Local

#define D_80006214 D_80006214__func_80208548
#define D_80164F40 D_80164F40__func_80208548
#define func_802070F4_Local func_802070F4_Local__func_80208548
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


struct func_80208548_StructInner {
    u8 pad0[0x10];
    u16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct func_80208548_StructOuter {
    u8 pad0[0x30];
    struct func_80208548_StructInner *unk30;
};
struct func_80208548_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    s16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x1A];
    s16 unk92;
    u8 pad94[0xC];
    u16 unkA0, unkA2, unkA4;
    u8 padA6[6];
    u8 unkAC;
};
extern s32 D_80006214(void *);

void func_80208548(struct func_80208548_StructArg *arg0, struct func_80208548_StructOuter **arg1) {
    struct func_802070F4_Local sp20 = D_80164F40;

    sp20.unk4 = 0x80000900;
    func_80005E44(arg0, &sp20);
    if (!(arg0->unkAC & 0x10)) {
        sp20.unk4 = 0x80000600;
        func_80005E44(arg0, &sp20);
    }
    D_80006214(arg0);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    arg1[0]->unk30->unk10 = arg0->unkA0;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[0]->unk30->unk14 = arg0->unkA4;
    arg1[0]->unk30->unk18 = 0.01f;
    arg1[0]->unk30->unk1C = 0.01f;
    arg1[0]->unk30->unk20 = 0.01f;
    arg1[0]->unk30->unk4C = D_801BBBF0[0xF32];
    arg1[0]->unk30->unk4D = D_801BBBF0[0xF33];
    arg1[0]->unk30->unk4E = D_801BBBF0[0xF34];
    arg1[0]->unk30->unk4F = D_801BBBF0[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        func_8012C89C(arg0, 0, 0xE0, 0);
        func_8012C89C(arg0, 1, 0xE0, 1);
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk30 = (s32) D_80217B60 | 0x40000000;
        arg1[1]->unk30->unk10 = arg0->unkA0;
        arg1[1]->unk30->unk12 = arg0->unkA2;
        arg1[1]->unk30->unk14 = arg0->unkA4;
        arg1[1]->unk30->unk18 = 0.01f;
        arg1[1]->unk30->unk1C = 0.01f;
        arg1[1]->unk30->unk20 = 0.01f;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0;
        arg1[1]->unk30->unk4A = 0;
        arg1[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = func_8012C97C(0xE0, 2);
    } else {
        func_8012C89C(arg0, 0, 0xDD, 0);
        arg0->unk74 = func_8012C97C(0xDD, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
#undef D_80006214
#undef D_80164F40
#undef func_802070F4_Local

struct func_802087F4_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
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
};
struct func_802087F4_Struct2 {
    u8 pad0[0x30];
    struct func_802087F4_Struct1 *unk30;
};
struct func_802087F4_Struct3 {
    struct func_802087F4_Struct2 *unk0;
    struct func_802087F4_Struct2 *unk4;
};
struct func_802087F4_Struct4 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
};
struct func_802087F4_Struct6 {
    s32 a, b, c, d;
};
struct func_802087F4_Struct5 {
    s32 a, b, c;
};

#define func_802087F4_Struct1 func_802087F4_Struct1__func_802087F4
#define func_802087F4_Struct2 func_802087F4_Struct2__func_802087F4
#define func_802087F4_Struct3 func_802087F4_Struct3__func_802087F4
#define func_802087F4_Struct4 func_802087F4_Struct4__func_802087F4
#define func_802087F4_Struct5 func_802087F4_Struct5__func_802087F4
#define func_802087F4_Struct6 func_802087F4_Struct6__func_802087F4
struct func_802087F4_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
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
};
struct func_802087F4_Struct2 {
    u8 pad0[0x30];
    struct func_802087F4_Struct1 *unk30;
};
struct func_802087F4_Struct3 {
    struct func_802087F4_Struct2 *unk0;
    struct func_802087F4_Struct2 *unk4;
};
struct func_802087F4_Struct4 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
};
struct func_802087F4_Struct6 {
    s32 a, b, c, d;
};
struct func_802087F4_Struct5 {
    s32 a, b, c;
};

void func_802087F4(struct func_802087F4_Struct4 *arg0, struct func_802087F4_Struct3 *arg1)
{
  f32 f;
  struct func_802087F4_Struct5 sp;
  *((struct func_802087F4_Struct6 *) (&sp)) = *((struct func_802087F4_Struct6 *) (&D_80164F40));
  sp.b = 0x80000400;
  func_80005E44(arg0, &sp);
  sp.b = 0x80000400;
  func_80005E44(arg0, &sp);
  func_80006214(arg0);
  func_8012C89C(arg0, 1, 0xE1, 0);
  f = 0.00999999978f;
  arg1->unk4->unk30->unk24 |= 0x300;
 arg1->unk4->unk30->unk30 = ((s32) D_80217C08) | 0x40000000; arg1->unk4->unk30->unk4 = arg0->unk94; arg1->unk4->unk30->unk8 = arg0->unk98; arg1->unk4->unk30->unkC = arg0->unk9C; arg1->unk4->unk30->unk10 = 0; arg1->unk4->unk30->unk12 = arg0->unkA2; arg1->unk4->unk30->unk14 = arg0->unkA4; arg1->unk4->unk30->unk18 = f; arg1->unk4->unk30->unk1C = f; arg1->unk4->unk30->unk20 = f; arg1->unk4->unk30->unk48 = 0xFF; arg1->unk4->unk30->unk49 = 0xFF; arg1->unk4->unk30->unk4A = 0xFF; arg1->unk4->unk30->unk4B = 0xC8; arg1->unk4->unk30->unk4C = 0; arg1->unk4->unk30->unk4D = 0; arg1->unk4->unk30->unk4E = 0xFF; func_8012C89C(arg0, 0, 0xE1, 1); f = 0.00999999978f; arg1->unk0->unk30->unk24 |= 0x300; arg1->unk0->unk30->unk30 = ((s32) D_80217C08) | 0x40000000;
  arg1->unk0->unk30->unk4 = arg0->unk94;
  arg1->unk0->unk30->unk8 = arg0->unk98;
  arg1->unk0->unk30->unkC = arg0->unk9C;
  arg1->unk0->unk30->unk10 = 0;
  arg1->unk0->unk30->unk12 = arg0->unkA2;
  arg1->unk0->unk30->unk14 = arg0->unkA4;
  arg1->unk0->unk30->unk18 = f;
  arg1->unk0->unk30->unk1C = f;
  arg1->unk0->unk30->unk20 = f;
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0;
  arg1->unk0->unk30->unk4A = 0;
  arg1->unk0->unk30->unk4B = 0xFF;
  arg1->unk0->unk30->unk4C = 0x80;
  arg1->unk0->unk30->unk4D = 0;
  arg1->unk0->unk30->unk4E = 0;
  if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk94, arg0->unk98 - 2.0, arg0->unk9C) == 0)
  {
    arg0->unkA4 = 0x1000;
  }
  arg0->unk3C = 0;
  arg0->unkA6 = func_8012C6B4(0xA3);
}
#undef func_802087F4_Struct1
#undef func_802087F4_Struct2
#undef func_802087F4_Struct3
#undef func_802087F4_Struct4
#undef func_802087F4_Struct5
#undef func_802087F4_Struct6

#define D_80164F40 D_80164F40__func_80208B18
#define func_802070F4_Local func_802070F4_Local__func_80208B18
#define func_80208E30_Inner func_80208E30_Inner__func_80208B18
#define func_80208E30_Outer func_80208E30_Outer__func_80208B18
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;
struct func_80208E30_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80208E30_Outer {
    u8 pad0[0x30];
    struct func_80208E30_Inner *unk30;
};

struct func_80208B18_StructArg {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};

void func_80208B18(struct func_80208B18_StructArg *arg0, struct func_80208E30_Outer **arg1) {
    struct func_802070F4_Local sp20;

    sp20 = D_80164F40;
    sp20.unk4 = 0x80000900;
    func_80005E44(arg0, &sp20);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xE2, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    (*arg1)->unk30->unk18 = 0.01f;
    (*arg1)->unk30->unk1C = 0.01f;
    (*arg1)->unk30->unk20 = 0.01f;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    arg0->unk3C = 0;
}
#undef D_80164F40
#undef func_802070F4_Local
#undef func_80208E30_Inner
#undef func_80208E30_Outer



#define D_80164F40 D_80164F40__func_80208CA4
#define D_8021A870 D_8021A870__func_80208CA4
#define func_802070F4_Local func_802070F4_Local__func_80208CA4
#define func_80208E30_Inner func_80208E30_Inner__func_80208CA4
#define func_80208E30_Outer func_80208E30_Outer__func_80208CA4
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;
struct func_80208E30_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80208E30_Outer {
    u8 pad0[0x30];
    struct func_80208E30_Inner *unk30;
};


extern f32 D_8021A870;

struct func_80208CA4_StructArg {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
};

void func_80208CA4(struct func_80208CA4_StructArg *arg0, struct func_80208E30_Outer **arg1) {
    struct func_802070F4_Local local;

    local = D_80164F40;
    local.unk4 = 0x80000900;
    func_80005E44(arg0, &local);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xE3, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32) D_8017AF90 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    (*arg1)->unk30->unk18 = 0.01f;
    (*arg1)->unk30->unk1C = 0.01f;
    (*arg1)->unk30->unk20 = 0.01f;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    arg0->unk3C = 0;
}
#undef D_80164F40
#undef D_8021A870
#undef func_802070F4_Local
#undef func_80208E30_Inner
#undef func_80208E30_Outer


struct func_80208E30_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct func_80208E30_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_80208E30_Outer {
    u8 pad0[0x30];
    struct func_80208E30_Inner *unk30;
};

struct func_80208E30_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u8 padA4[0xA8 - 0xA4];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
};


void func_80208E30(struct func_80208E30_Arg0 *arg0, struct func_80208E30_Outer **arg1) {
    struct func_802070F4_Local sp28;
    s32 temp_v1;
    f32 temp_f0;

    sp28 = D_80164F40;
    sp28.unk4 = 0x80000900;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xE4, 0);
    temp_f0 = (0.009999999776482582f);
    (*arg1)->unk30->unk24 = (s32) ((*arg1)->unk30->unk24 | 0x400);
    (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AF90 | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = temp_f0;
    (*arg1)->unk30->unk1C = temp_f0;
    (*arg1)->unk30->unk20 = temp_f0;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    arg0->unk2C = (s32) (arg0->unk2C | 0x800);
    arg0->unk74 = func_8012C97C(0xE4, 1);
    temp_v1 = arg0->unkA8;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    if (temp_v1 != 0) {
        arg0->unkB0 = temp_v1;
    }
    arg0->unk3C = 0;
}


struct func_80209004_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct func_80209004_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_80209004_Outer {
    u8 pad0[0x30];
    struct func_80209004_Inner *unk30;
};

struct func_80209004_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u8 padA4[0xA8 - 0xA4];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
};


void func_80209004(struct func_80209004_Arg0 *arg0, struct func_80209004_Outer **arg1) {
    struct func_802070F4_Local sp28;
    s32 temp_v1;
    f32 temp_f0;

    sp28 = D_80164F40;
    sp28.unk4 = 0x80000900;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xE5, 0);
    temp_f0 = (0.009999999776482582f);
    (*arg1)->unk30->unk24 = (s32) ((*arg1)->unk30->unk24 | 0x400);
    (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AF90 | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = temp_f0;
    (*arg1)->unk30->unk1C = temp_f0;
    (*arg1)->unk30->unk20 = temp_f0;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    arg0->unk2C = (s32) (arg0->unk2C | 0x800);
    arg0->unk74 = func_8012C97C(0xE5, 1);
    temp_v1 = arg0->unkA8;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    if (temp_v1 != 0) {
        arg0->unkB0 = temp_v1;
    }
    arg0->unk3C = 0;
}


struct func_802091D8_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct func_802091D8_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_802091D8_Outer {
    u8 pad0[0x30];
    struct func_802091D8_Inner *unk30;
};

struct func_802091D8_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u8 padA4[0xA8 - 0xA4];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
};


void func_802091D8(struct func_802091D8_Arg0 *arg0, struct func_802091D8_Outer **arg1) {
    struct func_802070F4_Local sp28;
    s32 temp_v1;
    f32 temp_f0;

    sp28 = D_80164F40;
    sp28.unk4 = 0x80000900;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C(arg0, 0, 0xE6, 0);
    temp_f0 = (0.009999999776482582f);
    (*arg1)->unk30->unk24 = (s32) ((*arg1)->unk30->unk24 | 0x400);
    (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AF90 | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = temp_f0;
    (*arg1)->unk30->unk1C = temp_f0;
    (*arg1)->unk30->unk20 = temp_f0;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    arg0->unk2C = (s32) (arg0->unk2C | 0x800);
    arg0->unk74 = func_8012C97C(0xE6, 1);
    temp_v1 = arg0->unkA8;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    if (temp_v1 != 0) {
        arg0->unkB0 = temp_v1;
    }
    arg0->unk3C = 0;
}



#define D_80164F40 D_80164F40__func_802093AC
#define D_8021A880 D_8021A880__func_802093AC
#define D_8021A884 D_8021A884__func_802093AC
#define func_802070F4_Local func_802070F4_Local__func_802093AC
struct func_802070F4_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct func_802070F4_Local D_80164F40;


struct func_802093AC_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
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
};
struct func_802093AC_StructOuter {
    struct func_802093AC_StructInner *unk30_pad[0x30 / 4];
};
struct func_802093AC_StructItem {
    u8 pad0[0x30];
    struct func_802093AC_StructInner *unk30;
};
struct func_802093AC_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[2];
    s32 unkA8;
};
extern f32 D_8021A880;
extern f32 D_8021A884;

void func_802093AC(struct func_802093AC_StructArg0 *arg0, struct func_802093AC_StructItem **arg1)
{
  {
    struct func_802070F4_Local sp20 = D_80164F40;
    sp20.unk4 = 0x80000900;
    func_80005E44(arg0, &sp20);
    sp20.unk4 = 0x80000600;
    func_80005E44(arg0, &sp20);
  }
  {
  func_80006214(arg0);
  func_8012C89C(arg0, 0, 0xE7, 0);
  arg1[0]->unk30->unk24 |= 0x400;
  arg1[0]->unk30->unk30 = ((s32) D_8017AF90) | 0x40000000;
  arg1[0]->unk30->unk4 = arg0->unk94;
  arg1[0]->unk30->unk8 = arg0->unk98;
  arg1[0]->unk30->unkC = arg0->unk9C;
  arg1[0]->unk30->unk10 = arg0->unkA0;
  arg1[0]->unk30->unk12 = arg0->unkA2;
  arg1[0]->unk30->unk14 = arg0->unkA4;
  arg1[0]->unk30->unk18 = 0.01f;
  arg1[0]->unk30->unk1C = 0.01f;
  arg1[0]->unk30->unk20 = 0.01f;
  arg1[0]->unk30->unk4C = D_801BBBF0[0xF32];
  arg1[0]->unk30->unk4D = D_801BBBF0[0xF33];
  arg1[0]->unk30->unk4E = D_801BBBF0[0xF34];
  arg1[0]->unk30->unk4F = D_801BBBF0[0xF35];
  func_8012C89C(arg0, 1, 0xE7, 1);
  arg1[1]->unk30->unk24 |= 0x100;
  arg1[1]->unk30->unk30 = ((s32) D_80217B60) | 0x40000000;
  arg1[1]->unk30->unk4 = arg0->unk94;
  arg1[1]->unk30->unk8 = arg0->unk98;
  arg1[1]->unk30->unkC = arg0->unk9C;
  arg1[1]->unk30->unk10 = arg0->unkA0;
  arg1[1]->unk30->unk12 = arg0->unkA2;
  arg1[1]->unk30->unk14 = arg0->unkA4;
  arg1[1]->unk30->unk18 = 0.01f;
  arg1[1]->unk30->unk1C = 0.01f;
  arg1[1]->unk30->unk20 = 0.01f;
  arg1[1]->unk30->unk48 = D_802179D8[arg0->unkA8 * 4];
  arg1[1]->unk30->unk49 = D_802179D8[(arg0->unkA8 * 4) + 1];
  arg1[1]->unk30->unk4A = D_802179D8[(arg0->unkA8 * 4) + 2];
  arg1[1]->unk30->unk4B = D_802179D8[(arg0->unkA8 * 4) + 3];
  arg0->unk3C = 0;
  }
}
#undef D_80164F40
#undef D_8021A880
#undef D_8021A884
#undef func_802070F4_Local



#define D_801BBCD0 D_801BBCD0__func_80209698
#define D_801BCAE0 D_801BCAE0__func_80209698
#define func_80020718 func_80020718__func_80209698
#define func_8010843C func_8010843C__func_80209698
#define func_80126944 func_80126944__func_80209698
#define func_8012C6B4 func_8012C6B4__func_80209698
#define func_8012FF58 func_8012FF58__func_80209698
#define func_801C3D20 func_801C3D20__func_80209698
#define func_801FCF98 func_801FCF98__func_80209698
#define func_801FD4F4 func_801FD4F4__func_80209698
#define func_801FD68C func_801FD68C__func_80209698
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80209698
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80209698
#define func_8020FB98_Struct func_8020FB98_Struct__func_80209698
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
extern s32 func_8012C6B4();
extern u16 func_8012FF58();
extern s32 func_801C3D20(f32, f32, f32);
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


struct func_80209698_Inner {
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
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct func_80209698_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct func_80209698_Inner *unk30;
};
struct func_80209698_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
    u8 padAD;
    s16 unkAE;
    u8 unkB0;
};
struct func_80209698_Global {
    u8 pad0[0x35C];
    f32 unk35C;
    f32 unk360;
    f32 unk364;
};
extern void func_80020718(s32);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_80126944(void);
extern s32 func_801FD4F4(s16, s16, s32);
extern u16 D_801BCAE0;

s32 func_80209698(struct func_80209698_Arg0 *arg0, struct func_80209698_Outer **arg1) {
    s32 b;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 d;
    s32 ang;
    s32 a;
    s32 hit;
    s32 t;

    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        arg0->unk40 += func_8001EAD0(arg0->unkA2) * 0.03;
        arg0->unk48 += func_8001EB64(arg0->unkA2) * 0.03;
        if (arg0->unkAC & 1) {
            t = 0;
        } else {
            ang = func_8001EF38(arg0->unk40, arg0->unk48);
            t = func_8010843C(arg0->unk94, arg0->unk98, arg0->unk9C, func_8001EAD0(ang) * 20.0f + arg0->unk94, arg0->unk98,
                              func_8001EB64(ang) * 20.0f + arg0->unk9C);
        }
        b = arg0->unk3C == 0;
        a = arg0->unk3C;
        arg0->unk3C = a - 1;
        if (b || t != 0) {
            arg0->unk90 = 4;
            if (arg0->unkAC & 1) {
                arg0->unkAE = 0xF;
                if (arg0->unk92 < 0) {
                    arg0->unk92 = 0x88;
                } else {
                    arg0->unk92 = -0x88;
                }
            } else {
                arg0->unkAE = func_8012C6B4(0x14) + 5;
                if (func_8012C6B4(2) == 0) {
                    arg0->unk92 = 0x88;
                } else {
                    arg0->unk92 = -0x88;
                }
            }
        }
        break;
    case 4:
        arg0->unkA2 = (s16)(arg0->unk92 + arg0->unkA2) & 0x1FFF;
        if ((b = arg0->unkAE--) <= 0) {
            arg0->unkAE = 0;
            arg0->unk90 = 2;
            if (arg0->unkAC & 1) {
                arg0->unk3C = func_8012C6B4(5) + 0x28;
            } else {
                arg0->unk3C = func_8012C6B4(0x32) + 0x14;
            }
        }
        break;
    case 9:
        arg0->unk40 = arg0->unk40 * 0.6;
        arg0->unk48 = arg0->unk48 * 0.6;
        if (arg0->unk3C < 2) {
            arg1[2]->unk30->unk18 = arg1[2]->unk30->unk18 - 0.0045;
            arg1[2]->unk30->unk1C = arg1[2]->unk30->unk1C - 0.0045;
        }
        if (arg0->unk3C == 2) {
            arg1[2]->unk22 = 0;
            arg1[2]->unk30->unk18 = 0.01f;
            arg1[2]->unk30->unk1C = 0.01f;
            arg1[2]->unk30->unk4B = 0;
            if (func_80150584() == 0) {
                t = func_801FD168(func_8001EAD0(arg0->unkA2) * 6.0 + arg0->unk94, arg1[2]->unk30->unk8 - 1.8,
                                  func_8001EB64(arg0->unkA2) * 6.0 + arg0->unk9C,
                                  func_8001EAD0(arg0->unkA2) * 4.5, -func_8001EAD0(arg0->unkA0) * 4.5,
                                  func_8001EB64(arg0->unkA2) * 4.5,
                                  arg0->unkA0, arg0->unkA2, arg0->unkA4, 2, 0, 0);
                if (t != 0) {
                    func_801FD260(t, arg0);
                }
                t = func_801FD168(func_8001EAD0(arg0->unkA2) * 2 + arg0->unk94, arg1[2]->unk30->unk8,
                                  func_8001EB64(arg0->unkA2) * 2 + arg0->unk9C, 0.0f, 0.0f, 0.0f,
                                  arg0->unkA0, arg0->unkA2, arg0->unkA4, 4, 0, 0);
                if (t != 0) {
                    func_801FD260(t, arg0);
                }
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CD);
            }
        }
        b = arg0->unk3C >= 0xF;
        a = arg0->unk3C;
        arg0->unk3C = a + 1;
        if (b) {
            arg1[2]->unk22 = 1;
            arg1[2]->unk30->unk4B += 4;
            if (arg1[2]->unk30->unk4B >= 0x7C) {
                arg1[2]->unk30->unk4B = 0x80;
                if (arg0->unkAE == 0) {
                    arg0->unk90 = 2;
                    arg0->unk3C = func_8012C6B4(0x32) + 0x14;
                } else {
                    arg0->unk90 = 4;
                }
            }
        }
        break;
    case 10:
        arg0->unk3C += 0x1C7;
        if (arg0->unk3C >= 0x2000) {
            arg1[2]->unk22 = 1;
            arg1[2]->unk30->unk4B = 0;
            arg1[0]->unk30->unk10 = 0;
            arg1[0]->unk30->unk14 = 0;
            arg1[1]->unk30->unk10 = 0;
            arg1[1]->unk30->unk14 = 0;
            arg1[2]->unk30->unk18 = 0.01f;
            arg1[2]->unk30->unk1C = 0.01f;
            arg1[2]->unk30->unk20 = 0.01f;
            arg0->unk90 = 3;
            arg0->unk3C = 0;
            arg0->unkAC &= 0xFFBF;
        }
        break;
    case 3:
        arg1[2]->unk30->unk4B += 4;
        if (arg1[2]->unk30->unk4B >= 0x7C) {
            arg1[2]->unk30->unk4B = 0x80;
            if (arg0->unkAE == 0) {
                arg0->unk90 = 2;
                arg0->unk3C = func_8012C6B4(0x32) + 0x14;
            } else {
                arg0->unk90 = 4;
            }
        }
        break;
    case 7:
        t = arg0->unk3C;
        a = arg0->unk3C;
        arg0->unk3C = a + 1;
        if (t == 0) {
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (t >= 4) {
            if (arg0->unkAC & 0x20) {
                arg1[3]->unk22 = 0;
            }
            arg1[0]->unk22 = 0;
            arg1[1]->unk22 = 0;
            arg1[2]->unk22 = 0;
            arg0->unk90 = 0;
            func_801FCF98(arg0);
        }
        break;
    }

    if (arg0->unk40 < -0.3) {
        arg0->unk40 = -0.3f;
    } else if (arg0->unk40 > 0.3) {
        arg0->unk40 = 0.3f;
    }
    if (arg0->unk48 < -0.3) {
        arg0->unk48 = -0.3f;
    } else if (arg0->unk48 > 0.3) {
        arg0->unk48 = 0.3f;
    }
    if ((arg0->unkAC & 1) || func_80126944() != 0) {
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
    }
    if (func_801C3D20(arg0->unk94, arg0->unk9C, 4.0f) != 0) {
        if (arg0->unk98 - 18.0 <= D_801BBCD0->inner->y && D_801BBCD0->inner->y <= arg0->unk98 - 2.0) {
            ang = (s16)(func_8001EF38(arg0->unk94 - D_801BBCD0->inner->x, arg0->unk9C - D_801BBCD0->inner->z) + 0x2D) & 0x1FFF;
            dx = func_8001EAD0(ang);
            arg0->unk40 = D_801BBCD0->inner->x + dx * 4.0 - arg0->unk94;
            dx = func_8001EB64(ang);
            arg0->unk48 = D_801BBCD0->inner->z + dx * 4.0 - arg0->unk9C;
        }
    }
    if (0.0f != arg0->unk40 || 0.0f != arg0->unk44) {
        ang = func_8001EF38(arg0->unk40, arg0->unk48);
        d = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
        if (d < 4.0) {
            d = 4.0f;
        }
        if (func_8010843C(arg0->unk94, arg0->unk98, arg0->unk9C, func_8001EAD0(ang) * d + arg0->unk94, arg0->unk98,
                          func_8001EB64(ang) * d + arg0->unk9C) != 0) {
            ang = func_8001EF38(((struct func_80209698_Global *)D_801BBBF0)->unk35C,
                                ((struct func_80209698_Global *)D_801BBBF0)->unk364);
            arg0->unk40 = (f64)func_8001EAD0(ang);
            arg0->unk48 = (f64)func_8001EB64(ang);
        }
    }
    dx = D_801BBCD0->inner->x - arg0->unk94;
    dz = D_801BBCD0->inner->z - arg0->unk9C;
    dist = func_8002FC20(dx * dx + dz * dz);
    if (!(arg0->unkAC & 0x40) && !(D_801BCAE0 & 0x1000) && (arg0->unk90 == 2 || arg0->unk90 == 4)) {
        ang = func_8001EF38(dx, dz);
        if (D_801BCAE0 & 0x100) {
            dx = 15.0f;
        } else {
            dx = 25.0f;
        }
        if (dist <= 45.0) {
            if (arg0->unk98 - dx <= D_801BBCD0->inner->y && D_801BBCD0->inner->y <= arg0->unk98 - 1.0 &&
                func_801FD4F4(arg0->unkA2, ang, 0xCC) != 0) {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                func_80020718(0x3CC);
            }
        }
    }
    if ((arg0->unkAC & 0x20) && func_801C3D20(arg0->unk94, arg0->unk9C, 6.0f) != 0 &&
        D_801BBCD0->inner->y <= arg0->unk98) {
        arg0->unkAC &= 0xFFDF;
        arg1[3]->unk22 = 0;
        t = func_801FD168(arg1[3]->unk30->unk4, arg1[3]->unk30->unk8, arg1[3]->unk30->unkC, 0.0f, 0.0f, 0.0f, 0, 0, 0,
                          0x21, 0, func_8012FF58() / 10 * 20 + 20);
        if (t != 0) {
            func_801FD260(t, arg0);
        }
        func_80129FB8(arg1[3]->unk30->unk4, arg1[3]->unk30->unk8, arg1[3]->unk30->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0,
                      0xC8, 0xC8, 0xC8, 0x8C, -6, 0.03f, 1, 0);
    }
    hit = func_801FD68C((func_8020FB98_Struct *)arg0);
    if (hit != 0) {
        if (arg0->unk90 != 7 && arg0->unk90 != 0) {
            arg0->unkB0--;
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            if (arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                arg0->unk90 = 0xA;
                arg0->unk3C = 0;
                arg1[2]->unk22 = 0;
                func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
            }
            func_801FDB3C(hit);
        }
    }
    if (arg0->unk90 != 9) {
        arg0->unkA6 = (s16)(arg0->unkA6 + 0xB6) & 0x1FFF;
    }
    arg1[0]->unk30->unk4 = arg0->unk94;
    arg1[0]->unk30->unk8 = func_8001EAD0(arg0->unkA6) + arg0->unk98;
    arg1[0]->unk30->unkC = arg0->unk9C;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[1]->unk30->unk4 = arg0->unk94;
    arg1[1]->unk30->unk8 = arg1[0]->unk30->unk8;
    arg1[1]->unk30->unkC = arg0->unk9C;
    arg1[1]->unk30->unk12 = (s16)(arg1[1]->unk30->unk12 + 0x5B) & 0x1FFF;
    arg1[2]->unk30->unk4 = func_8001EAD0(arg0->unkA2) * 2 + arg0->unk94;
    arg1[2]->unk30->unk8 = arg1[0]->unk30->unk8;
    arg1[2]->unk30->unkC = func_8001EB64(arg0->unkA2) * 2 + arg0->unk9C;
    arg1[2]->unk30->unk10 = arg0->unkA0;
    arg1[2]->unk30->unk12 = arg0->unkA2;
    if (arg0->unk90 == 0xA) {
        arg1[1]->unk30->unk10 = (s16)(arg1[1]->unk30->unk10 + func_8001EAD0(arg0->unk3C * 4) * 682.0f) & 0x1FFF;
        arg1[1]->unk30->unk12 = (s16)(arg1[1]->unk30->unk12 + func_8001EAD0(arg0->unk3C * 2) * 682.0f) & 0x1FFF;
        arg1[1]->unk30->unk14 = (s16)(arg1[1]->unk30->unk14 + func_8001EAD0(arg0->unk3C * 8) * 682.0f) & 0x1FFF;
        arg1[0]->unk30->unk10 = (s16)(arg1[0]->unk30->unk10 + func_8001EAD0(arg0->unk3C * 4) * 682.0f) & 0x1FFF;
        arg1[0]->unk30->unk12 = (s16)(arg1[0]->unk30->unk12 + func_8001EAD0(arg0->unk3C * 2) * 682.0f) & 0x1FFF;
        arg1[0]->unk30->unk14 = (s16)(arg1[0]->unk30->unk14 + func_8001EAD0(arg0->unk3C * 8) * 682.0f) & 0x1FFF;
    }
    if (arg0->unkAC & 0x20) {
        arg1[3]->unk30->unk4 = arg0->unk94;
        arg1[3]->unk30->unk8 = arg1[0]->unk30->unk8 - 2.0f;
        arg1[3]->unk30->unkC = arg0->unk9C;
        arg1[3]->unk30->unk12 = arg0->unkA2;
    }
    return 1;
}
#undef D_801BBCD0
#undef D_801BCAE0
#undef func_80020718
#undef func_8010843C
#undef func_80126944
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct



#define B_801BBBF0 B_801BBBF0__func_8020A7D4
#define B_801BBCD0 B_801BBCD0__func_8020A7D4
#define D_8017B710 D_8017B710__func_8020A7D4
#define D_80217C68 D_80217C68__func_8020A7D4
#define func_800062F8 func_800062F8__func_8020A7D4
#define func_8001EF38 func_8001EF38__func_8020A7D4
#define func_8010843C func_8010843C__func_8020A7D4
#define func_8012C6B4 func_8012C6B4__func_8020A7D4
#define func_8012FF58 func_8012FF58__func_8020A7D4
#define func_801C3D20 func_801C3D20__func_8020A7D4
#define func_801FCF98 func_801FCF98__func_8020A7D4
#define func_801FD284 func_801FD284__func_8020A7D4
#define func_801FD4F4 func_801FD4F4__func_8020A7D4
#define func_801FD68C func_801FD68C__func_8020A7D4
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020A7D4
#define func_80212A28 func_80212A28__func_8020A7D4
#define func_80212A28_Struct func_80212A28_Struct__func_8020A7D4
#define func_80212A48 func_80212A48__func_8020A7D4
extern s32 func_8012C6B4();
extern u16 func_8012FF58();
extern s32 func_801C3D20(f32, f32, f32);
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
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


typedef struct func_8020A7D4_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} func_8020A7D4_StructA;
typedef struct func_8020A7D4_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} func_8020A7D4_StructI;
typedef struct func_8020A7D4_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    func_8020A7D4_StructI *pos;
    func_8020A7D4_StructI *model;
} func_8020A7D4_StructO;
extern u8 D_8017B710[];
extern u8 B_801BBBF0[];
extern func_8020A7D4_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 func_8010843C(f32,f32,f32,f32,f32,f32);
extern s16 func_8001EF38(f32,f32);
extern s16 func_801FD284(s16,s16,f32);
extern s32 func_801FD4F4(s16,s16,s32);
extern void func_800062F8(void *,s32);

#define RESTORE(i,base,off) \
    b[i]->model->flags = 0x13; \
    b[i]->model->data = func_8000C3B0(b[i]); \
    b[i]->model->flags |= 0x400; \
    b[i]->model->r2 = base[off]; \
    b[i]->model->g2 = base[(off)+1]; \
    b[i]->model->b2 = base[(off)+2]; \
    b[i]->model->a2 = base[(off)+3]
#define FLASH(i) \
    b[i]->model->data = (s32)D_80217A00; \
    b[i]->model->flags |= 0x300; \
    b[i]->model->r = 255; b[i]->model->g = 40; \
    b[i]->model->b = 0; b[i]->model->a = 0; \
    b[i]->model->r2 = 255; b[i]->model->g2 = 255; \
    b[i]->model->b2 = 255; b[i]->model->a2 = 255
#define FINISH(Z) \
    a->state = 0; a->vx = Z; a->vz = Z; \
    b[0]->visible = 0; func_8012C89C(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)D_8017B710 | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = D_801BBBF0[0xF32]; b[1]->model->g2 = D_801BBBF0[0xF33]; \
    b[1]->model->b2 = D_801BBBF0[0xF34]; b[1]->model->a2 = D_801BBBF0[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    func_800062F8(b[1],0x80000A00)

#undef B_801BBBF0
#undef B_801BBCD0
#undef D_8017B710
#undef D_80217C68
#undef func_800062F8
#undef func_8001EF38
#undef func_8010843C
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define B_801BBBF0 B_801BBBF0__func_8020A7D4_1343dc0a
#define B_801BBCD0 B_801BBCD0__func_8020A7D4_1343dc0a
#define D_8017B710 D_8017B710__func_8020A7D4_1343dc0a
#define D_80217C68 D_80217C68__func_8020A7D4_1343dc0a
#define func_800062F8 func_800062F8__func_8020A7D4_1343dc0a
#define func_8001EF38 func_8001EF38__func_8020A7D4_1343dc0a
#define func_8010843C func_8010843C__func_8020A7D4_1343dc0a
#define func_8012C6B4 func_8012C6B4__func_8020A7D4_1343dc0a
#define func_8012FF58 func_8012FF58__func_8020A7D4_1343dc0a
#define func_801C3D20 func_801C3D20__func_8020A7D4_1343dc0a
#define func_801FCF98 func_801FCF98__func_8020A7D4_1343dc0a
#define func_801FD284 func_801FD284__func_8020A7D4_1343dc0a
#define func_801FD4F4 func_801FD4F4__func_8020A7D4_1343dc0a
#define func_801FD68C func_801FD68C__func_8020A7D4_1343dc0a
#define func_8020A7D4_StructA func_8020A7D4_StructA__func_8020A7D4_1343dc0a
#define func_8020A7D4_StructI func_8020A7D4_StructI__func_8020A7D4_1343dc0a
#define func_8020A7D4_StructO func_8020A7D4_StructO__func_8020A7D4_1343dc0a
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020A7D4_1343dc0a
#define func_80212A28 func_80212A28__func_8020A7D4_1343dc0a
#define func_80212A28_Struct func_80212A28_Struct__func_8020A7D4_1343dc0a
#define func_80212A48 func_80212A48__func_8020A7D4_1343dc0a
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
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);

extern s32 func_8012C6B4();
extern u16 func_8012FF58();
extern s32 func_801C3D20(f32, f32, f32);


typedef struct func_8020A7D4_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} func_8020A7D4_StructA;
typedef struct func_8020A7D4_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} func_8020A7D4_StructI;
typedef struct func_8020A7D4_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    func_8020A7D4_StructI *pos;
    func_8020A7D4_StructI *model;
} func_8020A7D4_StructO;
extern u8 D_8017B710[];
extern u8 B_801BBBF0[];
extern func_8020A7D4_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 func_8010843C(f32,f32,f32,f32,f32,f32);
extern s16 func_8001EF38(f32,f32);
extern s16 func_801FD284(s16,s16,f32);
extern s32 func_801FD4F4(s16,s16,s32);
extern void func_800062F8(void *,s32);

#define A7D4_RESTORE(mi,mbase,moff) \
    b[mi]->model->flags = 0x13; \
    b[mi]->model->data = func_8000C3B0(b[mi]); \
    b[mi]->model->flags |= 0x400; \
    b[mi]->model->r2 = mbase[moff]; \
    b[mi]->model->g2 = mbase[(moff)+1]; \
    b[mi]->model->b2 = mbase[(moff)+2]; \
    b[mi]->model->a2 = mbase[(moff)+3]
#define A7D4_FLASH(mi) \
    b[mi]->model->data = (s32)D_80217A00; \
    b[mi]->model->flags |= 0x300; \
    b[mi]->model->r = 255; b[mi]->model->g = 40; \
    b[mi]->model->b = 0; b[mi]->model->a = 0; \
    b[mi]->model->r2 = 255; b[mi]->model->g2 = 255; \
    b[mi]->model->b2 = 255; b[mi]->model->a2 = 255
#define A7D4_FINISH(mZ) \
    a->state = 0; a->vx = mZ; a->vz = mZ; \
    b[0]->visible = 0; func_8012C89C(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)D_8017B710 | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = D_801BBBF0[0xF32]; b[1]->model->g2 = D_801BBBF0[0xF33]; \
    b[1]->model->b2 = D_801BBBF0[0xF34]; b[1]->model->a2 = D_801BBBF0[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    func_800062F8(b[1],0x80000A00)

#undef B_801BBBF0
#undef B_801BBCD0
#undef D_8017B710
#undef D_80217C68
#undef func_800062F8
#undef func_8001EF38
#undef func_8010843C
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define B_801BBBF0 B_801BBBF0__func_8020A7D4_79045e83
#define B_801BBCD0 B_801BBCD0__func_8020A7D4_79045e83
#define D_8017B710 D_8017B710__func_8020A7D4_79045e83
#define D_80217C68 D_80217C68__func_8020A7D4_79045e83
#define func_800062F8 func_800062F8__func_8020A7D4_79045e83
#define func_8001EF38 func_8001EF38__func_8020A7D4_79045e83
#define func_8010843C func_8010843C__func_8020A7D4_79045e83
#define func_8012C6B4 func_8012C6B4__func_8020A7D4_79045e83
#define func_8012FF58 func_8012FF58__func_8020A7D4_79045e83
#define func_801C3D20 func_801C3D20__func_8020A7D4_79045e83
#define func_801FCF98 func_801FCF98__func_8020A7D4_79045e83
#define func_801FD284 func_801FD284__func_8020A7D4_79045e83
#define func_801FD4F4 func_801FD4F4__func_8020A7D4_79045e83
#define func_801FD68C func_801FD68C__func_8020A7D4_79045e83
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020A7D4_79045e83
#define func_80212A28 func_80212A28__func_8020A7D4_79045e83
#define func_80212A28_Struct func_80212A28_Struct__func_8020A7D4_79045e83
#define func_80212A48 func_80212A48__func_8020A7D4_79045e83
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
extern u16 func_801FD284(s16, s16, f32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


extern s32 func_8012C6B4();
extern u16 func_8012FF58();
extern s32 func_801C3D20(f32, f32, f32);


typedef struct func_8020CRAWLER_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} func_8020CRAWLER_StructA;
typedef struct func_8020CRAWLER_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} func_8020CRAWLER_StructI;
typedef struct func_8020CRAWLER_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    func_8020CRAWLER_StructI *pos;
    func_8020CRAWLER_StructI *model;
} func_8020CRAWLER_StructO;
extern u8 D_8017B710[];
extern u8 B_801BBBF0[];
extern func_8020CRAWLER_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 func_8010843C(f32,f32,f32,f32,f32,f32);
extern s16 func_8001EF38(f32,f32);
extern s32 func_801FD4F4(s16,s16,s32);
extern void func_800062F8(void *,s32);

#define CRAWLER_RESTORE(mi,mbase,moff) \
    b[mi]->model->flags = 0x13; \
    b[mi]->model->data = func_8000C3B0(b[mi]); \
    b[mi]->model->flags |= 0x400; \
    b[mi]->model->r2 = mbase[moff]; \
    b[mi]->model->g2 = mbase[(moff)+1]; \
    b[mi]->model->b2 = mbase[(moff)+2]; \
    b[mi]->model->a2 = mbase[(moff)+3]
#define CRAWLER_FLASH(mi) \
    b[mi]->model->data = (s32)D_80217A00; \
    b[mi]->model->flags |= 0x300; \
    b[mi]->model->r = 255; b[mi]->model->g = 40; \
    b[mi]->model->b = 0; b[mi]->model->a = 0; \
    b[mi]->model->r2 = 255; b[mi]->model->g2 = 255; \
    b[mi]->model->b2 = 255; b[mi]->model->a2 = 255
#define CRAWLER_FINISH(mZ) \
    a->state = 0; a->vx = mZ; a->vz = mZ; \
    b[0]->visible = 0; func_8012C89C(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)D_8017B710 | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = D_801BBBF0[0xF32]; b[1]->model->g2 = D_801BBBF0[0xF33]; \
    b[1]->model->b2 = D_801BBBF0[0xF34]; b[1]->model->a2 = D_801BBBF0[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    func_800062F8(b[1],0x80000A00)

s32 func_8020A7D4(func_8020CRAWLER_StructA *a, func_8020CRAWLER_StructO **b)
{
    s16 angle;
    f32 dx, dz;
    s32 hit;
    s32 old;
    f32 distSq;
    f32 dist;
    f32 sine;
    s16 target;
    u16 damage;
    f32 cosine;

    old = a->state;
    if (old == 2 || old == 3 || old == 4 || (old == 7 && a->timer < 30)) {
        if (func_801C3D20(a->x,a->z,4.5f)) {
            if ((dz = a->y) - 15.0f <= B_801BBCD0->pos->y && B_801BBCD0->pos->y < dz + 1.0f) {
                a->state = 7; a->timer = 30; a->vx = 0; a->vz = 0;
            }
        }
    }
    switch (a->state) {
    case 0:
        return 1;
    case 2:
        if (!(a->flags & 2) && !func_8010843C(a->x,a->y,a->z,a->x,a->y-0.5,a->z)) {
            a->state = 6; a->vx *= 0.6; a->vz *= 0.6;
            break;
        }
        if (a->timer-- == 0 || (sine = func_8001EAD0(a->angle), cosine = func_8001EB64(a->angle),
            func_8010843C(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z))) {
            a->vx = 0.0f; a->vz = 0.0f;
            if (!func_8012C6B4(4)) {
                a->state = 3; a->timer = 0; a->turn = 0;
            } else {
                a->state = 4; a->timer = func_8012C6B4(20)+10;
                if (!func_8012C6B4(2)) a->turn=91; else a->turn=-91;
            }
        }
        break;
    case 3:
        if (a->turn == 0) {
            a->ax -= 91;
            if (a->timer++ >= 10) {
                a->timer = 0;
                a->turn = 1;
            }
        } else {
            a->ax += 91;
            if (a->timer++ >= 10) {
                a->state=4; a->ax=0; a->timer=func_8012C6B4(20)+10;
                if (!func_8012C6B4(2)) a->turn=91; else a->turn=-91;
            }
        }
        break;
    case 4:
        a->angle = (s16)(a->turn + (u16)a->angle) & 0x1FFF;
        sine=func_8001EAD0(a->angle); cosine=func_8001EB64(a->angle);
        if (func_8010843C(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z)) {
            a->timer=6;
        } else if (a->timer-- == 0) {
            a->state=2; a->timer=func_8012C6B4(60)+10;
            a->vx=func_8001EAD0(a->angle)*0.4;
            a->vz=func_8001EB64(a->angle)*0.4;
        }
        break;
    case 6:
        if (a->vy >= -4.0f) a->vy -= 0.3;
        if (func_80108590(a->x,a->y-a->vy,a->z,a->x,a->y-0.6,a->z)) {
            a->state=3; a->timer=0; a->turn=0; a->y=D_801BBF74;
            a->vx=0.0f; a->vy=0.0f; a->vz=0.0f;
        }
        break;
    case 10:
        a->timer += 455;
        if (a->timer >= 0x2000) {
            a->state=2; a->timer=func_8012C6B4(60)+10;
            a->vx=func_8001EAD0(a->angle)*0.4;
            a->vz=func_8001EB64(a->angle)*0.4;
            CRAWLER_RESTORE(0,D_801BBBF0,0xF32);
            CRAWLER_RESTORE(1,D_801BBBF0,0xF32);
        }
        break;
    case 7:
        if (!(a->flags & 2)) {
            if (!func_80108590(a->x,a->y-a->vy,a->z,a->x,a->y-0.6,a->z)) {
                if (a->vy >= -4.0f) a->vy-=0.3;
                a->vx *= 0.5; a->vz *= 0.5;
            } else { a->y=D_801BBF74; a->vy=0.0f; }
        }
        target=func_8001EF38(B_801BBCD0->pos->x-a->x,B_801BBCD0->pos->z-a->z);
        a->angle=func_801FD284(a->angle,target,0.1f);
        a->vx=func_8001EAD0(a->angle)*0.8;
        a->vz=func_8001EB64(a->angle)*0.8;
        sine=func_8001EAD0(a->angle); cosine=func_8001EB64(a->angle);
        if (func_8010843C(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z)) {
            a->vx=0.0f; a->vz=0.0f;
        }
        if (!(a->timer % 4)) { CRAWLER_FLASH(0); CRAWLER_FLASH(1); }
        else { CRAWLER_RESTORE(0,B_801BBBF0,0xF32); CRAWLER_RESTORE(1,D_801BBBF0,0xF32); }
        if (a->timer == 30) {
            func_80380F94(a->x,a->y,a->z,0.0f,0.0f,0.0f,0);
            func_801FC830(a->x,a->y,a->z,400.0f,D_80217C70[func_80212A48((void *)a)%3]);
            if (!func_80150584()) {
                damage=func_8012FF58();
                if (func_801FD644(a->x,a->y,a->z,10.5f,(s16)(B_801BBCD0->pos->ay+0x1000)&0x1FFF,2.0f,0.4f,(u32)((damage/10+1)*10*func_801FD780(a->kind)))) {
                    func_80380F94(a->x,a->y,a->z,0,0,0,2);
                }
            }
            func_801FCF98((void *)a);
        }
        if (a->timer++ >= 32) { CRAWLER_FINISH(0.0f); }
        break;
    case 8:
        old=a->timer++;
        if (old == 0) {
            func_801FC830(a->x,a->y,a->z,400.0f,0x116);
            func_80380F94(a->x,a->y+2.0f,a->z,0.0f,0.0f,0.0f,18);
        }
        if (old >= 4) { CRAWLER_FINISH(0.0f); }
        break;
    }
    if (a->y < -2000.0f) return 0;
    switch (a->state) {
    case 2: case 3: case 4:
        dx=(*(func_8020CRAWLER_StructO **)(D_801BBBF0+0xE0))->pos->x-a->x;
        dz=(*(func_8020CRAWLER_StructO **)(D_801BBBF0+0xE0))->pos->z-a->z;
        angle=func_8001EF38(dx,dz);
        distSq = dx*dx+dz*dz;
        dist = func_8002FC20(distSq);
        if (dist <= 30.0 &&a->y-1.0f <= B_801BBCD0->pos->y && B_801BBCD0->pos->y <= a->y+4.0f && func_801FD4F4(a->angle,angle,0xAAA)) {
            a->state=7; a->timer=0; a->vx=0.0f; a->vz=0.0f;
            func_80212A28((void *)a);
            func_801FC830(a->x,a->y,a->z,400.0f,D_80217C68[func_80212A48((void *)a)%3]);
        }
        break;
    }
    hit=func_801FD68C((void *)a);
    if (hit && a->state != 8 && a->state != 0) {
        a->health--; a->vx=0.0f; a->vz=0.0f;
        if (!a->health) { a->state=8; a->timer=0; }
        else {
            func_801FC830(a->x,a->y,a->z,400.0f,0x3A9);
            a->state=10; a->timer=0;
            func_80380F94(a->x,a->y+3.0f,a->z,0.0f,0.0f,0.0f,16);
        }
        func_801FDB3C(hit);
    }
    b[1]->model->x=a->x; b[1]->model->y=a->y; b[1]->model->z=a->z;
    b[1]->model->ax=0; b[1]->model->ay=*(u16 *)&a->angle; b[1]->model->az=0;
    b[0]->model->x=a->x; b[0]->model->y=b[1]->model->y+1.3; b[0]->model->z=a->z;
    b[0]->model->ax=0; b[0]->model->ay=*(u16 *)&a->angle; b[0]->model->az=0;
    if (a->state == 10) {
        b[1]->model->y += func_8001EAD0((s16)((u32)a->timer*0.5))*3.0f;
        b[0]->model->y += func_8001EAD0((s16)((u32)a->timer*0.5))*3.0f;
        b[1]->model->ax=(s16)(b[1]->model->ax+func_8001EAD0(a->timer*4)*682.0f)&0x1FFF;
        b[1]->model->ay=(s16)(b[1]->model->ay+func_8001EAD0(a->timer*2)*682.0f)&0x1FFF;
        b[1]->model->az=(s16)(b[1]->model->az+func_8001EAD0(a->timer*8)*682.0f)&0x1FFF;
        b[0]->model->ax=(s16)(b[0]->model->ax+func_8001EAD0(a->timer*4)*682.0f)&0x1FFF;
        b[0]->model->ay=(s16)(b[0]->model->ay+func_8001EAD0(a->timer*2)*682.0f)&0x1FFF;
        b[0]->model->az=(s16)(b[0]->model->az+func_8001EAD0(a->timer*8)*682.0f)&0x1FFF;
    }
    return 1;
}
#undef CRAWLER_RESTORE
#undef CRAWLER_FLASH
#undef CRAWLER_FINISH
#undef B_801BBBF0
#undef B_801BBCD0
#undef D_8017B710
#undef D_80217C68
#undef func_800062F8
#undef func_8001EF38
#undef func_8010843C
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define B_801BBBF0 B_801BBBF0__func_8020A7D4_1343dc0a
#define B_801BBCD0 B_801BBCD0__func_8020A7D4_1343dc0a
#define D_8017B710 D_8017B710__func_8020A7D4_1343dc0a
#define D_80217C68 D_80217C68__func_8020A7D4_1343dc0a
#define func_800062F8 func_800062F8__func_8020A7D4_1343dc0a
#define func_8001EF38 func_8001EF38__func_8020A7D4_1343dc0a
#define func_8010843C func_8010843C__func_8020A7D4_1343dc0a
#define func_8012C6B4 func_8012C6B4__func_8020A7D4_1343dc0a
#define func_8012FF58 func_8012FF58__func_8020A7D4_1343dc0a
#define func_801C3D20 func_801C3D20__func_8020A7D4_1343dc0a
#define func_801FCF98 func_801FCF98__func_8020A7D4_1343dc0a
#define func_801FD284 func_801FD284__func_8020A7D4_1343dc0a
#define func_801FD4F4 func_801FD4F4__func_8020A7D4_1343dc0a
#define func_801FD68C func_801FD68C__func_8020A7D4_1343dc0a
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020A7D4_1343dc0a
#define func_80212A28 func_80212A28__func_8020A7D4_1343dc0a
#define func_80212A28_Struct func_80212A28_Struct__func_8020A7D4_1343dc0a
#define func_80212A48 func_80212A48__func_8020A7D4_1343dc0a
#undef A7D4_RESTORE
#undef A7D4_FLASH
#undef A7D4_FINISH
#undef B_801BBBF0
#undef B_801BBCD0
#undef D_8017B710
#undef D_80217C68
#undef func_800062F8
#undef func_8001EF38
#undef func_8010843C
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020A7D4_StructA
#undef func_8020A7D4_StructI
#undef func_8020A7D4_StructO
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define B_801BBBF0 B_801BBBF0__func_8020A7D4
#define B_801BBCD0 B_801BBCD0__func_8020A7D4
#define D_8017B710 D_8017B710__func_8020A7D4
#define D_80217C68 D_80217C68__func_8020A7D4
#define func_800062F8 func_800062F8__func_8020A7D4
#define func_8001EF38 func_8001EF38__func_8020A7D4
#define func_8010843C func_8010843C__func_8020A7D4
#define func_8012C6B4 func_8012C6B4__func_8020A7D4
#define func_8012FF58 func_8012FF58__func_8020A7D4
#define func_801C3D20 func_801C3D20__func_8020A7D4
#define func_801FCF98 func_801FCF98__func_8020A7D4
#define func_801FD284 func_801FD284__func_8020A7D4
#define func_801FD4F4 func_801FD4F4__func_8020A7D4
#define func_801FD68C func_801FD68C__func_8020A7D4
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020A7D4
#define func_80212A28 func_80212A28__func_8020A7D4
#define func_80212A28_Struct func_80212A28_Struct__func_8020A7D4
#define func_80212A48 func_80212A48__func_8020A7D4
#undef RESTORE
#undef FLASH
#undef FINISH
#undef B_801BBBF0
#undef B_801BBCD0
#undef D_8017B710
#undef D_80217C68
#undef func_800062F8
#undef func_8001EF38
#undef func_8010843C
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48


struct func_8020BCE0_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};


#define func_8012FF58 func_8012FF58__func_8020BCE0
#define func_8020BCE0_Struct func_8020BCE0_Struct__func_8020BCE0


struct func_8020BCE0_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};
extern u16 func_8012FF58();

s32 func_8020BCE0(struct func_8020BCE0_Struct *arg0, s32 arg1) {
    u16 sp60[8];
    s32 r;
    f32 z;

    z = 0.0f;
    if (func_801FD5BC(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (func_80150584() == 0) {
        r = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, arg0->unkA0, arg0->unkA2, arg0->unkA4, 3, 0, 0);
        if (r != 0) {
            func_801FD260(r, arg0);
        }
    }
    sp60[3] = func_8012FF58();
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 1.5f, arg0->unkA2, 0.200000003f, 0.5f, (u32)((f32)((sp60[3] / 10) * 10 + 5) * func_801FD780(arg0->unk91))) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, 1);
        func_80129FB8(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, z, 0xD4, 0xD4, 0xD4, 0x80, 0x80, 0x80, 0xA0, -2, 0.0500000007f, 4, 0);
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        r = func_801FD168(*(f32 *)(D_801BBBF0 + 0x380), *(f32 *)(D_801BBBF0 + 0x384), *(f32 *)(D_801BBBF0 + 0x388), z, z, z, 0x1800, 0, 0, 5, 0, 0);
        if (r != 0) {
            func_801FD260(r, arg0);
        }
        return 0;
    }
    return 1;
}
#undef func_8012FF58
#undef func_8020BCE0_Struct


s32 func_8020C030(u8 *arg0, u8 **arg1) {
    u8 *temp_v0;

    *(f32 *) (*(u8 **) (*arg1 + 0x30) + 0x4) = *(f32 *) (arg0 + 0x94);
    *(f32 *) (*(u8 **) (*arg1 + 0x30) + 0x8) = *(f32 *) (arg0 + 0x98);
    *(f32 *) (*(u8 **) (*arg1 + 0x30) + 0xC) = *(f32 *) (arg0 + 0x9C);
    temp_v0 = *(u8 **) (*arg1 + 0x30);
    temp_v0[0x4B] = (u8) (temp_v0[0x4B] - 0x10);
    if ((s32) (*(u8 **) (*arg1 + 0x30))[0x4B] < 0x19) {
        return 0;
    }
    return 1;
}



struct func_8020C0A0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct func_8020C0A0_Outer {
    u8 pad0[0x30];
    struct func_8020C0A0_Inner *unk30;
};

struct func_8020C0A0_Arg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

s32 func_8020C0A0(struct func_8020C0A0_Arg0 *arg0, struct func_8020C0A0_Outer **arg1) {
    f64 k;
    struct func_8020C0A0_Inner *temp_v0;

    k = (0.005);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + k);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C + k);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 0x18);
    if ((s32) (*arg1)->unk30->unk4B < 0x19) {
        return 0;
    }
    return 1;
}

struct func_8020C150_In { u8 pad0[0x18]; f32 unk18; f32 unk1C; };
struct func_8020C150_Out { u8 pad0[0x30]; struct func_8020C150_In *unk30; };
struct func_8020C150_A0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x90-0x3E]; u8 unk90; u8 pad91[3]; f32 unk94; f32 unk98; f32 unk9C; };

s32 func_8020C150(struct func_8020C150_A0 *arg0, struct func_8020C150_Out **arg1) {
    s32 st;
    struct func_8020C150_In *p;
    if ((st = arg0->unk90) == 2) goto c2;
    if (st != 4) goto def;
    goto c4;
c2:
    {
        p = (*arg1)->unk30;
        p->unk18 = (f32)((f64)p->unk18 + (0.005));
        p = (*arg1)->unk30;
        p->unk1C = p->unk18;
        if ((0.03) <= (f64)p->unk18) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
            func_80129FB8(arg0->unk94, (f32)((f64)arg0->unk98 + (0.8)), arg0->unk9C, 0.0f, (0.10000000149011612f), 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x8C, -4, (0.03500000014901161f), 8, 0);
        }
        goto def;
    }
c4:
    {
        st = (arg0->unk3C++ == 4);
        if (st) {
            func_80129FB8(arg0->unk94, (f32)((f64)arg0->unk98 + (0.8)), arg0->unk9C, 0.0f, (0.10000000149011612f), 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x8C, -4, (0.03500000014901161f), 8, 0);
        }
        p = (*arg1)->unk30;
        p->unk18 = (f32)((f64)p->unk18 - (0.0025));
        p = (*arg1)->unk30;
        p->unk1C = p->unk18;
        if ((f64)p->unk18 <= (0.001)) {
            return 0;
        }
    }
def:
    return 1;
}

#define D_801BBCD0 D_801BBCD0__func_8020C39C
#define D_80217CB0 D_80217CB0__func_8020C39C
#define D_8021AA40 D_8021AA40__func_8020C39C
#define func_801C3D20 func_801C3D20__func_8020C39C

struct func_8020C39C_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct func_8020C39C_StructOuter {
    u8 pad0[0x22];
    u8 active;
    u8 pad23[0xD];
    struct func_8020C39C_StructInner *inner;
};
struct func_8020C39C_StructActor {
    u8 pad0[0x3C];
    u16 timer;
    u8 pad3E[0x52];
    u8 state;
    u8 pad91[3];
    f32 x, y, z;
};
struct func_8020C39C_StructPlayer {
    u8 pad0[0x2C];
    struct func_8020C39C_StructInner *inner;
};
extern struct func_8020C39C_StructPlayer *D_801BBCD0;
extern u16 D_80217CB0[];
extern f32 D_8021AA40;
extern s32 func_801C3D20(f32, f32, f32);

s32 func_8020C39C(struct func_8020C39C_StructActor *arg0, struct func_8020C39C_StructOuter **arg1) {
    s32 old;
    struct func_8020C39C_StructInner *inner;
    s32 state;

    state = arg0->state;
    if (state == 2) goto L2;
    if (state != 7) goto end;
    goto L7;
L2:
    if (func_801C3D20(arg0->x, arg0->z, 30.0f)) {
        if (arg0->y <= D_801BBCD0->inner->y && D_801BBCD0->inner->y < arg0->y + 4.0f) {
            arg0->state = 7;
            arg0->timer = 0;
        }
    }
    state = arg0->state;
    if (1) goto end;
L7:
    old = arg0->timer++;
    func_8012CF8C(arg0, (u8 *)arg1[0]->inner + 0x40, 0xD2, D_80217CB0[arg0->timer % 6]);
    if (old == 45) {
        func_80380F94(arg0->x, arg0->y, arg0->z, 0.0f, 0.0f, 0.0f, 4);
        func_801FC830(arg0->x, arg0->y, arg0->z, 400.0f, 0x3D2);
        if (func_80150584() == 0 && func_801FD644(arg0->x, arg0->y, arg0->z, 20.0f, (s16)(D_801BBCD0->inner->angle + 0x1000) & 0x1FFF, 3.0f, (0.4000000059604645f), 15)) {
            func_80380F94(arg0->x, arg0->y, arg0->z, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    if (old >= 47) {
        arg0->state = 0;
        arg1[0]->active = 0;
        arg1[1]->active = 0;
    }
    state = arg0->state;
end:
    if (state) {
        arg1[0]->inner->x = arg0->x;
        arg1[0]->inner->y = arg0->y;
        arg1[0]->inner->z = arg0->z;
        arg1[1]->inner->x = arg0->x;
        arg1[1]->inner->y = arg0->y;
        arg1[1]->inner->z = arg0->z;
        inner = arg1[1]->inner;
        inner->angle = (s16)(inner->angle + 0x5B) & 0x1FFF;
    }
    return 1;
}
#undef D_801BBCD0
#undef D_80217CB0
#undef D_8021AA40
#undef func_801C3D20

#define D_801BBCD0 D_801BBCD0__func_8020C61C
#define func_8012C6B4 func_8012C6B4__func_8020C61C
#define func_801C3B94 func_801C3B94__func_8020C61C
#define func_801C3BA0 func_801C3BA0__func_8020C61C
#define func_80206598_Inner func_80206598_Inner__func_8020C61C
#define func_80206598_Outer func_80206598_Outer__func_8020C61C
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020C61C
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020C61C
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
extern s32 func_8012C6B4();
struct func_80206598_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80206598_Outer {
    u8 pad0[0x30];
    struct func_80206598_Inner *unk30;
};


struct func_8020C61C_StructActor {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u8 padA0[0xC];
    u8 unkAC;
};
extern void *func_801C3BA0(void);
extern void func_801C3B94(s32);

#define COUNT (*(u16 *)&D_80217CAC)

s32 func_8020C61C(struct func_8020C61C_StructActor *arg0, struct func_80206598_Outer **arg1) {
    struct func_8020C61C_StructRandom { s32 x, z; } random;

    switch (arg0->unk90) {
    case 2:
        if (COUNT != 0) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
        }
        if (func_801C3BA0() == arg0) {
            func_801C3B94(0);
            arg0->unkAC |= 1;
            COUNT = 0xEF;
            func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 15.0f,
                (u16)((u16)(D_801BBCD0->inner->angle + 0x1000) & 0x1FFF), 3.0f, 0.4f, 0xF);
        }
        if (arg0->unk92-- == 0) {
            random.x = func_8012C6B4(0x190);
            random.z = func_8012C6B4(0x190);
            func_80129FB8((f32)(((f64)(random.x - 0xC8) / 100.0) + arg0->unk94),
                arg0->unk98 + 5.0f,
                (f32)(((f64)(random.z - 0xC8) / 100.0) + arg0->unk9C),
                0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0, 0xA0, -6, 0.07f, 0x12, 0);
            arg0->unk92 = func_8012C6B4(0x3C) + 0x1E;
        }
        break;
    case 4:
        if (COUNT == 0) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
        } else if (arg0->unkAC & 1) {
            COUNT--;
        }
        break;
    }
    if (!(arg0->unk3C++ & 1)) {
        (*arg1)->unk30->unk4C = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
        (*arg1)->unk30->unk4D = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
        (*arg1)->unk30->unk4E = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
        (*arg1)->unk30->unk4F = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
    } else {
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0xFF;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
    }
    return 1;
}
#undef COUNT
#undef D_801BBCD0
#undef func_8012C6B4
#undef func_801C3B94
#undef func_801C3BA0
#undef func_80206598_Inner
#undef func_80206598_Outer
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer



#define D_801BBCD0 D_801BBCD0__func_8020CBC0
#define D_80217C78 D_80217C78__func_8020CBC0
#define D_80217C80 D_80217C80__func_8020CBC0
#define D_8021AA98 D_8021AA98__func_8020CBC0
#define D_8021AAA0 D_8021AAA0__func_8020CBC0
#define D_8021AAA8 D_8021AAA8__func_8020CBC0
#define D_8021AAB0 D_8021AAB0__func_8020CBC0
#define D_8021AAB8 D_8021AAB8__func_8020CBC0
#define func_80020718 func_80020718__func_8020CBC0
#define func_8012C6B4 func_8012C6B4__func_8020CBC0
#define func_8012FF58 func_8012FF58__func_8020CBC0
#define func_801C3D20 func_801C3D20__func_8020CBC0
#define func_801FCF98 func_801FCF98__func_8020CBC0
#define func_801FD3EC func_801FD3EC__func_8020CBC0
#define func_801FD4F4 func_801FD4F4__func_8020CBC0
#define func_801FD68C func_801FD68C__func_8020CBC0
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020CBC0
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020CBC0
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020CBC0
#define func_80212A28 func_80212A28__func_8020CBC0
#define func_80212A28_Struct func_80212A28_Struct__func_8020CBC0
#define func_80212A48 func_80212A48__func_8020CBC0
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
extern s32 func_801C3D20(f32, f32, f32);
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
extern s16 func_801FD3EC(s16, s16, s16);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


struct func_8020CBC0_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state; u8 pad91; s16 duration;
    f32 x, y, z; u16 ax, ay, az; u8 padA6[6]; u8 flags;
};
struct func_8020CBC0_StructI {
    u8 pad0[4]; f32 x, y, z; u16 ax, ay, az;
};
struct func_8020CBC0_StructO {
    u8 pad0[0x22]; u8 active; u8 pad23[0xD];
    struct func_8020CBC0_StructI *p;
};
extern u16 D_80217C78[];
extern u16 D_80217C80[];
extern f64 D_8021AA98;
extern f64 D_8021AAA0;
extern f64 D_8021AAA8;
extern f64 D_8021AAB0;
extern f64 D_8021AAB8;
extern s32 func_801FD4F4(s16, s16, s32);

#undef D_801BBCD0
#undef D_80217C78
#undef D_80217C80
#undef D_8021AA98
#undef D_8021AAA0
#undef D_8021AAA8
#undef D_8021AAB0
#undef D_8021AAB8
#undef func_80020718
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD3EC
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_8020CBC0_3f0097cb
#define D_80217C78 D_80217C78__func_8020CBC0_3f0097cb
#define D_80217C80 D_80217C80__func_8020CBC0_3f0097cb
#define D_8021AA98 D_8021AA98__func_8020CBC0_3f0097cb
#define D_8021AAA0 D_8021AAA0__func_8020CBC0_3f0097cb
#define D_8021AAA8 D_8021AAA8__func_8020CBC0_3f0097cb
#define D_8021AAB0 D_8021AAB0__func_8020CBC0_3f0097cb
#define D_8021AAB8 D_8021AAB8__func_8020CBC0_3f0097cb
#define func_80020718 func_80020718__func_8020CBC0_3f0097cb
#define func_8012C6B4 func_8012C6B4__func_8020CBC0_3f0097cb
#define func_8012FF58 func_8012FF58__func_8020CBC0_3f0097cb
#define func_801C3D20 func_801C3D20__func_8020CBC0_3f0097cb
#define func_801FCF98 func_801FCF98__func_8020CBC0_3f0097cb
#define func_801FD3EC func_801FD3EC__func_8020CBC0_3f0097cb
#define func_801FD4F4 func_801FD4F4__func_8020CBC0_3f0097cb
#define func_801FD68C func_801FD68C__func_8020CBC0_3f0097cb
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020CBC0_3f0097cb
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020CBC0_3f0097cb
#define func_8020CBC0_StructA func_8020CBC0_StructA__func_8020CBC0_3f0097cb
#define func_8020CBC0_StructI func_8020CBC0_StructI__func_8020CBC0_3f0097cb
#define func_8020CBC0_StructO func_8020CBC0_StructO__func_8020CBC0_3f0097cb
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020CBC0_3f0097cb
#define func_80212A28 func_80212A28__func_8020CBC0_3f0097cb
#define func_80212A28_Struct func_80212A28_Struct__func_8020CBC0_3f0097cb
#define func_80212A48 func_80212A48__func_8020CBC0_3f0097cb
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
extern s32 func_801C3D20(f32, f32, f32);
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
extern s16 func_801FD3EC(s16, s16, s16);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);

struct func_8020CBC0_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state; u8 pad91; s16 duration;
    f32 x, y, z; u16 ax, ay, az; u8 padA6[6]; u8 flags;
};
struct func_8020CBC0_StructI {
    u8 pad0[4]; f32 x, y, z; u16 ax, ay, az;
};
struct func_8020CBC0_StructO {
    u8 pad0[0x22]; u8 active; u8 pad23[0xD];
    struct func_8020CBC0_StructI *p;
};
extern u16 D_80217C78[];
extern u16 D_80217C80[];
extern f64 D_8021AA98;
extern f64 D_8021AAA0;
extern f64 D_8021AAA8;
extern f64 D_8021AAB0;
extern f64 D_8021AAB8;
extern s32 func_801FD4F4(s16, s16, s32);

s32 func_8020CBC0(struct func_8020CBC0_StructA *a, struct func_8020CBC0_StructO **b)
{
    s32 divisor1;
    s32 hit;
    f32 speed;
    u16 angle;
    s32 time;
    s32 divisor2;
    f32 sn2, cs, sn;
    s32 period;
    s32 shot;
    f64 lift;

    time = a->timer++;
    switch (a->state) {
    case 0:
        return 1;
    case 2:
        if (func_80150584() == 0) {
            if (a->flags & 1) {
                sn2 = func_8001EAD0(a->ay);
                if (func_801C3D20(sn2 * 35.0f + a->x,
                    func_8001EB64(a->ay) * 35.0f + a->z, 30.0f) &&
                    D_801BBCD0->inner->y >= a->y - 15.0f &&
                    D_801BBCD0->inner->y < a->y + 10.0f) {
                    sn = func_8001EAD0(a->ay);
                    if (func_80108590(sn * 5.0 + a->x, a->y + 1.0,
                        func_8001EB64(a->ay) * 5.0 + a->z,
                        D_801BBCD0->inner->x, a->y + 1.0, D_801BBCD0->inner->z) == 0) {
                        a->state = 9;
                        a->timer = 0;
                        divisor1 = 10;
                        a->duration = func_8012FF58() / divisor1 * divisor1 + 20;
                        func_80212A28((void *)a);
                        func_80020718(D_80217C78[func_80212A48((void *)a) % 3]);
                    }
                }
            } else {
                if (func_801C3D20(a->x, a->z, 45.0f) &&
                    D_801BBCD0->inner->y >= a->y - 15.0f &&
                    D_801BBCD0->inner->y < a->y + 10.0f &&
                    func_80108590(a->x, a->y + 1.0, a->z,
                        D_801BBCD0->inner->x, a->y + 1.0, D_801BBCD0->inner->z) == 0) {
                    a->state = 4;
                    a->timer = 0;
                    divisor2 = 10;
                    a->duration = func_8012FF58() / divisor2 * divisor2 + 20;
                    func_80212A28((void *)a);
                    func_80020718(D_80217C78[func_80212A48((void *)a) % 3]);
                }
            }
        }
        break;
    case 4:
        angle = func_8001EF38(D_801BBCD0->inner->x - a->x, D_801BBCD0->inner->z - a->z);
        a->ay = func_801FD3EC(a->ay, (s16)angle, 0x44);
        if ((time >= 30 && func_801FD4F4(a->ay, (s16)angle, 0x44)) || time >= 90) {
            a->state = 9;
            a->timer = 15;
        }
        break;
    case 9:
        if (time >= 30) {
            a->state = 15;
            a->timer = 0;
            a->duration = 0;
            func_80020718(D_80217C80[func_80212A48((void *)a) % 3]);
        }
        break;
    case 15:
        if (time >= 75) {
            a->state = 2;
            a->timer = 0;
            a->duration = 0;
        }
        break;
    case 7:
        if (time == 0) {
            func_801FC830(a->x, a->y, a->z, 400.0f, 0x116);
            func_80380F94(a->x, a->y, a->z, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (time >= 4) {
            (*b)->active = 0;
            a->state = 0;
            func_801FCF98((void *)a);
        }
        break;
    default:
        break;
    }
    if (func_80150584() == 0) {
        period = a->duration ? 2 : 4;
        if (time % period == 0) {
            if (a->duration) speed = D_8021AA98;
            else speed = D_8021AAA0;
            sn = func_8001EAD0(a->ay);
            cs = func_8001EB64(a->ay);
            sn2 = func_8001EAD0(a->ay);
            lift = a->duration ? func_8012C6B4(35) / D_8021AAA8 + D_8021AAB0 : 0.0;
            shot = func_801FD168(sn * 4.5 + a->x, a->y + D_8021AAB8,
                cs * 4.5 + a->z, sn2 * speed, lift,
                func_8001EB64(a->ay) * speed,
                a->ax, a->ay, a->az, 16, 0, a->duration);
            if (shot) func_801FD260(shot, a);
        }
    }
    if (a->state != 7 && a->state != 0) {
        hit = func_801FD68C((void *)a);
        if (hit) {
            a->vx = 0.0f;
            a->vz = 0.0f;
            func_801FC830(a->x, a->y, a->z, 400.0f, 0x3AA);
            func_80380F94(a->x, a->y + 2.0f, a->z, 0.0f, 0.0f, 0.0f, 0x21);
            func_801FDB3C(hit);
        }
    }
    (*b)->p->x = a->x;
    (*b)->p->y = a->y;
    (*b)->p->z = a->z;
    (*b)->p->ax = 0;
    (*b)->p->ay = a->ay;
    (*b)->p->az = 0;
    return 1;
}
#undef D_801BBCD0
#undef D_80217C78
#undef D_80217C80
#undef D_8021AA98
#undef D_8021AAA0
#undef D_8021AAA8
#undef D_8021AAB0
#undef D_8021AAB8
#undef func_80020718
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD3EC
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020CBC0_StructA
#undef func_8020CBC0_StructI
#undef func_8020CBC0_StructO
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_8020CBC0
#define D_80217C78 D_80217C78__func_8020CBC0
#define D_80217C80 D_80217C80__func_8020CBC0
#define D_8021AA98 D_8021AA98__func_8020CBC0
#define D_8021AAA0 D_8021AAA0__func_8020CBC0
#define D_8021AAA8 D_8021AAA8__func_8020CBC0
#define D_8021AAB0 D_8021AAB0__func_8020CBC0
#define D_8021AAB8 D_8021AAB8__func_8020CBC0
#define func_80020718 func_80020718__func_8020CBC0
#define func_8012C6B4 func_8012C6B4__func_8020CBC0
#define func_8012FF58 func_8012FF58__func_8020CBC0
#define func_801C3D20 func_801C3D20__func_8020CBC0
#define func_801FCF98 func_801FCF98__func_8020CBC0
#define func_801FD3EC func_801FD3EC__func_8020CBC0
#define func_801FD4F4 func_801FD4F4__func_8020CBC0
#define func_801FD68C func_801FD68C__func_8020CBC0
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020CBC0
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020CBC0
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020CBC0
#define func_80212A28 func_80212A28__func_8020CBC0
#define func_80212A28_Struct func_80212A28_Struct__func_8020CBC0
#define func_80212A48 func_80212A48__func_8020CBC0
#undef D_801BBCD0
#undef D_80217C78
#undef D_80217C80
#undef D_8021AA98
#undef D_8021AAA0
#undef D_8021AAA8
#undef D_8021AAB0
#undef D_8021AAB8
#undef func_80020718
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD3EC
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48


struct func_8020D358_Struct_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct func_8020D358_Struct_Out {
    u8 pad0[0x30];
    struct func_8020D358_Struct_In *unk30;
};
struct func_8020D358_Struct_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[8];
    s32 unkA8;
};

#define func_8020D358_Struct_A0 func_8020D358_Struct_A0__func_8020D358
#define func_8020D358_Struct_In func_8020D358_Struct_In__func_8020D358
#define func_8020D358_Struct_Out func_8020D358_Struct_Out__func_8020D358


struct func_8020D358_Struct_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct func_8020D358_Struct_Out {
    u8 pad0[0x30];
    struct func_8020D358_Struct_In *unk30;
};
struct func_8020D358_Struct_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[8];
    s32 unkA8;
};

s32 func_8020D358(struct func_8020D358_Struct_A0 *arg0, struct func_8020D358_Struct_Out **arg1) {
    f32 dist;
    s32 sp38;
    f32 t;
    s16 sp32;

    sp38 = arg0->unk3C++;
    dist = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
    t = dist * (0.004);
    (*arg1)->unk30->unk18 += t;
    (*arg1)->unk30->unk1C += t;
    (*arg1)->unk30->unk20 += t;
    arg0->unk44 = arg0->unk44 + (0.006);
    if (sp38 < 4) {
        (*arg1)->unk30->unk4B += 0x30;
    } else if (sp38 >= 0x14) {
        (*arg1)->unk30->unk4B -= 0xC;
        if ((*arg1)->unk30->unk4B < 0x18) {
            return 0;
        }
    }
    if (arg0->unkA8 != 0 && sp38 < 0x14) {
        sp32 = func_8001EF38(arg0->unk40, arg0->unk48);
        if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 0.2f, sp32, 1.5f, (0.4f), (u32)(func_801FD780(arg0->unk91) * (f32)arg0->unkA8)) != 0) {
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
#undef func_8020D358_Struct_A0
#undef func_8020D358_Struct_In
#undef func_8020D358_Struct_Out

/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_50f31d8d2f96ce1b.s {"functions":[],"rodata":[],"rodata_bytes":[2149690008,6077080,40],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_50f31d8d2f96ce1b.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_b8ebeac79cc412d9.s {"functions":[],"rodata":[],"rodata_bytes":[2149690132,6077204,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_b8ebeac79cc412d9.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_c03609d2548f2252.s {"functions":[],"rodata":[],"rodata_bytes":[2149690144,6077216,8],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_c03609d2548f2252.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_cfa40a08f6cb545b.s {"functions":[],"rodata":[],"rodata_bytes":[2149690168,6077240,24],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_cfa40a08f6cb545b.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_81bfde123f2d65d0.s {"functions":[],"rodata":[],"rodata_bytes":[2149690248,6077320,24],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_81bfde123f2d65d0.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_dbf61f08597e0203.s {"functions":[],"rodata":[],"rodata_bytes":[2149690276,6077348,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_dbf61f08597e0203.s")
#define D_801BBCD0 D_801BBCD0__func_8020D5DC
#define D_801BBF44 D_801BBF44__func_8020D5DC
#define D_801BBF54 D_801BBF54__func_8020D5DC
#define D_801BCAE0 D_801BCAE0__func_8020D5DC
#define D_80217C88 D_80217C88__func_8020D5DC
#define D_80217C90 D_80217C90__func_8020D5DC
#define D_8021AB20 D_8021AB20__func_8020D5DC
#define D_8021AB38 D_8021AB38__func_8020D5DC
#define D_8021AB40 D_8021AB40__func_8020D5DC
#define D_8021AB48 D_8021AB48__func_8020D5DC
#define D_8021AB88 D_8021AB88__func_8020D5DC
#define D_8021AB90 D_8021AB90__func_8020D5DC
#define D_8021AB98 D_8021AB98__func_8020D5DC
#define func_8010843C func_8010843C__func_8020D5DC
#define func_8012C6B4 func_8012C6B4__func_8020D5DC
#define func_801C3D20 func_801C3D20__func_8020D5DC
#define func_801FCF98 func_801FCF98__func_8020D5DC
#define func_801FD284 func_801FD284__func_8020D5DC
#define func_801FD4F4 func_801FD4F4__func_8020D5DC
#define func_801FD68C func_801FD68C__func_8020D5DC
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020D5DC
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020D5DC
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020D5DC
#define func_80212A28 func_80212A28__func_8020D5DC
#define func_80212A28_Struct func_80212A28_Struct__func_8020D5DC
#define func_80212A48 func_80212A48__func_8020D5DC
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
extern u16 D_801BCAE0;
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_8012C6B4();
extern s32 func_801C3D20(f32, f32, f32);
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
extern s32 func_801FD4F4(s16, s16, s32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


struct func_8020D5DC_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};
struct func_8020D5DC_StructOuter {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct func_8020D5DC_StructInner *unk30;
};
struct func_8020D5DC_StructArg1 {
    struct func_8020D5DC_StructOuter *unk0;
    struct func_8020D5DC_StructOuter *unk4;
};
struct func_8020D5DC_StructPl {
    u8 pad0[0x2C];
    struct func_8020D5DC_StructInner *unk2C;
};
struct func_8020D5DC_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
    u8 padAD[3];
    u8 unkB0;
};

extern const f64 D_8021AB20;
extern const f64 D_8021AB38;
extern const f64 D_8021AB40;
extern const f64 D_8021AB48;
extern const f64 D_8021AB88;
extern const f64 D_8021AB90;
extern const f64 D_8021AB98;
extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];
extern u16 func_801FD284(s16, s16, f32);

#define PL D_801BBCD0

s32 func_8020D5DC(struct func_8020D5DC_StructA *a, struct func_8020D5DC_StructArg1 *arg1) {
    s32 obj;
    s32 hit;
    f32 tx;
    f32 tz;
    f32 speed;
    u16 angle;
    s32 count;
    s32 rem;

    count = a->unk3C;
    a->unk3C = a->unk3C + 1;
    switch (a->unk90) {
    case 0:
        return 1;
    case 2:
        a->unk48 = a->unk40 = 0.0f;
        if (func_80150584() == 0) {
            if (a->unkAC & 1) {
                a->unkA6 = (s16)(s32)((f64)a->unkA6 * 0.6);
                if ((f64)a->unkA6 < D_8021AB20) {
                    a->unkA6 = func_8012C6B4(0x38E) - 0x1C7;
                }
                a->unkA2 = (s16)(a->unkA6 + a->unkA2) & 0x1FFF;
            }
            if (func_801C3D20(a->unk94, a->unk9C, 70.0f) != 0) {
                if ((a->unk98 - 18.0f) <= PL->inner->y && PL->inner->y < (a->unk98 + 3.0f) &&
                    func_8010843C(a->unk94, a->unk98, a->unk9C, PL->inner->x, a->unk98, PL->inner->z) == 0) {
                    a->unk90 = 4;
                    a->unk3C = 0;
                    arg1->unk4->unk30->unk48 = 0xFF;
                    arg1->unk4->unk30->unk49 = 0;
                    arg1->unk4->unk30->unk4A = 0;
                }
            }
        }
        break;
    case 4:
        a->unk48 = a->unk40 = 0.0f;
        angle = (s16)(func_8012C6B4(0x555) + PL->inner->angle - 0x2AA) & 0x1FFF;
        tx = func_8001EAD0((s16)angle) * 40.0f + PL->inner->x;
        tz = func_8001EB64((s16)angle) * 40.0f + PL->inner->z;
        angle = func_8001EF38(PL->inner->x - a->unk94, PL->inner->z - a->unk9C);
        if (!(a->unkAC & 1)) {
            a->unkA2 = func_801FD284(a->unkA2, (s16)angle, 0.3f);
        } else {
            a->unkA2 = func_801FD284(a->unkA2, (s16)angle, 0.5f);
        }
        if (func_801FD4F4(a->unkA2, (s16)angle, 0x71) != 0) {
            if (!(a->unkAC & 1)) {
                a->unk40 = (tx - a->unk94) / 9.0f;
                a->unk48 = (tz - a->unk9C) / 9.0f;
                a->unk90 = 5;
                a->unk3C = 0;
                func_80212A28((void *)a);
                func_801FC830(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C88[func_80212A48((void *)a) % 3]);
            } else {
                a->unk90 = 0xF;
                a->unk3C = 0;
                a->unkA6 = 0;
            }
        }
        break;
    case 5:
        a->unkA2 = func_801FD284(a->unkA2, func_8001EF38(PL->inner->x - a->unk94, PL->inner->z - a->unk9C), 0.4f);
        obj = func_801FD168(a->unk94, a->unk98, a->unk9C, 0.0f, 0.0f, 0.0f, a->unkA0, a->unkA2, a->unkA4, 0x12, 0, 1);
        if (obj != 0) {
            func_801FD260(obj, a);
        }
        if (count >= 6) {
            a->unk40 = (f64)a->unk40 * 0.6;
            a->unk48 = (f64)a->unk48 * 0.6;
        }
        if (count >= 9) {
            a->unk90 = 9;
            a->unk3C = 0;
            a->unk48 = a->unk40 = 0.0f;
        }
        break;
    case 9:
        a->unk48 = a->unk40 = 0.0f;
        if (count == 9) {
            if (!(D_801BCAE0 & 0x100)) {
                obj = func_801FD168((f64)func_8001EAD0(a->unkA2) * 7.9 + a->unk94,
                                    a->unk98 + D_8021AB38,
                                    (f64)func_8001EB64(a->unkA2) * 7.9 + a->unk9C,
                                    (f64)func_8001EAD0(a->unkA2) * 5.0,
                                    -func_8001EAD0(a->unkA0) * 5.0,
                                    (f64)func_8001EB64(a->unkA2) * 5.0,
                                    a->unkA0, a->unkA2, a->unkA4, 0x13, 0, 0);
                if (obj != 0) {
                    func_801FD260(obj, a);
                }
                obj = func_801FD168((f64)func_8001EAD0(a->unkA2) * D_8021AB40 + a->unk94,
                                    a->unk98 + D_8021AB48,
                                    (f64)func_8001EB64(a->unkA2) * D_8021AB40 + a->unk9C,
                                    0.0f, 0.0f, 0.0f,
                                    a->unkA0, a->unkA2, a->unkA4, 0x15, 0, 0);
                if (obj != 0) {
                    func_801FD260(obj, a);
                }
                func_801FC830(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C90[func_80212A48((void *)a) % 3]);
            } else {
                obj = func_801FD168((f64)func_8001EAD0(a->unkA2) * 1.1 + a->unk94,
                                    a->unk98 - 6.0,
                                    (f64)func_8001EB64(a->unkA2) * 1.1 + a->unk9C,
                                    (f64)func_8001EAD0(a->unkA2) * 4.9,
                                    -func_8001EAD0(a->unkA0 + 0xE3) * 5.0,
                                    (f64)func_8001EB64(a->unkA2) * 4.9,
                                    a->unkA0 + 0xE3, a->unkA2, a->unkA4, 0x13, 0, 0);
                if (obj != 0) {
                    func_801FD260(obj, a);
                }
                obj = func_801FD168((f64)func_8001EAD0(a->unkA2) * 1.1 + a->unk94,
                                    a->unk98 - 6.0,
                                    (f64)func_8001EB64(a->unkA2) * 1.1 + a->unk9C,
                                    0.0f, 0.0f, 0.0f,
                                    a->unkA0 + 0xE3, a->unkA2, a->unkA4, 0x15, 0, 0);
                if (obj != 0) {
                    func_801FD260(obj, a);
                }
                func_801FC830(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C90[func_80212A48((void *)a) % 3]);
            }
        }
        if (count >= 0x1E) {
            a->unk90 = 0xB;
            a->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0;
            arg1->unk4->unk30->unk49 = 0xFF;
            arg1->unk4->unk30->unk4A = 0;
        }
        break;
    case 15:
        rem = count % 6;
        if (rem < 4) {
            a->unkA2 = func_801FD284(a->unkA2, func_8001EF38(PL->inner->x - a->unk94, PL->inner->z - a->unk9C), 0.4f);
        }
        if (rem == 4) {
            obj = func_801FD168((f64)func_8001EAD0(a->unkA2) * 7.9 + a->unk94,
                                a->unk98 + D_8021AB88,
                                (f64)func_8001EB64(a->unkA2) * 7.9 + a->unk9C,
                                (f64)func_8001EAD0(a->unkA2) * 6.0,
                                -func_8001EAD0(a->unkA0) * 6.0,
                                (f64)func_8001EB64(a->unkA2) * 6.0,
                                a->unkA0, a->unkA2, a->unkA4, 0x13, 0, 0);
            if (obj != 0) {
                func_801FD260(obj, a);
            }
            obj = func_801FD168((f64)func_8001EAD0(a->unkA2) * D_8021AB90 + a->unk94,
                                a->unk98 + D_8021AB98,
                                (f64)func_8001EB64(a->unkA2) * D_8021AB90 + a->unk9C,
                                0.0f, 0.0f, 0.0f,
                                a->unkA0, a->unkA2, a->unkA4, 0x15, 0, 0);
            if (obj != 0) {
                func_801FD260(obj, a);
            }
            func_80212A28((void *)a);
            func_801FC830(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C90[func_80212A48((void *)a) % 3]);
        }
        if (count >= 0x12) {
            a->unk90 = 0xB;
            a->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0xFF;
            arg1->unk4->unk30->unk49 = 0xFF;
            arg1->unk4->unk30->unk4A = 0;
        }
        break;
    case 11:
        a->unk48 = a->unk40 = 0.0f;
        if (count >= 0x2D) {
            a->unk90 = 2;
            a->unk3C = 0;
        }
        break;
    case 7:
        a->unk48 = a->unk40 = 0.0f;
        if (count == 0) {
            func_801FC830(a->unk94, a->unk98, a->unk9C, 400.0f, 0x116);
            func_80380F94(a->unk94, a->unk98, a->unk9C, 0, 0.0f, 0.0f, 0x12);
        }
        if (count >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            a->unk90 = 0;
            func_801FCF98((void *)a);
            return 0;
        }
        break;
    }
    if (func_801C3D20(a->unk94, a->unk9C, 8.0f) != 0) {
        if ((f64)a->unk98 - 20.0 <= (f64)PL->inner->y && (f64)PL->inner->y <= (f64)a->unk98 + 4.0) {
            angle = (s16)(func_8001EF38(a->unk94 - PL->inner->x, a->unk9C - PL->inner->z) + 0x16) & 0x1FFF;
            speed = func_8001EAD0(angle);
            a->unk40 = PL->inner->x + speed * 8.0 - a->unk94;
            speed = func_8001EB64(angle);
            a->unk48 = PL->inner->z + speed * 8.0 - a->unk9C;
        }
    }
    if (a->unk40 != 0.0f || a->unk44 != 0.0f) {
        angle = func_8001EF38(a->unk40, a->unk48);
        speed = func_8002FC20(a->unk48 * a->unk48 + a->unk40 * a->unk40);
        if ((f64)speed < 6.0) {
            speed = 6.0f;
        }
        if (func_8010843C(a->unk94, a->unk98, a->unk9C,
                          func_8001EAD0((s16)angle) * speed + a->unk94,
                          a->unk98,
                          func_8001EB64((s16)angle) * speed + a->unk9C) != 0) {
            angle = func_8001EF38(D_801BBF44[2], D_801BBF54);
            a->unk40 = func_8001EAD0(angle) * 3.0;
            a->unk48 = func_8001EB64(angle) * 3.0;
        }
    }
    if (a->unk90 != 7 && a->unk90 != 0) {
        hit = func_801FD68C((void *)a);
        if (hit != 0) {
            a->unkB0 = a->unkB0 - 1;
            a->unk48 = a->unk40 = 0.0f;
            if ((u8)a->unkB0 == 0) {
                a->unk90 = 7;
                a->unk3C = 0;
            } else {
                func_801FC830(a->unk94, a->unk98, a->unk9C, 400.0f, 0x3A9);
                func_80380F94(a->unk94, a->unk98 + 2.0f, a->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
                a->unk90 = 4;
                a->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0;
                arg1->unk4->unk30->unk4A = 0;
            }
            func_801FDB3C(hit);
        }
    }
    arg1->unk0->unk30->unk4 = a->unk94;
    arg1->unk0->unk30->unk8 = func_8001EAD0(a->unk92) * 0.5 + a->unk98;
    arg1->unk0->unk30->unkC = a->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = a->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4;
    arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC;
    arg1->unk4->unk30->unk10 = 0;
    arg1->unk4->unk30->unk12 = a->unkA2;
    arg1->unk4->unk30->unk14 = 0;
    a->unk92 = (s16)(a->unk92 + 0x155) & 0x1FFF;
    return 1;
}
#undef PL
#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_801BCAE0
#undef D_80217C88
#undef D_80217C90
#undef D_8021AB20
#undef D_8021AB38
#undef D_8021AB40
#undef D_8021AB48
#undef D_8021AB88
#undef D_8021AB90
#undef D_8021AB98
#undef func_8010843C
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48



struct func_8020E7C0_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
};

struct func_8020E7C0_Outer {
    u8 pad0[0x30];
    struct func_8020E7C0_Inner *unk30;
};

s32 func_8020E7C0(s32 arg0, struct func_8020E7C0_Outer **arg1) {
    if (D_801BBD76 != 0) {
        return 0;
    }
    (*arg1)->unk30->unk4B = (u8) ((*arg1)->unk30->unk4B - 0x10);
    if ((s32) (*arg1)->unk30->unk4B < 0x10) {
        return 0;
    }
    return 1;
}



typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_8020E81C_Struct;

#define func_8020E81C_Struct func_8020E81C_Struct__func_8020E81C

typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} func_8020E81C_Struct;

s32 func_8020E81C(func_8020E81C_Struct *arg0, s32 arg1) {
    u16 sp40[8];
    s32 temp_v0;

    if (func_80150584() != 0) {
        return 0;
    }
    if (func_801FD5BC(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    temp_v0 = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x14, 0, 0);
    if (temp_v0 != 0) {
        func_801FD260(temp_v0, arg0);
    }
    sp40[3] = func_8012FF58();
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 1.5f, arg0->unkA2, (0.2f), 0.5f, (u32) ((f32) ((((s32) sp40[3] / 10) * 0xA) + 5) * func_801FD780(arg0->unk91))) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 1);
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    return 1;
}
#undef func_8020E81C_Struct


s32 func_8020EAA0(s32 arg0, struct func_8020C0A0_Outer **arg1) {
    struct func_8020C0A0_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 0x10);
    if ((s32) (*arg1)->unk30->unk4B < 0x19) {
        return 0;
    }
    return 1;
}



struct func_8020EAE4_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct func_8020EAE4_Outer {
    u8 pad0[0x30];
    struct func_8020EAE4_Inner *unk30;
};

struct func_8020EAE4_Arg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

#define func_8020EAE4_Arg0 func_8020EAE4_Arg0__func_8020EAE4
#define func_8020EAE4_Inner func_8020EAE4_Inner__func_8020EAE4
#define func_8020EAE4_Outer func_8020EAE4_Outer__func_8020EAE4
struct func_8020EAE4_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct func_8020EAE4_Outer {
    u8 pad0[0x30];
    struct func_8020EAE4_Inner *unk30;
};

struct func_8020EAE4_Arg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

s32 func_8020EAE4(struct func_8020EAE4_Arg0 *arg0, struct func_8020EAE4_Outer **arg1) {
    f64 k;
    struct func_8020EAE4_Inner *temp_v0;

    k = (0.01);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + k);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C + k);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B -= 0x18;
    if ((*arg1)->unk30->unk4B < 0x19) {
        return 0;
    }
    return 1;
}
#undef func_8020EAE4_Arg0
#undef func_8020EAE4_Inner
#undef func_8020EAE4_Outer

#define D_801BBF44 D_801BBF44__func_8020EB94
#define D_80217CBC D_80217CBC__func_8020EB94
#define func_8012C6B4 func_8012C6B4__func_8020EB94
#define func_801C3D20 func_801C3D20__func_8020EB94
#define func_801FCF98 func_801FCF98__func_8020EB94
#define func_801FD284 func_801FD284__func_8020EB94
#define func_801FD3EC func_801FD3EC__func_8020EB94
#define func_801FD4F4 func_801FD4F4__func_8020EB94
#define func_801FD68C func_801FD68C__func_8020EB94
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020EB94
extern s32 func_8012C6B4();
extern s32 func_801C3D20(f32, f32, f32);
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
extern s16 func_801FD3EC(s16, s16, s16);
extern s32 func_801FD4F4(s16, s16, s32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
extern s16 func_801FD284(s16, s16, f32);
extern s32 D_80217CBC[];
extern u8 D_801BBF44[];
struct func_8020EB94_StructInner { u8 pad0[4]; f32 unk4,unk8,unkC; u16 unk10,unk12,unk14; };
struct func_8020EB94_StructOuter { u8 pad0[0x22]; u8 unk22; u8 pad23[13]; struct func_8020EB94_StructInner *unk30; };
struct func_8020EB94_Vec { u8 pad0[4]; f32 x, y, z; };
struct func_8020EB94_Player { u8 pad0[0x2C]; struct func_8020EB94_Vec *inner; };
extern struct func_8020EB94_Player *D_801BBCD0__func_8020EB94;
struct func_8020EB94_StructArg1 { struct func_8020EB94_StructOuter *unk0,*unk4; };
#undef D_801BBF44
#undef D_80217CBC
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD3EC
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020FB98_Struct
#define D_801BBCD0__func_8020EB94 D_801BBCD0__func_8020EB94__func_8020EB94_ccf65252
#define D_801BBF44 D_801BBF44__func_8020EB94_ccf65252
#define D_80217CBC D_80217CBC__func_8020EB94_ccf65252
#define func_8012C6B4 func_8012C6B4__func_8020EB94_ccf65252
#define func_801C3D20 func_801C3D20__func_8020EB94_ccf65252
#define func_801FCF98 func_801FCF98__func_8020EB94_ccf65252
#define func_801FD284 func_801FD284__func_8020EB94_ccf65252
#define func_801FD3EC func_801FD3EC__func_8020EB94_ccf65252
#define func_801FD4F4 func_801FD4F4__func_8020EB94_ccf65252
#define func_801FD68C func_801FD68C__func_8020EB94_ccf65252
#define func_8020EB94_Player func_8020EB94_Player__func_8020EB94_ccf65252
#define func_8020EB94_StructArg1 func_8020EB94_StructArg1__func_8020EB94_ccf65252
#define func_8020EB94_StructInner func_8020EB94_StructInner__func_8020EB94_ccf65252
#define func_8020EB94_StructOuter func_8020EB94_StructOuter__func_8020EB94_ccf65252
#define func_8020EB94_Vec func_8020EB94_Vec__func_8020EB94_ccf65252
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020EB94_ccf65252
extern s32 func_8012C6B4();
extern s32 func_801C3D20(f32, f32, f32);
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
extern s16 func_801FD3EC(s16, s16, s16);
extern s32 func_801FD4F4(s16, s16, s32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
extern s16 func_801FD284(s16, s16, f32);
extern s32 D_80217CBC[];
extern u8 D_801BBF44[];
struct func_8020EB94_StructInner { u8 pad0[4]; f32 unk4,unk8,unkC; u16 unk10,unk12,unk14; };
struct func_8020EB94_StructOuter { u8 pad0[0x22]; u8 unk22; u8 pad23[13]; struct func_8020EB94_StructInner *unk30; };
struct func_8020EB94_Vec { u8 pad0[4]; f32 x, y, z; };
struct func_8020EB94_Player { u8 pad0[0x2C]; struct func_8020EB94_Vec *inner; };
extern struct func_8020EB94_Player *D_801BBCD0__func_8020EB94;
struct func_8020EB94_StructArg1 { struct func_8020EB94_StructOuter *unk0,*unk4; };
s32 func_8020EB94(func_8020FB98_Struct *arg0, struct func_8020EB94_StructArg1 *arg1) {
 s16 sp40; s32 sp60; u16 sp5E; s32 sp58; s32 r;
 f32 sp50,sp4C,sp48;
 sp58=arg0->unk3C; arg0->unk3C++;
 switch(arg0->unk90) {
 case 2:
  if(func_80150584()!=0) { goto reload; } else if(func_801C3D20(arg0->unk94,arg0->unk9C,250.0f)!=0) {
   if(arg0->unk98-20.0f<=D_801BBCD0__func_8020EB94->inner->y && D_801BBCD0__func_8020EB94->inner->y<arg0->unk98+25.0f) { arg0->unk90=4; arg0->unk3C=0; }
  }
  goto reload;
 case 4:
  sp5E=func_8001EF38(D_801BBCD0__func_8020EB94->inner->x-arg0->unk94,D_801BBCD0__func_8020EB94->inner->z-arg0->unk9C);
  if(!(arg0->unkAC&1)) {
   arg0->unkA2=func_801FD3EC(arg0->unkA2,sp5E,45);
   if(func_801FD4F4(arg0->unkA2,sp5E,45)!=0) { arg0->unk90=9; arg0->unk3C=0; }
  } else {
   arg0->unkA2=func_801FD284(arg0->unkA2,sp5E,0.2f);
   if(func_801FD4F4(arg0->unkA2,sp5E,45)!=0) {
    sp50=func_8001EAD0(arg0->unkA2);
    if(func_80108590((f32)((f64)sp50+arg0->unk94),(f32)((f64)arg0->unk98+5.0),(f32)((f64)func_8001EB64(arg0->unkA2)+arg0->unk9C),D_801BBCD0__func_8020EB94->inner->x,(f32)((f64)D_801BBCD0__func_8020EB94->inner->y+0.5),D_801BBCD0__func_8020EB94->inner->z)==0) { arg0->unk90=15; arg0->unk3C=0; }
    else { arg0->unk90=2; arg0->unk3C=0; }
   }
  }
  if(func_801C3D20(arg0->unk94,arg0->unk9C,270.0f)==0) { arg0->unk90=2; arg0->unk3C=0; }
  goto reload;
 case 9:
  if(!(sp58%4)) {
   sp5E=(s16)(D_80217CBC[sp58/4]+*(u16*)&arg0->unkA2)&0x1FFF;
   sp48=func_8001EAD0((s16)arg0->unkA2); sp4C=func_8001EB64(arg0->unkA2);
   sp40=(s16)sp5E; sp50=func_8001EAD0(sp40);
   r=func_801FD168((f32)((f64)arg0->unk94-(f64)sp48*6.5),arg0->unk98+12.0f,(f32)((f64)arg0->unk9C-(f64)sp4C*6.5),(f32)((f64)sp50*0.5),3.5f,(f32)((f64)func_8001EB64(sp40)*0.5),0,0,0,0x17,0,0);
   if(r!=0) func_801FD260(r,arg0);
  }
  if(sp58>=8) { arg0->unk90=11; arg0->unk3C=0; }
  goto reload;
 case 15:
  if(!(sp58%4)) {
   r=func_8012C6B4(0x555); sp5E=(arg0->unkA2+r)-0x2AA;
   sp48=func_8001EAD0((s16)arg0->unkA2); sp4C=func_8001EB64(arg0->unkA2);
   sp40=(s16)sp5E; sp50=func_8001EAD0(sp40);
   r=func_801FD168((f32)((f64)sp48*7.8+arg0->unk94),arg0->unk98+12.0f,(f32)((f64)sp4C*7.8+arg0->unk9C),(f32)(f64)sp50,0.0f,(f32)(f64)func_8001EB64(sp40),0,0,0,0x17,1,0);
   if(r!=0) func_801FD260(r,arg0);
  }
  if(sp58>=8) { arg0->unk90=11; arg0->unk3C=0; }
  goto reload;
 case 11:
  if(sp58>=90) { arg0->unk90 = 2; arg0->unk3C=0; }
  goto common;
 case 7:
  if(sp58==0) {
   func_801FC830(arg0->unk94,arg0->unk98,arg0->unk9C,400.0f,0x116);
   func_80380F94(arg0->unk94,(f32)((f64)arg0->unk98+7.5),arg0->unk9C,0,0.0f,0.0f,0x13);
  }
  if(sp58>=8) {
   arg1->unk4->unk22=0; arg1->unk0->unk22=0; arg0->unk90=0; arg0->unk2C&=~0x800; func_801FCF98(arg0); return 0;
  }
reload:
 default:
common:
  if(arg0->unk90!=7 && arg0->unk90!=0 && !(arg0->unkAC&2)) {
   if(func_80108590(arg0->unk94,arg0->unk98-arg0->unk44,arg0->unk9C,arg0->unk94,(f32)((f64)arg0->unk98-0.6),arg0->unk9C)!=0 && D_801BBF44[6]!=0x16) {
    if((f64)arg0->unk44<=-3.8) {
     func_801FC830(arg0->unk94,arg0->unk98,arg0->unk9C,400.0f,0x1FE);
     func_80380F94(arg0->unk94,arg0->unk98,arg0->unk9C,0.0f,0.0f,0.0f,0x1F);
    }
    arg0->unk98=D_801BBF74; arg0->unk44=0.0f;
   } else { if((f64)arg0->unk44>-4.0) arg0->unk44=(f32)((f64)arg0->unk44-0.15); }
   if(arg0->unk98<-1000.0f) {
    arg1->unk4->unk22=0; arg1->unk0->unk22=0; arg0->unk90=0; arg0->unk2C&=~0x800; return 0;
   }
  }
  if(arg0->unk90!=7 && arg0->unk90!=0) {
   sp60=func_801FD68C(arg0);
   if(sp60!=0) {
    arg0->unkB0--;
    if(arg0->unkB0==0) { arg0->unk90=7; arg0->unk3C=0; }
    else {
     func_801FC830(arg0->unk94,arg0->unk98,arg0->unk9C,400.0f,0x3A9);
     func_80380F94(arg0->unk94,(f32)((f64)arg0->unk98+7.5),arg0->unk9C,0,0.0f,0.0f,0x11);
    }
    func_801FDB3C(sp60);
   }
  }

  arg1->unk4->unk30->unk4=arg0->unk94;
  arg1->unk4->unk30->unk8=arg0->unk98+6.0f;
  arg1->unk4->unk30->unkC=arg0->unk9C;
  arg1->unk4->unk30->unk10=0;
  arg1->unk4->unk30->unk12=arg0->unkA2;
  arg1->unk4->unk30->unk14=0;
  arg1->unk0->unk30->unk4=arg0->unk94;
  arg1->unk0->unk30->unk8=arg0->unk98;
  arg1->unk0->unk30->unkC=arg0->unk9C;
  arg0->unk78=arg0->unk94;
  arg0->unk7C=arg0->unk98;
  arg0->unk80=arg0->unk9C;
  return 1;
 }
}
#undef D_801BBCD0__func_8020EB94
#undef D_801BBF44
#undef D_80217CBC
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD3EC
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020EB94_Player
#undef func_8020EB94_StructArg1
#undef func_8020EB94_StructInner
#undef func_8020EB94_StructOuter
#undef func_8020EB94_Vec
#undef func_8020FB98_Struct
#define D_801BBF44 D_801BBF44__func_8020EB94
#define D_80217CBC D_80217CBC__func_8020EB94
#define func_8012C6B4 func_8012C6B4__func_8020EB94
#define func_801C3D20 func_801C3D20__func_8020EB94
#define func_801FCF98 func_801FCF98__func_8020EB94
#define func_801FD284 func_801FD284__func_8020EB94
#define func_801FD3EC func_801FD3EC__func_8020EB94
#define func_801FD4F4 func_801FD4F4__func_8020EB94
#define func_801FD68C func_801FD68C__func_8020EB94
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020EB94
#undef D_801BBF44
#undef D_80217CBC
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD3EC
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020FB98_Struct

#define D_801BBCD0 D_801BBCD0__func_8020F4D4
#define D_80217CA0 D_80217CA0__func_8020F4D4
#define D_8021AC08 D_8021AC08__func_8020F4D4
#define D_8021AC10 D_8021AC10__func_8020F4D4
#define D_8021AC18 D_8021AC18__func_8020F4D4
#define D_8021AC20 D_8021AC20__func_8020F4D4
#define D_8021AC28 D_8021AC28__func_8020F4D4
#define D_8021AC30 D_8021AC30__func_8020F4D4
#define func_8012FF58 func_8012FF58__func_8020F4D4
#define func_801FD68C func_801FD68C__func_8020F4D4
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020F4D4
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020F4D4
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020F4D4
#define func_80212A28 func_80212A28__func_8020F4D4
#define func_80212A28_Struct func_80212A28_Struct__func_8020F4D4
#define func_80212A48 func_80212A48__func_8020F4D4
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
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


typedef struct func_8020F4D4_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} func_8020F4D4_StructA;
typedef struct func_8020F4D4_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} func_8020F4D4_StructI;
typedef struct func_8020F4D4_StructO {
    u8 pad0[0x30];
    func_8020F4D4_StructI *unk30;
} func_8020F4D4_StructO;
extern u16 D_80217CA0[];
extern f64 D_8021AC08;
extern f64 D_8021AC10;
extern f64 D_8021AC18;
extern f64 D_8021AC20;
extern f64 D_8021AC28;
extern f64 D_8021AC30;

#define A28(p) ((struct func_80212A28_Struct *)(p))

#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef D_8021AC08
#undef D_8021AC10
#undef D_8021AC18
#undef D_8021AC20
#undef D_8021AC28
#undef D_8021AC30
#undef func_8012FF58
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_8020F4D4_9fd28926
#define D_80217CA0 D_80217CA0__func_8020F4D4_9fd28926
#define func_8012FF58 func_8012FF58__func_8020F4D4_9fd28926
#define func_801FD68C func_801FD68C__func_8020F4D4_9fd28926
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020F4D4_9fd28926
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020F4D4_9fd28926
#define func_8020F4D4_StructA func_8020F4D4_StructA__func_8020F4D4_9fd28926
#define func_8020F4D4_StructI func_8020F4D4_StructI__func_8020F4D4_9fd28926
#define func_8020F4D4_StructO func_8020F4D4_StructO__func_8020F4D4_9fd28926
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020F4D4_9fd28926
#define func_80212A28 func_80212A28__func_8020F4D4_9fd28926
#define func_80212A28_Struct func_80212A28_Struct__func_8020F4D4_9fd28926
#define func_80212A48 func_80212A48__func_8020F4D4_9fd28926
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
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


typedef struct func_8020F4D4_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} func_8020F4D4_StructA;
typedef struct func_8020F4D4_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} func_8020F4D4_StructI;
typedef struct func_8020F4D4_StructO {
    u8 pad0[0x30];
    func_8020F4D4_StructI *unk30;
} func_8020F4D4_StructO;
extern u16 D_80217CA0[];

#define A28(p) ((struct func_80212A28_Struct *)(p))

#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef func_8012FF58
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020F4D4_StructA
#undef func_8020F4D4_StructI
#undef func_8020F4D4_StructO
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_8020F4D4_de483ccb
#define D_80217CA0 D_80217CA0__func_8020F4D4_de483ccb
#define func_8012FF58 func_8012FF58__func_8020F4D4_de483ccb
#define func_801FD68C func_801FD68C__func_8020F4D4_de483ccb
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020F4D4_de483ccb
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020F4D4_de483ccb
#define func_8020F4D4_StructA func_8020F4D4_StructA__func_8020F4D4_de483ccb
#define func_8020F4D4_StructI func_8020F4D4_StructI__func_8020F4D4_de483ccb
#define func_8020F4D4_StructO func_8020F4D4_StructO__func_8020F4D4_de483ccb
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020F4D4_de483ccb
#define func_80212A28 func_80212A28__func_8020F4D4_de483ccb
#define func_80212A28_Struct func_80212A28_Struct__func_8020F4D4_de483ccb
#define func_80212A48 func_80212A48__func_8020F4D4_de483ccb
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
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);

typedef struct func_8020F4D4_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} func_8020F4D4_StructA;
typedef struct func_8020F4D4_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} func_8020F4D4_StructI;
typedef struct func_8020F4D4_StructO {
    u8 pad0[0x30];
    func_8020F4D4_StructI *unk30;
} func_8020F4D4_StructO;
extern u16 D_80217CA0[];

#define A28(p) ((struct func_80212A28_Struct *)(p))

s32 func_8020F4D4(func_8020F4D4_StructA *arg0, func_8020F4D4_StructO **arg1) {
    struct {
        u8 pad0[4];
        f32 v34, v38;
        u16 v3C;
        u8 padE[10];
        s32 v48;
        f32 v4C;
        u8 pad20[2];
        s16 v52;
        u8 pad24[4];
    } locals;
#define sp52 locals.v52
#define sp4C locals.v4C
#define sp48 locals.v48
#define sp3C locals.v3C
#define sp38 locals.v38
#define sp34 locals.v34
    s32 temp_v0_3;
    f64 k;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0_2;
    s32 temp_v0_4;
    struct func_8020C39C_StructInner *temp_v0_2;

    sp48 = arg0->unk3C++;
    if (arg0->unk90 != 2) {
        if (arg0->unk90 != 9) goto state_done;
        goto state_nine;
    } else {
        arg0->unk44 = (f64) arg0->unk44 - 0.1;
        if ((arg0->unk44 < 0.0f) && ((f64) arg0->unk98 < (f64) D_801BBCD0->inner->y + 30.0)) {
            arg0->unk90 = 9;
            arg0->unk3C = 0;
        }
        goto state_done;
    }
state_nine:
    {
        arg0->unk44 = (f64) arg0->unk44 * 0.8;
        if (sp48 < 60) {
            temp_v0_2 = D_801BBCD0->inner;
            temp_v0_3 = func_8001EF38(temp_v0_2->x - arg0->unk94, temp_v0_2->z - arg0->unk9C);
            sp52 = temp_v0_3;
            temp_v0_3 = (s16)temp_v0_3;
            arg0->unk40 += func_8001EAD0(temp_v0_3) * 0.1;
            arg0->unk48 += func_8001EB64(sp52) * 0.1;
        }
        if (sp48 >= 150) {
            k = 1.1;
            arg0->unk40 = (f64) arg0->unk40 * k;
            arg0->unk48 = (f64) arg0->unk48 * k;
        }
    }
state_done:
    if (func_801FD5BC(arg0->unk94, arg0->unk98, arg0->unk9C)) return 0;
    arg0->unkA0 = (s16)(0x2000 - func_8001EF38(arg0->unk44, func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40))) & 0x1FFF;
    arg0->unkA2 = func_8001EF38(arg0->unk40, arg0->unk48);
    if (arg0->unk92 >= 4) {
        temp_fa1 = arg0->unk98;
        temp_fa0 = arg0->unk94;
        temp_fv0_2 = arg0->unk9C;
        if (func_80108590(temp_fa0, temp_fa1, temp_fv0_2, arg0->unk40 + temp_fa0, arg0->unk44 + temp_fa1, arg0->unk48 + temp_fv0_2)) {
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
            func_80212A28(A28(arg0));
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)func_80212A48(A28(arg0)) % 4]);
            return 0;
        }
    }
    temp_v0_4 = func_801FD68C((void *)arg0);
    if (temp_v0_4) {
        func_801FDB3C(temp_v0_4);
        if (--arg0->unkB0 == 0) {
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
            func_80212A28(A28(arg0));
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)func_80212A48(A28(arg0)) % 4]);
            return 0;
        }
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 16);
        k = 0.2;
        arg0->unk40 = (f64) arg0->unk40 * k;
        arg0->unk48 = (f64) arg0->unk48 * k;
    }
    sp4C = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
    sp34 = func_8001EAD0(arg0->unkA2);
    sp38 = func_8001EB64(arg0->unkA2);
    sp3C = func_8012FF58();
    if (func_801FD644(sp34 * sp4C + arg0->unk94, arg0->unk98, sp38 * sp4C + arg0->unk9C, 0.3f, arg0->unkA2, 1.0f, 1.0f, (u32)(func_801FD780(arg0->unk91) * (f32)(((s32)sp3C / 10) * 10 + 20)))) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
        func_80212A28(A28(arg0));
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)func_80212A48(A28(arg0)) % 4]);
        return 0;
    }
    if (!(sp48 % 2)) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 22);
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    arg0->unk92++;
    return 1;
}
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef func_8012FF58
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020F4D4_StructA
#undef func_8020F4D4_StructI
#undef func_8020F4D4_StructO
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define A28(p) ((struct func_80212A28_Struct *)(p))
#define D_801BBCD0 D_801BBCD0__func_8020F4D4_9fd28926
#define D_80217CA0 D_80217CA0__func_8020F4D4_9fd28926
#define func_8012FF58 func_8012FF58__func_8020F4D4_9fd28926
#define func_801FD68C func_801FD68C__func_8020F4D4_9fd28926
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020F4D4_9fd28926
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020F4D4_9fd28926
#define func_8020F4D4_StructA func_8020F4D4_StructA__func_8020F4D4_9fd28926
#define func_8020F4D4_StructI func_8020F4D4_StructI__func_8020F4D4_9fd28926
#define func_8020F4D4_StructO func_8020F4D4_StructO__func_8020F4D4_9fd28926
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020F4D4_9fd28926
#define func_80212A28 func_80212A28__func_8020F4D4_9fd28926
#define func_80212A28_Struct func_80212A28_Struct__func_8020F4D4_9fd28926
#define func_80212A48 func_80212A48__func_8020F4D4_9fd28926
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef func_8012FF58
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020F4D4_StructA
#undef func_8020F4D4_StructI
#undef func_8020F4D4_StructO
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define A28(p) ((struct func_80212A28_Struct *)(p))
#define D_801BBCD0 D_801BBCD0__func_8020F4D4
#define D_80217CA0 D_80217CA0__func_8020F4D4
#define D_8021AC08 D_8021AC08__func_8020F4D4
#define D_8021AC10 D_8021AC10__func_8020F4D4
#define D_8021AC18 D_8021AC18__func_8020F4D4
#define D_8021AC20 D_8021AC20__func_8020F4D4
#define D_8021AC28 D_8021AC28__func_8020F4D4
#define D_8021AC30 D_8021AC30__func_8020F4D4
#define func_8012FF58 func_8012FF58__func_8020F4D4
#define func_801FD68C func_801FD68C__func_8020F4D4
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_8020F4D4
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_8020F4D4
#define func_8020FB98_Struct func_8020FB98_Struct__func_8020F4D4
#define func_80212A28 func_80212A28__func_8020F4D4
#define func_80212A28_Struct func_80212A28_Struct__func_8020F4D4
#define func_80212A48 func_80212A48__func_8020F4D4
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef D_8021AC08
#undef D_8021AC10
#undef D_8021AC18
#undef D_8021AC20
#undef D_8021AC28
#undef D_8021AC30
#undef func_8012FF58
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 pad49;
    u8 unk4A;
} func_8020FB98_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_8020FB98_Inner *unk30;
} func_8020FB98_Outer;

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

s32 func_8020FB98(func_8020FB98_Struct *arg0, func_8020FB98_Outer **arg1) {
    s16 ang;
    s32 ret;
    s32 idx;
    s32 t;

    idx = arg0->unk91 - 0x18;
    t = arg0->unk3C++;
    if (arg0->unk90 == 7) {
        if (t == 0) {
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            func_80380F94(arg0->unk94, D_80217CC8[idx] + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x13);
        }
        if (t >= 8) {
            arg0->unk90 = 0;
            arg0->unk2C &= ~0x800;
            arg0->unk74 = 0;
            func_801FCF98(arg0);
            arg1[0]->unk22 = 0;
            if (!(arg0->unkAC & 0x10)) {
                arg1[1]->unk22 = 0;
            }
            return 0;
        }
    }
    if (!(arg0->unkAC & 0x10)) {
        ang = (s16)(t * 50) & 0x1FFF;
        arg1[1]->unk30->unk48 = (u32)(func_8001EB64(ang) * 127.0f + 128.0f);
        arg1[1]->unk30->unk4A = (u32)(func_8001EAD0(ang) * 127.0f + 128.0f);
    }
    if (arg0->unk90 != 7 && arg0->unk90 != 0 && !(arg0->unkAC & 2)) {
        if (func_80108590(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, arg0->unk98 - (0.6), arg0->unk9C) != 0) {
            if (arg0->unk44 <= -2.0) {
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x1FE);
                func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1F);
            }
            arg0->unk98 = D_801BBF74;
            arg0->unk44 = 0.0f;
        } else if (arg0->unk44 > -4.0) {
            arg0->unk44 -= (0.15);
        }
        if (arg0->unk98 < -1000.0f) {
            arg1[0]->unk22 = 0;
            arg0->unk90 = 0;
            arg0->unk2C &= ~0x800;
        }
    }
    if (!(arg0->unkAC & 0x10)) {
        if (arg0->unk90 != 7 && arg0->unk90 != 0) {
            ret = func_801FD68C(arg0);
            if (ret != 0) {
                if (--arg0->unkB0 == 0) {
                    arg0->unk90 = 7;
                    arg0->unk3C = 0;
                } else {
                    func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                    func_80380F94(arg0->unk94, D_80217CC8[idx] + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x11);
                }
                func_801FDB3C(ret);
            }
        }
    }
    arg1[0]->unk30->unk4 = arg0->unk94;
    arg1[0]->unk30->unk8 = arg0->unk98;
    arg1[0]->unk30->unkC = arg0->unk9C;
    arg1[0]->unk30->unk10 = arg0->unkA0;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[0]->unk30->unk14 = arg0->unkA4;
    if (!(arg0->unkAC & 0x10)) {
        arg1[1]->unk30->unk4 = arg0->unk94;
        arg1[1]->unk30->unk8 = arg0->unk98;
        arg1[1]->unk30->unkC = arg0->unk9C;
        arg1[1]->unk30->unk10 = arg0->unkA0;
        arg1[1]->unk30->unk12 = arg0->unkA2;
        arg1[1]->unk30->unk14 = arg0->unkA4;
    }
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk84 = arg0->unkA0;
    arg0->unk86 = arg0->unkA2;
    arg0->unk88 = arg0->unkA4;
    return 1;
}

#define D_801BBCD0 D_801BBCD0__func_80210160
#define D_80217C98 D_80217C98__func_80210160
#define func_8012C6B4 func_8012C6B4__func_80210160
#define func_8012FF58 func_8012FF58__func_80210160
#define func_801C3D20 func_801C3D20__func_80210160
#define func_801FCF98 func_801FCF98__func_80210160
#define func_801FD3EC func_801FD3EC__func_80210160
#define func_801FD68C func_801FD68C__func_80210160
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80210160
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80210160
#define func_8020FB98_Struct func_8020FB98_Struct__func_80210160
#define func_80212A28 func_80212A28__func_80210160
#define func_80212A28_Struct func_80212A28_Struct__func_80210160
#define func_80212A48 func_80212A48__func_80210160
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
extern s32 func_8012C6B4();
extern u16 func_8012FF58();
extern s32 func_801C3D20(f32, f32, f32);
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
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


typedef struct func_80210160_StructL {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_80210160_StructL;

typedef struct func_80210160_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80210160_StructI;

typedef struct func_80210160_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80210160_StructI *unk30;
} func_80210160_StructO;

typedef struct func_80210160_StructA1 {
    func_80210160_StructO *unk0;
    func_80210160_StructO *unk4;
} func_80210160_StructA1;

typedef struct func_80210160_StructA0 {
    u8 pad0[0x3C];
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
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xAC - 0xA8];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} func_80210160_StructA0;

extern u16 D_80217C98[];
extern s16 func_801FD3EC(s16, s16, s16);

#undef D_801BBCD0
#undef D_80217C98
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD3EC
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_80210160_f79bdf7c
#define D_80217C98 D_80217C98__func_80210160_f79bdf7c
#define func_8012C6B4 func_8012C6B4__func_80210160_f79bdf7c
#define func_8012FF58 func_8012FF58__func_80210160_f79bdf7c
#define func_80133A24 func_80133A24__func_80210160_f79bdf7c
#define func_801C3D20 func_801C3D20__func_80210160_f79bdf7c
#define func_801FCF98 func_801FCF98__func_80210160_f79bdf7c
#define func_801FD3EC func_801FD3EC__func_80210160_f79bdf7c
#define func_801FD68C func_801FD68C__func_80210160_f79bdf7c
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80210160_f79bdf7c
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80210160_f79bdf7c
#define func_8020FB98_Struct func_8020FB98_Struct__func_80210160_f79bdf7c
#define func_80210160_StructA0 func_80210160_StructA0__func_80210160_f79bdf7c
#define func_80210160_StructA1 func_80210160_StructA1__func_80210160_f79bdf7c
#define func_80210160_StructI func_80210160_StructI__func_80210160_f79bdf7c
#define func_80210160_StructO func_80210160_StructO__func_80210160_f79bdf7c
#define func_80212A28 func_80212A28__func_80210160_f79bdf7c
#define func_80212A28_Struct func_80212A28_Struct__func_80210160_f79bdf7c
#define func_80212A48 func_80212A48__func_80210160_f79bdf7c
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
extern s32 func_8012C6B4();
extern u16 func_8012FF58();
extern s32 func_801C3D20(f32, f32, f32);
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
extern s16 func_801FD3EC(s16, s16, s16);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


typedef struct func_80210160_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80210160_StructI;

typedef struct func_80210160_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80210160_StructI *unk30;
} func_80210160_StructO;

typedef struct func_80210160_StructA1 {
    func_80210160_StructO *unk0;
    func_80210160_StructO *unk4;
} func_80210160_StructA1;

typedef struct func_80210160_StructA0 {
    u8 pad0[0x3C];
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
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xAC - 0xA8];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} func_80210160_StructA0;

extern u16 D_80217C98[];
extern s32 func_80133A24(s32);

s32 func_80210160(func_80210160_StructA0 *arg0, func_80210160_StructA1 *arg1) {
    u8 temp_v1;
    f32 player_y;
    s32 sp44;
    s32 sp40;
    f32 height;
    u8 kind;
    u16 sp38;
    s32 sound_status;
    f32 sp30;

    sp40 = arg0->unk3C;
    arg0->unk3C++;
    temp_v1 = arg0->unk90;
    if (temp_v1 == 2 || temp_v1 == 4 || temp_v1 == 5) {
        if (func_801C3D20(arg0->unk94, arg0->unk9C, 3.0f) != 0) {
            player_y = D_801BBCD0->inner->y;
            if (arg0->unk98 - 15.0f <= player_y && player_y < arg0->unk98 + 1.0f) {
                arg0->unk90 = 8;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
                arg0->unk3C = 0;
                sp40 = arg0->unk3C;
            }
        }
    }
    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        if (sp40 >= 0x15) {
            if (arg0->unkAC & 1) {
                if (func_801C3D20(arg0->unk94, arg0->unk9C, 100.0f) != 0 &&
                    (height = arg0->unk98) - 40.0f <= D_801BBCD0->inner->y &&
                    D_801BBCD0->inner->y < height + 20.0f &&
                    func_80108590(arg0->unk94, height + 1.0, arg0->unk9C, D_801BBCD0->inner->x, height + 1.0, D_801BBCD0->inner->z) == 0) {
                    arg0->unk90 = 4;
                    arg0->unk3C = func_8012C6B4(9);
                    arg0->unk92 = func_8012C6B4(0x111) + 0x16;
                    func_80212A28((struct func_80212A28_Struct__func_80212A28 *)arg0);
                    if (func_80133A24(0x287) == 0) {
                        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C98[func_80212A48((struct func_80212A28_Struct *)arg0) % 3]);
                    }
                } else {
                    arg0->unk90 = 5;
                    arg0->unk3C = 0;
                    arg0->unk92 = func_8012C6B4(0x111) - 0x88;
                }
            } else {
                arg0->unk90 = 4;
                arg0->unk3C = func_8012C6B4(9);
                arg0->unk92 = func_8012C6B4(0xCC) + 0x16;
                func_80212A28((struct func_80212A28_Struct__func_80212A28 *)arg0);
                if (func_80133A24(0x287) == 0) {
                    func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C98[func_80212A48((struct func_80212A28_Struct *)arg0) % 3]);
                }
            }
        }
        goto common;
    case 4:
        arg0->unkA2 = func_801FD3EC(arg0->unkA2, func_8001EF38(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C), arg0->unk92);
        arg0->unk40 = 2.0 * func_8001EAD0(arg0->unkA2);
        arg0->unk48 = 2.0 * func_8001EB64(arg0->unkA2);
        sp30 = func_8001EAD0(arg0->unkA2);
        if (func_80108590(arg0->unk94, arg0->unk98 + 0.1, arg0->unk9C, sp30 * 4.0 + arg0->unk94, arg0->unk98 + 0.1, func_8001EB64(arg0->unkA2) * 4.0 + arg0->unk9C) != 0) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0;
        }
        if (sp40 >= 0x13) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
            arg0->unk40 = 0.0;
            arg0->unk48 = 0.0;
        }
        if (!(arg0->unkAC & 2)) {
            if (func_80108590(arg0->unk94, arg0->unk98 + 0.5, arg0->unk9C, arg0->unk94, arg0->unk98 - 0.6, arg0->unk9C) == 0) {
                arg0->unk90 = 6;
                arg0->unk3C = 0;
                arg0->unk40 = arg0->unk40 * 0.5;
                arg0->unk48 = arg0->unk48 * 0.5;
            }
        }
        goto common;
    case 5:
        arg0->unkA2 = (s16)(arg0->unk92 + arg0->unkA2) & 0x1FFF;
        if (sp40 >= 0x10) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
        }
        goto common;
    case 6:
        arg0->unk44 = arg0->unk44 - 0.2;
        arg0->unkA4 = func_801FD3EC(arg0->unkA4, 0, 0xE3);
        if (func_80108590(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, arg0->unk98 - 0.6, arg0->unk9C) != 0) {
            arg0->unk90 = 2;
            arg0->unk98 = D_801BBF74;
            arg0->unkA4 = 0;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0f;
        }
        goto common;
    case 10:
        arg0->unkA6 = arg0->unkA6 + 0x1C7;
        if (arg0->unkA6 >= 0x2000) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
            arg0->unkA6 = func_8012C6B4(0xA3);
        }
        goto common;
    case 7:
        arg0->unk40 = 0.0;
        arg0->unk48 = 0.0;
        if (sp40 == 0) {
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (sp40 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            func_801FCF98((func_8020FB98_Struct *)arg0);
            return 0;
        }
        goto common;
    case 8:
        if (sp40 == 0) {
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 0.0, 0.0, 0);
            sound_status = func_80133A24(0x287);
            if (sound_status == 0) {
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[func_80212A48((struct func_80212A28_Struct *)arg0) % 3]);
            }
            if (func_80150584() == 0) {
                sp38 = func_8012FF58();
                kind = arg0->unk91;
                if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 10.5f, (s16)(D_801BBCD0->inner->angle + 0x1000) & 0x1FFF, 2.0f, 0.4f, func_801FD780(kind) * (f32)((((s32)sp38 / 10) * 10) + 20)) != 0) {
                    func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 0.0, 0.0, 2);
                }
            }
        }
        if (sp40 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            func_801FCF98((func_8020FB98_Struct *)arg0);
        }
        goto common;
    default:
    common:
        if (arg0->unk90 != 0xA && arg0->unk90 != 0) {
            arg1->unk4->unk30->unk4C = func_8001EAD0((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 16.0f + 48.0f;
            arg1->unk4->unk30->unk4D = func_8001EAD0((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 32.0f + 96.0f;
            arg1->unk4->unk30->unk4E = func_8001EAD0((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg1->unk4->unk30->unk48 = func_8001EAD0((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg1->unk4->unk30->unk49 = func_8001EAD0((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg1->unk4->unk30->unk4A = func_8001EAD0((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg0->unkA6 = arg0->unkA6 + 1;
        }
        sp44 = func_801FD68C((func_8020FB98_Struct *)arg0);
        if (sp44 != 0) {
            if (arg0->unk90 != 8 && arg0->unk90 != 0) {
                arg0->unkB0 = arg0->unkB0 - 1;
                arg0->unk40 = 0.0;
                arg0->unk48 = 0.0;
                if (arg0->unkB0 == 0) {
                    arg0->unk90 = 7;
                    arg0->unk3C = 0;
                } else {
                    func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                    arg0->unk90 = 0xA;
                    arg0->unk3C = 0;
                    arg0->unkA6 = 0;
                    func_80380F94(arg0->unk94, arg0->unk98 + 1.0f, arg0->unk9C, 0.0, 0.0, 0.0, 0x10);
                    if (arg0->unkAC & 2) {
                        if (func_80108590(arg0->unk94, arg0->unk98 + 0.5, arg0->unk9C, arg0->unk94, arg0->unk98 - 0.6, arg0->unk9C) == 0) {
                            arg0->unk90 = 6;
                            arg0->unk3C = 0;
                            arg0->unkAC = arg0->unkAC & 0xFFFD;
                            arg0->unk40 = 0.0;
                            arg0->unk48 = 0.0;
                        }
                    }
                }
                func_801FDB3C(sp44);
            }
        }
        arg1->unk4->unk30->unk4 = arg0->unk94;
        arg1->unk4->unk30->unk8 = arg0->unk98;
        arg1->unk4->unk30->unkC = arg0->unk9C;
        arg1->unk4->unk30->unk10 = 0;
        arg1->unk4->unk30->unk12 = arg0->unkA2;
        arg1->unk4->unk30->unk14 = arg0->unkA4;
        arg1->unk0->unk30->unk4 = arg0->unk94;
        arg1->unk0->unk30->unk8 = arg0->unk98;
        arg1->unk0->unk30->unkC = arg0->unk9C;
        arg1->unk0->unk30->unk10 = 0;
        arg1->unk0->unk30->unk12 = arg0->unkA2;
        arg1->unk0->unk30->unk14 = arg0->unkA4;
        if (arg0->unk90 == 0xA) {
            arg1->unk4->unk30->unk8 += func_8001EAD0((s32)(arg0->unkA6 * 0.5)) * 3.0f;
            arg1->unk4->unk30->unk10 = (s16)(s32)(func_8001EAD0(arg0->unkA6 * 4) * 682.0f + (f32)arg1->unk4->unk30->unk10) & 0x1FFF;
            arg1->unk4->unk30->unk12 = (s16)(s32)(func_8001EAD0(arg0->unkA6 * 2) * 682.0f + (f32)arg1->unk4->unk30->unk12) & 0x1FFF;
            arg1->unk4->unk30->unk14 = (s16)(s32)(func_8001EAD0(arg0->unkA6 * 8) * 682.0f + (f32)arg1->unk4->unk30->unk14) & 0x1FFF;
            arg1->unk0->unk30->unk8 += func_8001EAD0((s32)(arg0->unkA6 * 0.5)) * 3.0f;
            arg1->unk0->unk30->unk10 = (s16)(s32)(func_8001EAD0(arg0->unkA6 * 4) * 682.0f + (f32)arg1->unk0->unk30->unk10) & 0x1FFF;
            arg1->unk0->unk30->unk12 = (s16)(s32)(func_8001EAD0(arg0->unkA6 * 2) * 682.0f + (f32)arg1->unk0->unk30->unk12) & 0x1FFF;
            arg1->unk0->unk30->unk14 = (s16)(s32)(func_8001EAD0(arg0->unkA6 * 8) * 682.0f + (f32)arg1->unk0->unk30->unk14) & 0x1FFF;
        }
        return 1;
    }
}
#undef D_801BBCD0
#undef D_80217C98
#undef func_8012C6B4
#undef func_8012FF58
#undef func_80133A24
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD3EC
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80210160_StructA0
#undef func_80210160_StructA1
#undef func_80210160_StructI
#undef func_80210160_StructO
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_80210160
#define D_80217C98 D_80217C98__func_80210160
#define func_8012C6B4 func_8012C6B4__func_80210160
#define func_8012FF58 func_8012FF58__func_80210160
#define func_801C3D20 func_801C3D20__func_80210160
#define func_801FCF98 func_801FCF98__func_80210160
#define func_801FD3EC func_801FD3EC__func_80210160
#define func_801FD68C func_801FD68C__func_80210160
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80210160
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80210160
#define func_8020FB98_Struct func_8020FB98_Struct__func_80210160
#define func_80212A28 func_80212A28__func_80210160
#define func_80212A28_Struct func_80212A28_Struct__func_80210160
#define func_80212A48 func_80212A48__func_80210160
#undef D_801BBCD0
#undef D_80217C98
#undef func_8012C6B4
#undef func_8012FF58
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD3EC
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48


typedef struct func_802113B4_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xA8 - 0xA6];
    s32 unkA8;
} func_802113B4_Struct;

struct func_80212A28_Struct;
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);

s32 func_802113B4(func_802113B4_Struct *arg0, func_8020FB98_Outer **arg1) {
    arg0->unk44 = arg0->unk44 - (0.15);
    if (func_801FD5BC(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 0.6f, arg0->unkA2, 0.5f, 1.0f, func_801FD780(arg0->unk91) * arg0->unkA8) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0);
        func_80212A28((struct func_80212A28_Struct *)arg0);
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[func_80212A48((struct func_80212A28_Struct *)arg0) % 3]);
        return 0;
    }
    if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0);
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[func_80212A48((struct func_80212A28_Struct *)arg0) % 3]);
        func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 8.0f, arg0->unkA2, 0.5f, 1.0f, func_801FD780(arg0->unk91) * arg0->unkA8);
        return 0;
    }
    arg0->unkA2 = (s16)(arg0->unkA2 + 0x5B) & 0x1FFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    return 1;
}



#define func_801FCF98 func_801FCF98__func_80211760
#define func_801FD68C func_801FD68C__func_80211760
#define func_8020FB98_Inner func_8020FB98_Inner__func_80211760
#define func_8020FB98_Outer func_8020FB98_Outer__func_80211760
#define func_8020FB98_Struct func_8020FB98_Struct__func_80211760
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
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 pad49;
    u8 unk4A;
} func_8020FB98_Inner;
typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_8020FB98_Inner *unk30;
} func_8020FB98_Outer;



s32 func_80211760(func_8020FB98_Struct *arg0, func_8020FB98_Outer **arg1) {
    s32 ret;
    s32 sp40;
    s32 sp3C;
    s32 t;
    f32 *sp30;

    sp3C = arg0->unk91 - 0x23;
    t = arg0->unk3C++;
    if (arg0->unk90 == 0) goto ret1;
    if (arg0->unk90 != 7) goto dflt;
    goto case7;
ret1:
    return 1;
case7:
    if (t == 0) {
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
        func_80380F94(arg0->unk94, D_80217CD4[sp3C] + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x13);
    }
    if (t >= 8) {
        arg0->unk90 = 0;
        arg0->unk2C &= ~0x800;
        func_801FCF98(arg0);
        (*arg1)->unk22 = 0;
        return 0;
    }
dflt:
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        sp40 = func_801FD68C(arg0);
        if (sp40 != 0) {
            arg0->unkB0 = arg0->unkB0 - 1;
            if (arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sp30 = &D_80217CD4[sp3C];
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                func_80380F94(arg0->unk94, *sp30 + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x11);
            }
            func_801FDB3C(sp40);
        }
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    ret = 1;
    return ret;
}
#undef func_801FCF98
#undef func_801FD68C
#undef func_8020FB98_Inner
#undef func_8020FB98_Outer
#undef func_8020FB98_Struct


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x94 - 0x91];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xA8 - 0xA0];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
} func_802119A8_Struct;

typedef struct {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} func_802119A8_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_802119A8_Inner *unk30;
} func_802119A8_Outer;


s32 func_802119A8(func_802119A8_Struct *arg0, func_802119A8_Outer **arg1) {
    s32 v;
    s32 ret;
    s32 t;
    s32 ang;

    t = arg0->unk3C++;
    v = arg0->unk90;
    if (v == 0) {
        goto c0;
    }
    if (v != 7) {
        goto block;
    }
    goto c7;
c0:
    return 1;
c7:
    if (t == 0) {
        func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
    }
    if (t >= 8) {
        arg0->unk90 = 0;
        arg1[0]->unk22 = 0;
        arg1[1]->unk22 = 0;
        func_801FCF98((func_8020FB98_Struct *)arg0);
        return 0;
    }
block:
    ang = (s16)(t * 150) & 0x1FFF;
    arg1[1]->unk30->unk48 = (func_8001EAD0(ang) * (0.3) + (0.7)) * (u32)D_802179D8[arg0->unkA8 * 4];
    arg1[1]->unk30->unk49 = (func_8001EAD0(ang) * (0.3) + (0.7)) * (u32)D_802179D8[arg0->unkA8 * 4 + 1];
    arg1[1]->unk30->unk4A = (func_8001EAD0(ang) * (0.3) + (0.7)) * (u32)D_802179D8[arg0->unkA8 * 4 + 2];
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        ret = func_801FD68C((func_8020FB98_Struct *)arg0);
        if (ret != 0) {
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
            }
            func_801FDB3C(ret);
        }
    }
    return 1;
}


/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_7c3f7c6c14d066c9.s {"functions":[],"rodata":[],"rodata_bytes":[2149690696,6077768,116],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_7c3f7c6c14d066c9.s")


#define D_801BBCD0 D_801BBCD0__func_80211E34
#define D_801BBF44 D_801BBF44__func_80211E34
#define D_801BBF54 D_801BBF54__func_80211E34
#define D_80217C88 D_80217C88__func_80211E34
#define D_80217C90 D_80217C90__func_80211E34
#define D_8021AD48 D_8021AD48__func_80211E34
#define func_8012C6B4 func_8012C6B4__func_80211E34
#define func_801C3D20 func_801C3D20__func_80211E34
#define func_801FCF98 func_801FCF98__func_80211E34
#define func_801FD284 func_801FD284__func_80211E34
#define func_801FD4F4 func_801FD4F4__func_80211E34
#define func_801FD68C func_801FD68C__func_80211E34
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80211E34
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80211E34
#define func_8020FB98_Struct func_8020FB98_Struct__func_80211E34
#define func_80212A28 func_80212A28__func_80211E34
#define func_80212A28_Struct func_80212A28_Struct__func_80211E34
#define func_80212A48 func_80212A48__func_80211E34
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
extern s32 func_8012C6B4();
extern s32 func_801C3D20(f32, f32, f32);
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
extern s32 func_801FD4F4(s16, s16, s32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);


typedef struct func_80211E34_StructA {
    u8 pad0[0x3C]; u16 unk3C; u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44]; u8 unk90, unk91; s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4; u8 padA6[6]; u8 unkAC;
    u8 padAD[3]; u8 unkB0;
} func_80211E34_StructA;
typedef struct func_80211E34_StructI {
    u8 pad0[4]; f32 unk4, unk8, unkC; u16 unk10, unk12, unk14;
    u8 pad16[0x32]; u8 unk48, unk49, unk4A;
} func_80211E34_StructI;
typedef struct func_80211E34_StructO {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; func_80211E34_StructI *unk30;
} func_80211E34_StructO;
typedef struct func_80211E34_StructB {
    func_80211E34_StructO *unk0, *unk4;
} func_80211E34_StructB;
extern s16 func_801FD284(s16, s16, f32);
extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];
extern f64 D_8021AD48;

#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_80217C88
#undef D_80217C90
#undef D_8021AD48
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_80211E34_9ffefb07
#define D_801BBF44 D_801BBF44__func_80211E34_9ffefb07
#define D_801BBF54 D_801BBF54__func_80211E34_9ffefb07
#define D_80217C88 D_80217C88__func_80211E34_9ffefb07
#define D_80217C90 D_80217C90__func_80211E34_9ffefb07
#define D_8021AD48 D_8021AD48__func_80211E34_9ffefb07
#define func_8012C6B4 func_8012C6B4__func_80211E34_9ffefb07
#define func_801C3D20 func_801C3D20__func_80211E34_9ffefb07
#define func_801FCF98 func_801FCF98__func_80211E34_9ffefb07
#define func_801FD284 func_801FD284__func_80211E34_9ffefb07
#define func_801FD4F4 func_801FD4F4__func_80211E34_9ffefb07
#define func_801FD68C func_801FD68C__func_80211E34_9ffefb07
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80211E34_9ffefb07
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80211E34_9ffefb07
#define func_8020FB98_Struct func_8020FB98_Struct__func_80211E34_9ffefb07
#define func_80211E34_StructA func_80211E34_StructA__func_80211E34_9ffefb07
#define func_80211E34_StructB func_80211E34_StructB__func_80211E34_9ffefb07
#define func_80211E34_StructI func_80211E34_StructI__func_80211E34_9ffefb07
#define func_80211E34_StructO func_80211E34_StructO__func_80211E34_9ffefb07
#define func_80212A28 func_80212A28__func_80211E34_9ffefb07
#define func_80212A28_Struct func_80212A28_Struct__func_80211E34_9ffefb07
#define func_80212A48 func_80212A48__func_80211E34_9ffefb07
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
extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];
extern s32 func_801C3D20(f32, f32, f32);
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
extern s16 func_801FD284(s16,s16,f32);
extern s32 func_801FD4F4(s16, s16, s32);
extern s32 func_801FD68C(func_8020FB98_Struct *);
struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void func_80212A28(struct func_80212A28_Struct *arg0);
u8 func_80212A48(struct func_80212A28_Struct *arg0);
extern s32 func_8012C6B4();

typedef struct func_80211E34_StructA {
    u8 pad0[0x3C]; u16 unk3C; u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44]; u8 unk90, unk91; s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4; u8 padA6[6]; u8 unkAC;
    u8 padAD[3]; u8 unkB0;
} func_80211E34_StructA;
typedef struct func_80211E34_StructI {
    u8 pad0[4]; f32 unk4, unk8, unkC; u16 unk10, unk12, unk14;
    u8 pad16[0x32]; u8 unk48, unk49, unk4A;
} func_80211E34_StructI;
typedef struct func_80211E34_StructO {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; func_80211E34_StructI *unk30;
} func_80211E34_StructO;
typedef struct func_80211E34_StructB {
    func_80211E34_StructO *unk0, *unk4;
} func_80211E34_StructB;
extern f64 D_8021AD48;

s32 func_80211E34(func_80211E34_StructA *arg0, func_80211E34_StructB *arg1) {
    s32 hit;
    s32 sp78;
    f32 sp74, sp70;
    f32 speed;
    u16 sp6A;
    s32 sp64;
    f32 trig;

    sp64 = arg0->unk3C++;
    switch (arg0->unk90) {
    case 0: return 1;
    case 2:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if ((func_80150584() == 0) && (func_801C3D20(arg0->unk94, arg0->unk9C, 60.0f) != 0)) {
            if ((arg0->unk98 - 18.0f <= D_801BBCD0->inner->y) && (D_801BBCD0->inner->y < arg0->unk98 + 3.0f) && (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, D_801BBCD0->inner->x, arg0->unk98, D_801BBCD0->inner->z) == 0)) {
                arg0->unk90 = 4;
                arg0->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0x40;
                arg1->unk4->unk30->unk4A = 0x80;
            }
        }
        break;
    case 4:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        sp6A = (s16)(func_8012C6B4(0x555) + D_801BBCD0->inner->angle - 0x2AA) & 0x1FFF;
        sp74 = func_8001EAD0((s16)sp6A) * 40.0f + D_801BBCD0->inner->x;
        sp70 = func_8001EB64((s16)sp6A) * 40.0f + D_801BBCD0->inner->z;
        sp6A = func_8001EF38(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C);
        arg0->unkA2 = func_801FD284(arg0->unkA2, (s16)sp6A, 0.4f);
        if (func_801FD4F4(arg0->unkA2, (s16)sp6A, 0x71)) {
            arg0->unk40 = (sp74 - arg0->unk94) / 9.0f;
            arg0->unk48 = (sp70 - arg0->unk9C) / 9.0f;
            arg0->unk90 = 5;
            arg0->unk3C = 0;
            func_80212A28((void *)arg0);
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C88[func_80212A48((void *)arg0) % 3]);
        }
        break;
    case 5:
        arg0->unkA2 = func_801FD284(arg0->unkA2, func_8001EF38(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C), 0.3f);
        hit = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x12, 0, 1);
        if (hit) func_801FD260(hit, arg0);
        if (sp64 >= 6) {
            arg0->unk40 = (f64)arg0->unk40 * 0.6;
            arg0->unk48 = (f64)arg0->unk48 * 0.6;
        }
        if (sp64 >= 15) {
            if (!(arg0->unkAC & 0x40)) {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
            } else {
                arg0->unk90 = 2;
                arg0->unk3C = 0;
            }
        }
        break;
    case 9:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 == 9) {
            hit = func_801FD168((f32)((f64)func_8001EAD0(arg0->unkA2) * 7.9 + (f64)arg0->unk94), (f32)((f64)arg0->unk98 + 0.3), (f32)((f64)func_8001EB64(arg0->unkA2) * 7.9 + (f64)arg0->unk9C), (f32)((f64)func_8001EAD0(arg0->unkA2) * 3.0), (f32)((f64)-func_8001EAD0(arg0->unkA0) * 3.0), (f32)((f64)func_8001EB64(arg0->unkA2) * 3.0), arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x13, 0, 0);
            if (hit) func_801FD260(hit, arg0);
            hit = func_801FD168((f32)((f64)func_8001EAD0(arg0->unkA2) * 3.9 + (f64)arg0->unk94), (f32)((f64)arg0->unk98 + D_8021AD48), (f32)((f64)func_8001EB64(arg0->unkA2) * 3.9 + (f64)arg0->unk9C), 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x15, 0, 0);
            if (hit) func_801FD260(hit, arg0);
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C90[func_80212A48((void *)arg0) % 3]);
        }
        if (sp64 >= 45) {
            arg0->unk90 = 11;
            arg0->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0x80;
            arg1->unk4->unk30->unk49 = 0x80;
            arg1->unk4->unk30->unk4A = 0xFF;
        }
        break;
    case 11:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 >= 60) { arg0->unk90 = 2; arg0->unk3C = 0; }
        break;
    case 7:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 == 0) {
            func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (sp64 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            func_801FCF98((void *)arg0);
            return 0;
        }
        break;
    }
    if (func_801C3D20(arg0->unk94, arg0->unk9C, 8.0f)) {
        if ((f64)arg0->unk98 - 20.0 <= (f64)D_801BBCD0->inner->y && (f64)D_801BBCD0->inner->y <= (f64)arg0->unk98 + 4.0) {
            sp6A = (s16)(func_8001EF38(arg0->unk94 - D_801BBCD0->inner->x, arg0->unk9C - D_801BBCD0->inner->z) + 0x16) & 0x1FFF;
            trig = func_8001EAD0((s16)sp6A);
            arg0->unk40 = (f64)D_801BBCD0->inner->x + trig * 8.0 - (f64)arg0->unk94;
            trig = func_8001EB64((s16)sp6A);
            arg0->unk48 = (f64)D_801BBCD0->inner->z + trig * 8.0 - (f64)arg0->unk9C;
        }
    }
    if (arg0->unk40 != 0.0f || arg0->unk44 != 0.0f) {
        sp6A = func_8001EF38(arg0->unk40, arg0->unk48);
        speed = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
        if ((f64)speed < 6.0) speed = 6.0f;
        if (func_80108590(arg0->unk94, arg0->unk98, arg0->unk9C, func_8001EAD0((s16)sp6A) * speed + arg0->unk94, arg0->unk98, func_8001EB64((s16)sp6A) * speed + arg0->unk9C)) {
            sp6A = func_8001EF38(D_801BBF44[2], D_801BBF54);
            arg0->unk40 = (f64)func_8001EAD0((s16)sp6A) * 3.0;
            arg0->unk48 = (f64)func_8001EB64((s16)sp6A) * 3.0;
        }
    }
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        hit = func_801FD68C((void *)arg0);
        sp78 = hit;
        if (hit) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                func_801FC830(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                func_80380F94(arg0->unk94, arg0->unk98 + 2.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
                arg0->unk90 = 4;
                arg0->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0;
                arg1->unk4->unk30->unk4A = 0;
            }
            func_801FDB3C(sp78);
        }
    }
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = (f64)func_8001EAD0(arg0->unk92) * 0.5 + (f64)arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = arg0->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4;
    arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC;
    arg1->unk4->unk30->unk10 = 0;
    arg1->unk4->unk30->unk12 = arg0->unkA2;
    arg1->unk4->unk30->unk14 = 0;
    arg0->unk92 = (s16)(arg0->unk92 + 0x155) & 0x1FFF;
    return 1;
}
#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_80217C88
#undef D_80217C90
#undef D_8021AD48
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80211E34_StructA
#undef func_80211E34_StructB
#undef func_80211E34_StructI
#undef func_80211E34_StructO
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48
#define D_801BBCD0 D_801BBCD0__func_80211E34
#define D_801BBF44 D_801BBF44__func_80211E34
#define D_801BBF54 D_801BBF54__func_80211E34
#define D_80217C88 D_80217C88__func_80211E34
#define D_80217C90 D_80217C90__func_80211E34
#define D_8021AD48 D_8021AD48__func_80211E34
#define func_8012C6B4 func_8012C6B4__func_80211E34
#define func_801C3D20 func_801C3D20__func_80211E34
#define func_801FCF98 func_801FCF98__func_80211E34
#define func_801FD284 func_801FD284__func_80211E34
#define func_801FD4F4 func_801FD4F4__func_80211E34
#define func_801FD68C func_801FD68C__func_80211E34
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80211E34
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80211E34
#define func_8020FB98_Struct func_8020FB98_Struct__func_80211E34
#define func_80212A28 func_80212A28__func_80211E34
#define func_80212A28_Struct func_80212A28_Struct__func_80211E34
#define func_80212A48 func_80212A48__func_80211E34
#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_80217C88
#undef D_80217C90
#undef D_8021AD48
#undef func_8012C6B4
#undef func_801C3D20
#undef func_801FCF98
#undef func_801FD284
#undef func_801FD4F4
#undef func_801FD68C
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_8020FB98_Struct
#undef func_80212A28
#undef func_80212A28_Struct
#undef func_80212A48



struct func_80212A28_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};

void func_80212A28(struct func_80212A28_Struct *arg0) {
    arg0->unkAD = D_80217CA8;
    D_80217CA8 += 1;
}


u8 func_80212A48(struct func_80212A28_Struct *arg0) {
    return arg0->unkAD;
}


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
  arg1[0]->unk30->unk20 = D_8021ADB0;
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
  t = D_8021ADB4;
  arg1[1]->unk30->unk24 |= 0x4100;
  arg1[1]->unk30->unk30 = ((s32) D_80217DE8) | 0x40000000;
  arg1[1]->unk30->unk18 = t;
  arg1[1]->unk30->unk1C = D_8021ADB8;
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
    func_8012D8C8(arg0, 0x4B2, 1, 0x3F800000, 1, 0);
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

/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_87ebc11c48d22aa2.s {"functions":[],"rodata":[],"rodata_bytes":[2149690908,6077980,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_87ebc11c48d22aa2.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_969a98f975d87b54.s {"functions":[],"rodata":[],"rodata_bytes":[2149690948,6078020,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_969a98f975d87b54.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_bba8c6d3c4cfa922.s {"functions":[],"rodata":[],"rodata_bytes":[2149690996,6078068,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_bba8c6d3c4cfa922.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_a8ea3fb4a9a50c18.s {"functions":[],"rodata":[],"rodata_bytes":[2149691020,6078092,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_a8ea3fb4a9a50c18.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_28e04107047da7db.s {"functions":[],"rodata":[],"rodata_bytes":[2149691156,6078228,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_28e04107047da7db.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_f819196becd39280.s {"functions":[],"rodata":[],"rodata_bytes":[2149691180,6078252,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_f819196becd39280.s")
/* hh-block asm/nonmatchings/file010/80206190/_ro_regular_d1e5c6f8d3e9fcef.s {"functions":[],"rodata":[],"rodata_bytes":[2149691256,6078328,56],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file010/80206190/_ro_regular_d1e5c6f8d3e9fcef.s")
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
extern void func_8013E5C4(void *, s32, s32, s32, s32);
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
    s32 r2;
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
        fs0 = arg0->unk98;
        if (func_80108590(arg0->unk94, fs0 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) fs0 - 3.6), arg0->unk9C) == 0) {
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
                v0 = func_8001EF38(spA0, fs1); fs1 = func_8001EAD0((s16)v0 + (spAE = v0, 0)); r2 = *(u16 *) &spAE;
                v0 = func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, fs1 * fs0, 3.2f, func_8001EB64(r2) * fs0, 0, 0, 0, 0x22, 0, 0x64);
                if (v0 != 0) {
                    func_801FD260(v0, arg0);
                }
            }
        }
        if (!(s0 % 2)) {
            hit = 0;
            do {
                r2 = (s16)(arg0->unkA2 + hit) & 0x1FFF; v1 = r2 | (s16)spAE * 0; if (v1) goto use_angle; use_angle: ;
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
                r2 = (s16)(arg0->unkA2 + hit) & 0x1FFF; v1 = (s16)r2;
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
            v0 = func_8001EF38(((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((func_80213594_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk40 = (f32) (((f64) func_8001EAD0((s16)v0 + (spAE = v0, 0)) * 0.02) + (r2 = *(u16 *) &spAE, (f64) arg0->unk40));
            arg0->unk48 = (f32) ((f64) func_8001EB64(r2) * 0.02 + (r2 = 0, (f64) arg0->unk48));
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
                    fs0 = arg0->unk98;
                    if (func_80108590(arg0->unk94, fs0 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) fs0 - 60.0), arg0->unk9C) != 0) {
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
        fs0 = arg0->unk98;
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (func_80108590(arg0->unk94, fs0 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) fs0 - 3.6), arg0->unk9C) != 0) {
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
        fs0 = arg0->unk98;
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (func_80108590(arg0->unk94, fs0 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) fs0 - 3.6), arg0->unk9C) != 0) {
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
            s0 = func_8012C6B4(0xA);
            i = func_8012C6B4(0xA);
            func_80380F94((f32) (s0 - 5) + arg0->unk94, (f32) i + arg0->unk98, (f32) (func_8012C6B4(0xA) - 5) + arg0->unk9C, 0, 0.0, 0.0, 0x12);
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
        v0 = func_8001EF38(arg0->unk40, arg0->unk48); fs1 = func_8001EAD0((s16)v0 + (spAE = v0, 0)); r2 = *(u16 *) &spAE;
        if (func_80108590(arg0->unk94, fs0 = arg0->unk98, arg0->unk9C, (f32) (((f64) fs1 * 12.0) + (f64) arg0->unk94), fs0, (f32) (((f64) func_8001EB64(r2) * 12.0) + (f64) arg0->unk9C)) != 0) {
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
#undef func_8020FB98_Struct
#undef func_80215D84_Inner
#undef func_80215D84_Outer
#define func_80215D84_Inner func_80215D84_Inner__func_80215D84
#define func_80215D84_Outer func_80215D84_Outer__func_80215D84
#undef func_80215D84_Inner
#undef func_80215D84_Outer

#define D_8021AF78 D_8021AF78__func_80216188


extern f64 D_8021AF78;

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
    increment = D_8021AF78;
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
#undef D_8021AF78

#define D_801BBCD0 D_801BBCD0__func_80216550
#define func_8013D4A0 func_8013D4A0__func_80216550
#define func_8014B3F0 func_8014B3F0__func_80216550
#define func_8014B4A0 func_8014B4A0__func_80216550
#define func_8014BC78 func_8014BC78__func_80216550
#define func_8014C068 func_8014C068__func_80216550
#define func_8014C0A8 func_8014C0A8__func_80216550
#define func_8014C1F0 func_8014C1F0__func_80216550
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80216550
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80216550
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


struct func_80216550_Struct2 {
    u8 pad0[0x244];
    u16 unk244;
};
extern s32 func_8013D4A0(u8);
extern s32 func_8014B3F0(u16);
extern void func_8014B4A0(u16, f32 *);
extern s32 func_8014BC78(f32, f32, f32, f32);
extern s32 func_8014C068(u16);
extern s32 func_8014C0A8(u16);
extern s32 func_8014C1F0(u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#undef ABS
#undef D_801BBCD0
#undef WRAP
#undef func_8013D4A0
#undef func_8014B3F0
#undef func_8014B4A0
#undef func_8014BC78
#undef func_8014C068
#undef func_8014C0A8
#undef func_8014C1F0
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#define D_801BBCD0 D_801BBCD0__func_80216550_b7bfe0b5
#define func_8013D4A0 func_8013D4A0__func_80216550_b7bfe0b5
#define func_8014B3F0 func_8014B3F0__func_80216550_b7bfe0b5
#define func_8014B4A0 func_8014B4A0__func_80216550_b7bfe0b5
#define func_8014BC78 func_8014BC78__func_80216550_b7bfe0b5
#define func_8014C068 func_8014C068__func_80216550_b7bfe0b5
#define func_8014C0A8 func_8014C0A8__func_80216550_b7bfe0b5
#define func_8014C1F0 func_8014C1F0__func_80216550_b7bfe0b5
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80216550_b7bfe0b5
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80216550_b7bfe0b5
#define func_80216550_Struct2 func_80216550_Struct2__func_80216550_b7bfe0b5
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


struct func_80216550_Struct2 {
    u8 pad0[0x244];
    u16 unk244;
};
extern s32 func_8013D4A0(u8);
extern s32 func_8014B3F0(u16);
extern void func_8014B4A0(u16, f32 *);
extern s32 func_8014BC78(f32, f32, f32, f32);
extern s32 func_8014C068(u16);
extern s32 func_8014C0A8(u16);
extern s32 func_8014C1F0(u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

s32 func_80216550(void) {
    u16 h;
    s32 v;
    f32 pos[3];
    struct func_8020C39C_StructInner *o;
    s16 ang;
    s16 farDistance;
    u8 farKind;
    u8 farType;
    u8 k;
    s16 r;
    s16 d;

    o = D_801BBCD0->inner;
    v = func_8014BC78(o->x, o->y, o->z, 5.0f);
    h = v;
    if (v != 0) {
        ((struct func_80216550_Struct2 *)D_801BBBF0)->unk244 = h;
        k = func_8014B3F0(((struct func_80216550_Struct2 *)D_801BBBF0)->unk244);
        if (k != 0) {
        func_8014B4A0(h, pos);
        o = D_801BBCD0->inner;
        r = ABS(o->y - pos[1]);
        if (r < 3.0) {
            ang = (s16)(0x1800 - func_8001EF38(o->z - pos[2], o->x - pos[0])) & 0x1FFF;
            o = D_801BBCD0->inner;
            o->angle = o->angle & 0x1FFF;
            if (func_8014C068(h) != 0) {
                if (func_8014C0A8(h) == 0) {
                o = D_801BBCD0->inner;
                d = ABS(WRAP((s16)(o->angle - ang)));
                if (d < 0x401) {
                    o->angle = ang;
                    if ((u8)func_8014C1F0(h) == 2) {
                        return 2;
                    }
                    return 1;
                }
                }
            } else {
                if (func_8013D4A0(k) < 0x63) {
                    D_801BBCD0->inner->angle = ang;
                    return 1;
                }
                return 0;
            }
        }
        }
    } else {
    o = D_801BBCD0->inner;
    v = func_8014BC78(o->x, o->y, o->z, 8.0f);
    h = v;
    if (v != 0) {
        *(u16 *)(D_801BBBF0 + 0x244) = h;
        farKind = func_8014B3F0(*(u16 *)(D_801BBBF0 + 0x244));
        if ((farKind & 0xFF) != 0) {
            if (func_8014C068(h) != 0) {
                farType = func_8014C1F0(h);
                if (farType == 2) {
                    if (func_8014C0A8(h) == 0) {
        func_8014B4A0(h, pos);
        o = D_801BBCD0->inner;
        farDistance = ABS(o->y - pos[1]);
        if (farDistance < 3.0) {
            ang = (s16)(0x1800 - func_8001EF38(o->z - pos[2], o->x - pos[0]));
            ang = ang & 0x1FFF;
            o = D_801BBCD0->inner;
            o->angle = o->angle & 0x1FFF;
            o = D_801BBCD0->inner;
            d = ABS(WRAP((s16)(o->angle - ang)));
            if (d < 0x401) {
                o->angle = ang;
                return 2;
            }
        }
                    }
                }
            }
        }
    }
    }
    return 0;
}
#undef WRAP
#undef ABS
#undef D_801BBCD0
#undef func_8013D4A0
#undef func_8014B3F0
#undef func_8014B4A0
#undef func_8014BC78
#undef func_8014C068
#undef func_8014C0A8
#undef func_8014C1F0
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer
#undef func_80216550_Struct2
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define D_801BBCD0 D_801BBCD0__func_80216550
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define func_8013D4A0 func_8013D4A0__func_80216550
#define func_8014B3F0 func_8014B3F0__func_80216550
#define func_8014B4A0 func_8014B4A0__func_80216550
#define func_8014BC78 func_8014BC78__func_80216550
#define func_8014C068 func_8014C068__func_80216550
#define func_8014C0A8 func_8014C0A8__func_80216550
#define func_8014C1F0 func_8014C1F0__func_80216550
#define func_8020C39C_StructInner func_8020C39C_StructInner__func_80216550
#define func_8020C39C_StructPlayer func_8020C39C_StructPlayer__func_80216550
#undef WRAP
#undef ABS
#undef D_801BBCD0
#undef func_8013D4A0
#undef func_8014B3F0
#undef func_8014B4A0
#undef func_8014BC78
#undef func_8014C068
#undef func_8014C0A8
#undef func_8014C1F0
#undef func_8020C39C_StructInner
#undef func_8020C39C_StructPlayer


extern struct { u8 pad[0xC]; void *p; } D_80181A84;

typedef struct func_802169AC_Struct {
    s16 f0, f2, f4, f6;
    u8 r, g, b, a;
    u8 padC[4];
    s16 f10, f12;
    u8 pad14[4];
    u16 f18;
    u8 pad1A[2];
    s32 f1C;
    u8 pad20[8];
    s16 f28, f2A;
    u16 f2C, f2E;
    s16 f30, f32;
} func_802169AC_Struct;

#define func_802169AC_Struct func_802169AC_Struct__func_802169AC

typedef struct func_802169AC_Struct {
    s16 f0, f2, f4, f6;
    u8 r, g, b, a;
    u8 padC[4];
    s16 f10, f12;
    u8 pad14[4];
    u16 f18;
    u8 pad1A[2];
    s32 f1C;
    u8 pad20[8];
    s16 f28, f2A;
    u16 f2C, f2E;
    s16 f30, f32;
    u8 unk34[8];
} func_802169AC_Struct;

u8 func_802169AC(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, u16 arg11) {
    func_802169AC_Struct s;
    u8 sp2B;
    u8 *t;
    s32 id;

    id = arg10;
    *(s32 *)((u8 *)&s + (0x70 - 0x2C)) = arg2;
    s.f0 = arg3;
    s.f2 = arg4;
    s.f4 = arg5;
    s.f30 = arg5;
    s.f6 = arg6;
    s.f32 = arg6;
    s.r = s.g = s.b = 0xFF;
    s.a = arg9;
    s.f10 = arg2 | 4;
    s.f12 = 0;
    t = D_80171CEC[id];
    s.f18 = **(u16 **)t;
    s.f1C = ((s32 *)((void **)t)[1])[arg11];
    s.f28 = arg5;
    s.f2A = arg6;
    if (id == 0x209) {
        switch (arg11) {
        case 2:
            s.f2A = s.f28 = 0x20;
            break;
        case 0:
            s.f2A = s.f28 = 0x20;
            break;
        case 3:
            s.f2A = (s.f28 = 0x58) - 0x50;
            break;
        }
    } else if (id == 0x21C) {
        switch (arg11) {
        case 0:
            s.f2A = s.f28 = 0x20;
            break;
        case 6:
            s.f2A = (s.f28 = 0x38) - 0x31;
            break;
        }
    } else if (id == 0xCB) {
        s.f2A = (s.f28 = 0x10) + 0x10;
    }
    s.f2E = arg7;
    s.f2C = arg8;
    sp2B = func_80146088(arg0, (D_80181A84.p = &s, &D_80181A84), arg1, arg3);
    func_80006214((void *)arg0);
    return sp2B;
}
#undef func_802169AC_Struct


/* Original readonly objects; named loads retain their original addresses. */






























































































































































































































/* hh-owned-pool func_80206C50 8021A7F8 8021A800 */
/* hh-owned-pool func_80206F14 8021A800 8021A804 */
/* hh-owned-pool func_802070F4 8021A804 8021A808 */
/* hh-owned-pool func_80207238 8021A808 8021A818 */
/* hh-owned-pool func_802073EC 8021A818 8021A820 */
/* hh-owned-pool func_80207654 8021A820 8021A824 */
/* hh-owned-pool func_80207814 8021A824 8021A82C */
/* hh-owned-pool func_802079BC 8021A82C 8021A834 */
/* hh-owned-pool func_80207B80 8021A834 8021A83C */
/* hh-owned-pool func_80207E60 8021A83C 8021A840 */
/* hh-owned-pool func_80207FF0 8021A840 8021A84C */
/* hh-owned-pool func_8020829C 8021A84C 8021A858 */
/* hh-owned-pool func_80208548 8021A858 8021A864 */
/* hh-owned-pool func_802087F4 8021A864 8021A86C */
/* hh-owned-pool func_80208B18 8021A86C 8021A870 */
/* hh-owned-pool func_80208CA4 8021A870 8021A874 */
/* hh-owned-pool func_80208E30 8021A874 8021A878 */
/* hh-owned-pool func_80209004 8021A878 8021A87C */
/* hh-owned-pool func_802091D8 8021A87C 8021A880 */
/* hh-owned-pool func_802093AC 8021A880 8021A888 */
/* hh-owned-pool func_80209698 8021A888 8021A944 */
/* hh-owned-pool func_8020A7D4 8021A944 8021A9F0 */
/* hh-owned-pool func_8020BCE0 8021A9F0 8021A9F8 */
/* hh-owned-pool func_8020C0A0 8021A9F8 8021AA00 */
/* hh-owned-pool func_8020C150 8021AA00 8021AA40 */
/* hh-owned-pool func_8020C39C 8021AA40 8021AA44 */
/* hh-owned-pool func_8020C61C 8021AA44 8021AA58 */
/* hh-owned-pool func_8020CBC0 8021AA58 8021AA98 */
/* hh-owned-pool func_8020EB94 8021ABB0 8021AC08 */
/* hh-owned-pool func_8020F4D4 8021AC08 8021AC38 */
/* hh-owned-pool func_8020FB98 8021AC38 8021AC48 */
/* hh-owned-pool func_80210160 8021AC48 8021ACC0 */
/* hh-owned-pool func_80213044 8021ADC4 8021ADD4 */
/* hh-owned-pool func_80213430 8021ADD4 8021ADD8 */


















static const unsigned char rodata_80206190_8021A600[] = {
    0xB4, 0xC6, 0xBB, 0xEB, 0xA5, 0xED, 0xA5, 0xDC, 0xA5, 0xC3, 0xA5, 0xC8, 0xB6, 0xF5, 0xC3, 0xE6,
    0xCD, 0xD1, 0x0A, 0x00, 0xB4, 0xC6, 0xBB, 0xEB, 0xA5, 0xED, 0xA5, 0xDC, 0xA5, 0xC3, 0xA5, 0xC8,
    0xC3, 0xCF, 0xBE, 0xE5, 0xCD, 0xD1, 0x0A, 0x00, 0xA5, 0xBB, 0xA5, 0xF3, 0xA5, 0xB5, 0xA1, 0xBC,
    0xC7, 0xFA, 0xC3, 0xC6, 0x0A, 0x00, 0x00, 0x00, 0xC5, 0xC5, 0xB5, 0xA4, 0xBE, 0xB2, 0x0A, 0x00,
    0xBE, 0xAE, 0xB7, 0xBF, 0xC3, 0xCF, 0xBE, 0xE5, 0xB4, 0xC6, 0xBB, 0xEB, 0xA5, 0xED, 0xA5, 0xDC,
    0x0A, 0x00, 0x00, 0x00, 0xC3, 0xE6, 0xB7, 0xBF, 0xB6, 0xF5, 0xC3, 0xE6, 0xB4, 0xC6, 0xBB, 0xEB,
    0xA5, 0xED, 0xA5, 0xDC, 0x0A, 0x00, 0x00, 0x00, 0xC2, 0xE7, 0xB7, 0xBF, 0xC3, 0xCF, 0xBE, 0xE5,
    0xB4, 0xC6, 0xBB, 0xEB, 0xA5, 0xED, 0xA5, 0xDC, 0x0A, 0x00, 0x00, 0x00, 0xA3, 0xB1, 0x6D, 0xCE,
    0xA9, 0xCA, 0xFD, 0xA4, 0xCE, 0xC8, 0xA2, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA3, 0xB2, 0x6D, 0xCE,
    0xA9, 0xCA, 0xFD, 0xA4, 0xCE, 0xC8, 0xA2, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA3, 0xB3, 0x6D, 0xCE,
    0xA9, 0xCA, 0xFD, 0xA4, 0xCE, 0xC8, 0xA2, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA3, 0xC9, 0xA3, 0xC1,
    0xB4, 0xC6, 0xBB, 0xEB, 0xA5, 0xED, 0xA5, 0xDC, 0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00, 0x00, 0x00,
    0xCB, 0xC0, 0xC7, 0xFA, 0xC3, 0xC6, 0x0A, 0x00, 0xA5, 0xC7, 0xA5, 0xA3, 0xA5, 0xB9, 0xA5, 0xAF,
    0xC7, 0xFA, 0xC3, 0xC6, 0x0A, 0x00, 0x00, 0x00, 0xC8, 0xE2, 0xA4, 0xCE, 0xB3, 0xB8, 0xA3, 0xB1,
    0x6D, 0x0A, 0x00, 0x00, 0xC2, 0xD1, 0xB5, 0xD7, 0xCE, 0xCF, 0xCA, 0xD1, 0xB9, 0xB9, 0x0A, 0x00,
    0xC8, 0xE2, 0xA4, 0xCE, 0xB3, 0xB8, 0xA3, 0xB2, 0x6D, 0x0A, 0x00, 0x00, 0xC2, 0xD1, 0xB5, 0xD7,
    0xCE, 0xCF, 0xCA, 0xD1, 0xB9, 0xB9, 0x0A, 0x00, 0xC8, 0xE2, 0xA4, 0xCE, 0xB3, 0xB8, 0xA3, 0xB3,
    0x6D, 0x0A, 0x00, 0x00, 0xC2, 0xD1, 0xB5, 0xD7, 0xCE, 0xCF, 0xCA, 0xD1, 0xB9, 0xB9, 0x0A, 0x00,
    0xC7, 0xCB, 0xB2, 0xF5, 0xA5, 0xB9, 0xA5, 0xA4, 0xA5, 0xC3, 0xA5, 0xC1, 0x0A, 0x00, 0x00, 0x00,
    0xA1, 0xE3, 0xC6, 0xA7, 0xA4, 0xF3, 0xA4, 0xC0, 0xA1, 0xE4, 0x0A, 0x00, 0xC3, 0xCF, 0xBE, 0xE5,
    0xCD, 0xD1, 0xB4, 0xC6, 0xBB, 0xEB, 0xA5, 0xED, 0xA5, 0xDC, 0xA5, 0xC3, 0xA5, 0xC8, 0xC3, 0xE5,
    0xC3, 0xCF, 0x0A, 0x00, 0xC3, 0xE6, 0xB7, 0xBF, 0xB6, 0xF5, 0xC3, 0xE6, 0xB4, 0xC6, 0xBB, 0xEB,
    0xA5, 0xED, 0xA5, 0xDC, 0xBB, 0xC4, 0xC1, 0xFC, 0x20, 0x3A, 0x20, 0xA5, 0xC7, 0xA5, 0xB9, 0xA5,
    0xC8, 0xA5, 0xE9, 0xA5, 0xAF, 0xA5, 0xC8, 0xA4, 0xAC, 0xB9, 0xD4, 0xA4, 0xEF, 0xA4, 0xEC, 0xA4,
    0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xCE, 0xA4, 0xC7, 0xBE, 0xC3, 0xB5, 0xEE, 0xA4, 0xB7, 0xA4,
    0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA1, 0xE3, 0xC6, 0xA7, 0xA4, 0xF3, 0xA4, 0xC0,
    0xA1, 0xE4, 0x0A, 0x00, 0xB7, 0xE2, 0xA4, 0xC1, 0xCD, 0xEE, 0xA4, 0xC8, 0xA4, 0xB7, 0xA4, 0xBF,
    0x0A, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_80206190 */
/* hh-placed-function func_80206598 */
/* hh-placed-function func_802067F4 */
/* hh-placed-function func_80206944 */
/* hh-placed-function func_80206AB0 */
/* hh-placed-function func_8020D358 */
/* hh-placed-function func_8020D5DC */
/* hh-placed-function func_8020E81C */
/* hh-placed-function func_8020EAE4 */
/* hh-placed-function func_802113B4 */
/* hh-placed-function func_802119A8 */
/* hh-placed-function func_80211E34 */
/* hh-placed-function func_80212CF8 */
/* hh-placed-function func_80212EAC */
/* hh-placed-function func_80213594 */
/* hh-placed-function func_80214D20 */
/* hh-placed-function func_80215604 */
/* hh-placed-function func_80215D84 */
/* hh-rodata-layout [2480,[[0,1176,40],[40,1300,4],[44,1312,8],[52,1336,24],[76,1416,24],[100,1444,4],[104,1864,116],[220,2076,4],[224,2116,4],[228,2164,4],[232,2188,4],[236,2324,4],[240,2348,4],[244,2424,56],[300,0,464],[768,464,712],[1480,1216,84],[1568,1304,8],[1576,1320,16],[1592,1360,56],[1648,1440,4],[1656,1448,416],[2072,1980,96],[2168,2080,36],[2208,2120,44],[2256,2168,20],[2280,2192,132],[2416,2328,20],[2440,2352,72]]] */
