#include "common.h"

extern f32 D_80257090;
extern f32 D_802570F8;
extern f32 D_80257110;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f64 D_802570B8;
extern f64 D_802570C0;
extern f64 D_802570C8;
extern f64 D_802570D0;
extern f64 D_802570D8;
extern f64 D_802570E0;
extern f64 D_802570E8;
extern f64 D_802570F0;
extern f64 D_80257100;
extern f64 D_80257108;
extern f64 D_80257118;
extern f64 D_80257120;
extern f64 D_80257128;
extern f64 D_80257130;
extern f64 D_80257138;
extern f64 D_80257148;
extern s32 D_80257150;
extern s32 func_8000522C(u16, s32);
extern s32 func_80126CC0(s32, void *);
extern s32 func_8012AAE8(s32, s32, s32, s32, f32);
extern s32 func_80133A24(s32 arg0);
extern u8 D_80164F40[];
extern u8 D_8017AF38[];
extern u8 D_80250F40[];
extern u8 D_80250FA0[];
extern u8 D_80251040[];
#define func_80242FE8 func_80242FE8__decl
extern u8 func_80242FE8[];
extern void func_80005700();
extern void func_800058DC(s32, void *);
extern void *func_80005F6C(s32, void *);
extern s32 func_80006214(void *);
extern void func_800062F8(void *, u32);
extern void func_8001F74C();
extern void func_80020744(s32);
extern void func_8012636C(void *, s32);
extern void func_80126EAC();
extern void func_8012C784(void *, s32, u32);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012D918(void *, s32, s32, s32, s32);
extern void func_802423B4();
extern void func_802427B4();
extern void func_8024286C(void *arg0);
extern void func_80242A6C();
extern void func_80242BE8(void *arg0, s32 arg1);
extern void func_80242C38();
extern void func_80242CB8();
extern void func_80242D08();
extern void func_80242D88(void *arg0, s32 arg1);
extern void func_80242DD8(void *arg0, s32 arg1);
extern void func_80242E40();
extern void func_8024345C(s32 arg0, s32 arg1);
extern void func_802434C4();
extern void func_802436A8();
extern void func_80243824();
extern void func_8024386C();
extern void func_802438E0();
extern void func_80243958();
extern void func_80244110();
extern void func_80244458();
extern void func_802445E8();
extern void func_80244644();
extern void func_80244720();
extern void func_80244904(void *arg0, void *arg1);
extern void func_8024495C();
extern void func_80244A54();
extern void func_80244AC4();
extern void func_80244FCC(s32 arg0, s32 arg1);
extern void func_8024522C();
extern void func_802453E0();
extern void func_802455F0();
extern void func_80245674(s32 arg0, s32 arg1);
extern void func_802457A8();
extern void func_802459C8(s32 arg0, s32 arg1);


struct func_80242200_Struct16 { s32 a, b, c, d; };
struct func_80242200_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80242200_Outer {
    u8 pad0[0x30];
    struct func_80242200_Inner *unk30;
};
struct func_80242200_Sub { u8 pad[0x10]; u32 unk10; };
struct func_80242200_Arg { u8 pad[0x38]; struct func_80242200_Sub *unk38; };
struct func_80242200_Glob { u8 pad[0x63]; u8 unk63; };

extern struct func_80242200_Glob *D_801BBCCC;

void func_80242200(struct func_80242200_Arg *arg0, struct func_80242200_Outer **arg1) {
    struct func_80242200_Struct16 sp28;

    if (D_801BBCCC->unk63 != 0) {
        func_8001F74C();
        sp28 = *(struct func_80242200_Struct16 *)D_80164F40;
        *(u32 *)((u8 *)&sp28 + 4) = 0x80000600;
        func_80005F6C(arg0, &sp28);
        func_80006214(arg0);
        if ((arg0->unk38->unk10 >> 24) != 0) {
            func_8012C89C(arg0, 0, 0x501, 7);
            func_8012D918(arg0, 0x501, 4, 0, 0);
        } else {
            func_8012C89C(arg0, 0, 0x501, 6);
            func_8012D918(arg0, 0x500, 3, 0, 0);
        }
        (*arg1)->unk30->unk30 = (u32)D_80250FA0 | 0x40000000;
        (*arg1)->unk30->unk24 |= 0x4100;
        (*arg1)->unk30->unk4B = 0xDC;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        if ((arg0->unk38->unk10 >> 24) != 0) {
            func_80020744(0x6BB);
        }
        func_800062F8(*arg1, 0x80000400);
        func_800058DC((s32)arg0, func_802423B4);
    }
}

#define D_801BBBF0 D_801BBBF0__func_802423B4
#define D_801BBCD8 D_801BBCD8__func_802423B4
#define func_8001EF38 func_8001EF38__func_802423B4
#define func_8002096C func_8002096C__func_802423B4
#define func_8002FC20 func_8002FC20__func_802423B4
#define func_8024345C_Inner func_8024345C_Inner__func_802423B4
#define func_8024345C_Inner2 func_8024345C_Inner2__func_802423B4
#define func_8024345C_Struct func_8024345C_Struct__func_802423B4
typedef struct func_8024345C_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} func_8024345C_Inner2;
typedef struct func_8024345C_Inner {
    u8 pad0[0x24];
    struct func_8024345C_Inner2 *unk24;
} func_8024345C_Inner;
typedef struct func_8024345C_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct func_8024345C_Inner *unk1044;
} func_8024345C_Struct;
extern struct func_8024345C_Struct D_801BBBF0;
extern s32 func_8001EF38(f32, f32);
extern void func_8002096C(s32, s32, s16);
extern f32 func_8002FC20(f32, s32);
extern void *D_801BBCD8;

struct func_802423B4_S3 { u8 pad[0x4C]; u8 unk4C; u8 unk4D; };
struct func_802423B4_S2 { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x20]; f32 unk30; u8 pad34[4]; f32 unk38; f32 unk3C; u8 pad40[4]; f32 unk44; };
struct func_802423B4_S1 { u8 pad[0x30]; struct func_802423B4_S3 *unk30; };
struct func_802423B4_A38 { u8 pad[0x10]; u32 unk10; };
struct func_802423B4_A24 { u8 pad[0x30]; struct func_802423B4_S2 *unk30; };
struct func_802423B4_A { u8 pad[0x24]; struct func_802423B4_A24 *unk24; u8 pad28[0x10]; struct func_802423B4_A38 *unk38; };
struct func_802423B4_P { u8 pad[0x2C]; struct func_802423B4_S2 *unk2C; };

#define GP(off) (*(struct func_802423B4_P **)((u8 *)&D_801BBBF0 + (off)))

void func_802423B4(struct func_802423B4_A *arg0, struct func_802423B4_S1 **arg1) {
    s32 ang;
    struct func_802423B4_S2 *a;
    struct func_802423B4_S2 *p;
    f32 dx, dz;
    s32 ang2;
    f32 v;
    f32 d;

    if ((arg0->unk38->unk10 >> 24) != 0) {
        p = ((struct func_802423B4_P *)D_801BBCD8)->unk2C;
        a = arg0->unk24->unk30;
        ang2 = func_8001EF38(p->unk30 - a->unk4, p->unk38 - a->unkC);
        a = arg0->unk24->unk30;
        p = GP(0xE8)->unk2C;
        dx = a->unk4 - p->unk30;
        dz = a->unkC - p->unk38;
        v = -(GP(0xE0)->unk2C->unk8 + 520.0f);
        ang = (s16)(ang2 - 0x800) & 0x1FFF;
        if (v <= 0.0f) {
            v = 0.0f;
        }
        d = func_8002FC20(dx * dx + dz * dz, ang);
        func_8002096C(0x1A3, 1, (s16)(s32)(((func_8001EAD0((s16)ang) * d / 50.0f) * -64.0f * v) / 60.0f));
        if (GP(0xE0)->unk2C->unkC > 620.0f) {
            p = GP(0xE8)->unk2C;
            ang2 = (s16)(func_8001EF38(p->unk3C - p->unk30, p->unk44 - p->unk38) - 0x1800) & 0x1FFF;
        } else {
            p = GP(0xE8)->unk2C;
            ang2 = (s16)(func_8001EF38(p->unk30 - p->unk3C, p->unk38 - p->unk44) - 0x1800) & 0x1FFF;
        }
        func_8002096C(0x1A3, 2, (s16)(s32)(func_8001EB64((s16)ang2) * 127.0f));
    }
    (*arg1)->unk30->unk4C = (*arg1)->unk30->unk4C;
    if ((arg0->unk38->unk10 >> 24) != 0) {
        if (func_80133A24(0x1A1) != 0) {
            func_8012D918(arg0, 0x500, 2, 0, 0);
        }
        (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D - 6;
        return;
    }
    if (func_80133A24(0x1A1) != 0) {
        func_8012D918(arg0, 0x500, 4, 0, 0);
    }
    (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D - 2;
}
#undef GP
#undef D_801BBBF0
#undef D_801BBCD8
#undef func_8001EF38
#undef func_8002096C
#undef func_8002FC20
#undef func_8024345C_Inner
#undef func_8024345C_Inner2
#undef func_8024345C_Struct

#define func_802427B4 func_802427B4__func_80242688

/* Exact context.h declarations for names used before the file declares them. */
extern void func_802427B4();


struct func_80242688_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct func_80242688_Outer {
    u8 pad0[0x30];
    struct func_80242688_Inner *unk30;
};

extern void func_8012D8C8();
void func_80242688(s32 arg0, struct func_80242688_Outer **arg1) {
    func_8001F74C();
    func_80005F6C((void *) arg0, D_80164F40);
    func_80006214((void *) arg0);
    func_8012C89C((void *) arg0, 0, 0x501, 8);
    func_8012D8C8(arg0, 0x501, 9, 0x3F000000, 1, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x300;
    func_800062F8(*arg1, 0x800003FF);
    (*arg1)->unk30->unk30 = ((u32) D_80251040 | 0x40000000);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0x32;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4B = 0x78;
    func_800058DC(arg0, (void *) func_802427B4);
}
#undef func_802427B4



struct func_802427B4_Inner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct func_802427B4_Outer {
    u8 pad[0x30];
    struct func_802427B4_Inner *unk30;
};

void func_802427B4(s32 arg0, struct func_802427B4_Outer **arg1) {
    if (func_80133A24(0x1A1) != 0) {
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0x13;
        (*arg1)->unk30->unk4E = 0;
    }
}



void func_80242810(void *arg0) {
    if (func_80133A24(0x1A1) != 0) {
        func_8012D918(arg0, 0x500, 1, 0, 0);
    } else {
        func_8012D918(arg0, 0x500, 0, 0, 0);
    }
}

/* Readonly diagnostics, formerly D_80256FD0.s. */
const u8 D_80256FD0[0x94] =
    "\245\250\245\352\245\2427\241\274\277\345\245\273\245\303\245\310\n\000\000"
    "\277\345\245\267\245\326\245\255 come\n\000\000"
    "etc2 init come\n\000"
    "etc2 init come\n\000"
    "\245\253\245\327\245\273\245\3530\n\000\000"
    "\245\253\245\327\245\273\245\353\306\251\314\300\245\254\245\351\245\271\n\000"
    "\245\253\245\327\245\273\245\353\306\251\314\300\245\254\245\351\245\271\244\316\277\2470 %x %x %x\n\000\000\000"
    "\245\253\245\327\245\273\245\353\n\000\000";

#define D_801BBCD8 D_801BBCD8__func_8024286C
#define func_80127430 func_80127430__func_8024286C
extern void *D_801BBCD8;


struct func_8024286C_Point {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct func_8024286C_Mid {
    u8 pad0[0x30];
    struct func_8024286C_Point *unk30;
};
struct func_8024286C_Arg0 {
    u8 pad0[0x24];
    struct func_8024286C_Mid *unk24;
};
struct func_8024286C_GPoint {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct func_8024286C_G {
    u8 pad0[0x2C];
    struct func_8024286C_GPoint *unk2C;
};
extern s32 func_80127430(f32, f32, f32, u16, f32, f32);

#define POS ((struct func_8024286C_Arg0 *) arg0)->unk24->unk30
#define CAM ((struct func_8024286C_G *) D_801BBCD8)->unk2C

void func_8024286C(void *arg0) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = POS->unk4 - CAM->unk30;
    dy = POS->unk8 - CAM->unk34;
    dz = POS->unkC - CAM->unk38;
    if (!((dx * dx + dy * dy + dz * dz) > 250000.0f)) {
        switch (D_80257150) {
        case 0:
            func_80127430(POS->unk4, POS->unk8, POS->unkC, 0x319, 1.2f, 1.0f);
            D_80257150 = 1;
            break;
        case 1:
            func_80127430(POS->unk4, POS->unk8, POS->unkC, 0x31A, 1.2f, 1.0f);
            D_80257150 = 2;
            break;
        case 2:
            func_80127430(POS->unk4, POS->unk8, POS->unkC, 0x31B, 1.2f, 1.0f);
            D_80257150 = 3;
            break;
        case 3:
            func_80127430(POS->unk4, POS->unk8, POS->unkC, 0x31C, 1.2f, 1.0f);
            D_80257150 = 4;
            break;
        case 4:
            func_80127430(POS->unk4, POS->unk8, POS->unkC, 0x31D, 1.2f, 1.0f);
            D_80257150 = 0;
            break;
        default:
            D_80257150 = 0;
            break;
        }
    }
}
#undef POS
#undef CAM
#undef D_801BBCD8
#undef func_80127430

#define func_80242A6C func_80242A6C__func_80242A24

extern void func_80242A6C();

void func_80242A24(s32 arg0, s32 arg1) {
    func_8001F74C();
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        func_800058DC(arg0, func_80242A6C);
    }
}
#undef func_80242A6C

#define func_80242BE8 func_80242BE8__func_80242A6C
#define func_80242DD8 func_80242DD8__func_80242A6C

struct func_80242A6C_Inner {
    u8 pad[0x10];
    u32 unk10;
};
struct func_80242A6C_Arg0 {
    u8 pad[0x38];
    struct func_80242A6C_Inner *unk38;
    u8 pad2[0x90 - 0x3C];
    u16 unk90;
};
struct func_80242A6C_Y {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80242A6C_X {
    u8 pad0[0x30];
    struct func_80242A6C_Y *unk30;
};
struct func_8024345C_Struct;
extern struct func_8024345C_Struct D_801BBBF0;
void func_80242BE8(void *arg0, s32 arg1);
void func_80242DD8(void *arg0, s32 arg1);

void func_80242A6C(struct func_80242A6C_Arg0 *arg0, struct func_80242A6C_X **arg1) {
    u32 v;
    struct func_80242A6C_Y *y;
    f32 f;

    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_8012636C(arg0, 0);
    func_800062F8(*arg1, 0x80000C00);
    D_80257150 = 0;
    (*arg1)->unk30->unk30 = D_8017AF38;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
    func_8012C784(arg0, 0, (arg0->unk38->unk10 >> 8) & 0xFF);
    func_8012D918(arg0, 0x500, 0, 0, 0);
    (*arg1)->unk30->unk20 = 1.0f;
    y = (*arg1)->unk30;
    f = y->unk20;
    y->unk1C = f;
    (*arg1)->unk30->unk18 = f;
    v = arg0->unk38->unk10;
    if ((v >> 24) != 0) {
        func_800058DC((s32)arg0, func_80242DD8);
        return;
    }
    arg0->unk90 = ((v >> 16) & 0xFF) * 2;
    func_800058DC((s32)arg0, func_80242BE8);
}
#undef func_80242BE8
#undef func_80242DD8

#define func_80242C38 func_80242C38__func_80242BE8

struct func_80242BE8_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void func_80242C38();

void func_80242BE8(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct func_80242BE8_Struct *s;

    s = arg0;
    func_80242810(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_8024286C(arg0);
        func_800058DC((s32) arg0, (void *) func_80242C38);
    }
}
#undef func_80242C38

#define func_80242CB8 func_80242CB8__func_80242C38

extern void func_80242CB8();

struct func_80242C38_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct func_80242C38_Outer {
    u8 pad0[0x30];
    struct func_80242C38_Inner *unk30;
};

struct func_80242C38_Arg0 {
    u8 pad0[0x24];
    struct func_80242C38_Outer *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

void func_80242C38(struct func_80242C38_Arg0 *arg0, s32 arg1) {
    struct func_80242C38_Inner *temp_v0;
    f32 k;

    func_80242810(arg0);
    k = (-509.0f);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = arg0->unk24->unk30;
    if (!(k < temp_v0->unk8)) {
        temp_v0->unk8 = k;
        arg0->unk90 = 0x80;
        func_800058DC((s32)arg0, (void *)&func_80242CB8);
    }
}
#undef func_80242CB8

#define func_80242D08 func_80242D08__func_80242CB8

struct func_80242CB8_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void func_80242D08();

void func_80242CB8(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct func_80242CB8_Struct *s;

    s = arg0;
    func_80242810(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_8024286C(arg0);
        func_800058DC((s32) arg0, (void *) func_80242D08);
    }
}
#undef func_80242D08

#define func_80242D88 func_80242D88__func_80242D08

extern void func_80242D88(void *arg0, s32 arg1);

struct func_80242D08_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct func_80242D08_Outer {
    u8 pad0[0x30];
    struct func_80242D08_Inner *unk30;
};

struct func_80242D08_Arg0 {
    u8 pad0[0x24];
    struct func_80242D08_Outer *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

void func_80242D08(struct func_80242D08_Arg0 *arg0, s32 arg1) {
    struct func_80242D08_Inner *temp_v0;

    func_80242810(arg0);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    temp_v0 = arg0->unk24->unk30;
    if (!(temp_v0->unk8 < -470.0f)) {
        temp_v0->unk8 = -470.0f;
        arg0->unk90 = 0x80;
        func_800058DC((s32)arg0, (void *)&func_80242D88);
    }
}
#undef func_80242D88

#define func_80242C38 func_80242C38__func_80242D88

struct func_80242D88_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void func_80242C38();

void func_80242D88(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct func_80242D88_Struct *s;

    s = arg0;
    func_80242810(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_8024286C(arg0);
        func_800058DC((s32) arg0, (void *) func_80242C38);
    }
}
#undef func_80242C38


void func_80242DD8(void *arg0, s32 arg1) {
    func_80242810(arg0);
}

#define func_80242E40 func_80242E40__func_80242DF8

extern void func_80242E40();

void func_80242DF8(s32 arg0, s32 arg1) {
    func_8001F74C();
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        func_800058DC(arg0, func_80242E40);
    }
}
#undef func_80242E40

#define func_802436A8 func_802436A8__func_80242E40

struct func_80242E40_Y {
    f32 pad0[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_80242E40_X {
    u8 pad0[0x30];
    struct func_80242E40_Y *unk30;
};
struct func_8024345C_Struct;
extern void func_802436A8();

void func_80242E40(void *arg0, struct func_80242E40_X **arg1) {
    struct func_80242E40_Y *v;
    f32 t;
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_800062F8(*arg1, 0x80000C00);
    func_8012636C(arg0, 0);
    (*arg1)->unk30->unk30 = D_8017AF38;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
    func_8012C89C(arg0, 0, 0x501, 0x12);
    func_8012D918(arg0, 0x500, 0, 0, 0);
    (*arg1)->unk30->unk20 = 1.0f;
    v = (*arg1)->unk30;
    t = v->unk20;
    v->unk1C = t;
    (*arg1)->unk30->unk18 = t;
    if (func_80133A24(0x1A1) != 0) {
        func_8012D918(arg0, 0x500, 1, 0, 0);
        ((u8 *)&D_801BBBF0)[0xF23] = 0x96;
        ((u8 *)&D_801BBBF0)[0xF24] = 1;
        ((u8 *)&D_801BBBF0)[0xF25] = 1;
        func_800058DC((s32)arg0, func_802436A8);
    } else {
        func_800058DC((s32)arg0, func_80242FE8);
    }
}
#undef func_802436A8

#undef func_80242FE8
#define D_801BBBF0 D_801BBBF0__func_80242FE8
#define D_802510A0 D_802510A0__func_80242FE8
#define func_802432D4 func_802432D4__func_80242FE8
#define func_8024345C_Inner func_8024345C_Inner__func_80242FE8
#define func_8024345C_Inner2 func_8024345C_Inner2__func_80242FE8
#define func_8024345C_Struct func_8024345C_Struct__func_80242FE8
typedef struct func_8024345C_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} func_8024345C_Inner2;
typedef struct func_8024345C_Inner {
    u8 pad0[0x24];
    struct func_8024345C_Inner2 *unk24;
} func_8024345C_Inner;
typedef struct func_8024345C_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct func_8024345C_Inner *unk1044;
} func_8024345C_Struct;
extern struct func_8024345C_Struct D_801BBBF0;


typedef struct func_80242FE8_StructI {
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
} func_80242FE8_StructI;

typedef struct func_80242FE8_StructO {
    u8 pad0[0x30];
    func_80242FE8_StructI *unk30;
} func_80242FE8_StructO;

typedef struct func_80242FE8_StructA {
    func_80242FE8_StructO *unk0;
    func_80242FE8_StructO *unk4;
    func_80242FE8_StructO *unk8;
} func_80242FE8_StructA;

#define F42FE8_GB(n) (((u8 *)&D_801BBBF0)[n])
extern void func_802432D4();
extern u8 D_802510A0[];

void func_80242FE8(s32 arg0, func_80242FE8_StructA *arg1) {
    if (func_80133A24(0x1A1) != 0) {
        (*(u8 **)(*(u8 **)&F42FE8_GB(0x1044) + 0x24))[0x22] = 0;
        func_8012C784((void *)arg0, 0, 0x17);
        func_8012D918((void *)arg0, 0x500, 0, 0, 0);
        arg1->unk0->unk30->unk4 = 387.5f;
        arg1->unk0->unk30->unk8 = -504.0f;
        arg1->unk0->unk30->unkC = 171.600006f;
        arg1->unk0->unk30->unk12 = 0x5A3;
        func_800062F8(arg1->unk4, 0x80000C00);
        func_8012C89C((void *)arg0, 1, 0x501, 0x18);
        arg1->unk4->unk30->unk24 |= 0x300;
        arg1->unk4->unk30->unk30 = (s32)D_802510A0 | 0x40000000;
        arg1->unk4->unk30->unk48 = 0xFF;
        arg1->unk4->unk30->unk49 = 0xFF;
        arg1->unk4->unk30->unk4A = 0xFF;
        arg1->unk4->unk30->unk4C = 0x76;
        arg1->unk4->unk30->unk4D = 0xFF;
        arg1->unk4->unk30->unk4E = 0xFF;
        arg1->unk4->unk30->unk4B = 0xFF;
        arg1->unk4->unk30->unk18 = 1.0f;
        arg1->unk4->unk30->unk1C = 1.0f;
        arg1->unk4->unk30->unk20 = 1.0f;
        arg1->unk4->unk30->unk4 = 387.5f;
        arg1->unk4->unk30->unk8 = -504.0f;
        arg1->unk4->unk30->unkC = 171.600006f;
        arg1->unk4->unk30->unk12 = 0x5A3;
        arg1->unk8->unk30->unk30 = (s32)D_8017AF38;
        arg1->unk8->unk30->unk24 = 0x400;
        arg1->unk8->unk30->unk4C = F42FE8_GB(0xF32);
        arg1->unk8->unk30->unk4D = F42FE8_GB(0xF33);
        arg1->unk8->unk30->unk4E = F42FE8_GB(0xF34);
        arg1->unk8->unk30->unk4F = F42FE8_GB(0xF35);
        arg1->unk8->unk30->unk4 = 389.600006f;
        arg1->unk8->unk30->unk8 = (-495.100006f);
        arg1->unk8->unk30->unkC = 171.699997f;
        arg1->unk8->unk30->unk12 = 0;
        func_8012C89C((void *)arg0, 2, 0x501, 0x19);
        arg1->unk8->unk30->unk20 = 0.00999999978f;
        arg1->unk8->unk30->unk18 = arg1->unk8->unk30->unk1C = arg1->unk8->unk30->unk20;
        func_800058DC(arg0, func_802432D4);
    }
}
#undef F42FE8_GB
#undef D_801BBBF0
#undef D_802510A0
#undef func_802432D4
#undef func_8024345C_Inner
#undef func_8024345C_Inner2
#undef func_8024345C_Struct
#define func_80242FE8 func_80242FE8__decl

#define func_8024345C func_8024345C__func_802432D4

struct func_802432D4_Struct_I {
    u8 pad[0x4C];
    u8 a;
    u8 b;
    u8 c;
};
struct func_802432D4_Struct_M {
    u8 pad[0x30];
    struct func_802432D4_Struct_I *p;
};
struct func_802432D4_Struct_A {
    u8 pad[4];
    struct func_802432D4_Struct_M *m;
};

void func_8024345C(s32 arg0, s32 arg1);

void func_802432D4(s32 arg0, struct func_802432D4_Struct_A *arg1) {
    arg1->m->p->a += 1;
    arg1->m->p->b -= 2;
    arg1->m->p->c -= 2;
    if (arg1->m->p->a >= 0x82) {
        arg1->m->p->a = 0x82;
    }
    if (arg1->m->p->b < 3) {
        arg1->m->p->b = 2;
    }
    if (arg1->m->p->c < 3) {
        arg1->m->p->c = 2;
    }
    ((u8 *)&D_801BBBF0)[0xF23] += 1;
    ((u8 *)&D_801BBBF0)[0xF24] -= 2;
    ((u8 *)&D_801BBBF0)[0xF25] -= 2;
    if (((u8 *)&D_801BBBF0)[0xF23] >= 0x96) {
        ((u8 *)&D_801BBBF0)[0xF23] = 0x96;
    }
    if (((u8 *)&D_801BBBF0)[0xF24] < 3) {
        ((u8 *)&D_801BBBF0)[0xF24] = 2;
    }
    if (((u8 *)&D_801BBBF0)[0xF25] < 3) {
        ((u8 *)&D_801BBBF0)[0xF25] = 2;
    }
    if (arg1->m->p->a == 0x82 && arg1->m->p->b == 2 && arg1->m->p->c == 2 &&
        ((u8 *)&D_801BBBF0)[0xF23] == 0x96 && ((u8 *)&D_801BBBF0)[0xF24] == 2 && ((u8 *)&D_801BBBF0)[0xF25] == 2) {
        func_800058DC(arg0, (void *)func_8024345C);
    }
}
#undef func_8024345C

#define D_801BBBF0 D_801BBBF0__func_8024345C
#define func_802434C4 func_802434C4__func_8024345C

typedef struct func_8024345C_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct func_8024345C_Inner *unk1044;
} func_8024345C_Struct;

typedef struct func_8024345C_Inner {
    u8 pad0[0x24];
    struct func_8024345C_Inner2 *unk24;
} func_8024345C_Inner;

typedef struct func_8024345C_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} func_8024345C_Inner2;

extern func_8024345C_Struct D_801BBBF0;
extern void func_802434C4();

void func_8024345C(s32 arg0, s32 arg1) {
    if (func_80133A24(0x1A2) != 0) {
        D_801BBBF0.unk1044->unk24->unk22 = 1;
        D_801BBBF0.unkF23 = 0x64;
        D_801BBBF0.unkF24 = 0xFF;
        D_801BBBF0.unkF25 = 0xFF;
        func_800058DC(arg0, func_802434C4);
    }
}
#undef D_801BBBF0
#undef func_802434C4

#define func_8024358C func_8024358C__func_802434C4

struct func_8024358C_StructArg0;
struct func_8024358C_StructArg1;
extern void func_8024358C(struct func_8024358C_StructArg0 *, struct func_8024358C_StructArg1 *);

struct func_802434C4_StructArg0 {
    u8 pad[0x90];
    u16 unk90;
};

void func_802434C4(struct func_802434C4_StructArg0 *arg0, s32 arg1) {
    D_801BBBF0.unkF23++;
    D_801BBBF0.unkF24 = (u8)(D_801BBBF0.unkF24 - 2);
    D_801BBBF0.unkF25 = (u8)(D_801BBBF0.unkF25 - 2);
    if (D_801BBBF0.unkF23 >= 0x96) {
        D_801BBBF0.unkF23 = 0x96U;
    }
    if ((s32)D_801BBBF0.unkF24 < 3) {
        D_801BBBF0.unkF24 = 2U;
    }
    if ((s32)D_801BBBF0.unkF25 < 3) {
        D_801BBBF0.unkF25 = 2U;
    }
    if ((D_801BBBF0.unkF23 == 0x96) && (D_801BBBF0.unkF24 == 2) && (D_801BBBF0.unkF25 == 2)) {
        arg0->unk90 = 0x96;
        func_800058DC((s32)arg0, func_8024358C);
    }
}
#undef func_8024358C

#define func_802436A8 func_802436A8__func_8024358C

struct func_8024358C_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};

struct func_8024358C_StructZ {
    u8 pad0[0x22];
    u8 unk22;
};

struct func_8024358C_StructY {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_8024358C_StructX {
    u8 pad0[0x30];
    struct func_8024358C_StructY *unk30;
};

struct func_8024358C_StructArg1 {
    struct func_8024358C_StructX *unk0;
    struct func_8024358C_StructZ *unk4;
    struct func_8024358C_StructZ *unk8;
};

extern void func_802436A8();


void func_8024358C(struct func_8024358C_StructArg0 *arg0, struct func_8024358C_StructArg1 *arg1) {
    f32 temp_fv0;
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        arg1->unk0->unk30->unk30 = D_8017AF38;
        arg1->unk0->unk30->unk24 = 0x400;
        arg1->unk0->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
        arg1->unk0->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
        arg1->unk0->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
        arg1->unk0->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
        func_8012C89C(arg0, 0, 0x501, 0x12);
        func_8012D918(arg0, 0x500, 1, 0, 0);
        arg1->unk0->unk30->unk20 = 1.0f;
        temp_fv0 = arg1->unk0->unk30->unk20;
        arg1->unk0->unk30->unk1C = temp_fv0;
        arg1->unk0->unk30->unk18 = temp_fv0;
        func_800058DC((s32) arg0, (void *) func_802436A8);
    }
}
#undef func_802436A8


void func_802436A8(void *arg0, s32 arg1) {
    func_80242810(arg0);
}

#define func_80243824 func_80243824__func_802436C8
#define func_80243A00 func_80243A00__func_802436C8

struct func_80243A00_Arg0;
void func_80243A00(struct func_80243A00_Arg0 *arg0, s32 arg1);

struct func_802436C8_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct func_802436C8_Outer {
    u8 pad0[0x30];
    struct func_802436C8_Inner *unk30;
};

extern void func_80243824();

void func_802436C8(s32 arg0, struct func_802436C8_Outer **arg1) {
    f32 temp_fv0;
    struct func_802436C8_Inner *temp_v0;

    func_8001F74C();
    if (func_80126CC0(arg0, &func_80126EAC) != 0) {
        func_80005F6C((void *) arg0, D_80164F40);
        func_80006214((void *) arg0);
        func_8012636C((void *) arg0, 0);
        func_800062F8((*arg1), 0x80000C00);
        (*arg1)->unk30->unk30 = D_8017AF38;
        (*arg1)->unk30->unk24 = 0x400;
        (*arg1)->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
        func_8012C89C((void *) arg0, 0, 0x502, 5);
        (*arg1)->unk30->unk20 = 1.0f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        if (func_80133A24(0x1A5) != 0) {
            func_800058DC(arg0, &func_80243A00);
            return;
        }
        func_800058DC(arg0, &func_80243824);
    }
}
#undef func_80243824
#undef func_80243A00

#define func_8024386C func_8024386C__func_80243824

extern void func_8024386C();

void func_80243824(s32 arg0, s32 arg1) {
    if (func_80133A24(0x1A5) != 0) {
        func_80020744(0x1A1);
        func_800058DC(arg0, (void *)func_8024386C);
    }
}
#undef func_8024386C

#define func_802438E0 func_802438E0__func_8024386C

typedef struct func_8024386C_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} func_8024386C_Leaf;

typedef struct func_8024386C_Mid {
    u8 pad0[0x30];
    func_8024386C_Leaf *unk30;
} func_8024386C_Mid;

typedef struct func_8024386C_Arg0 {
    u8 pad0[0x24];
    func_8024386C_Mid *unk24;
} func_8024386C_Arg0;

extern void func_802438E0();

void func_8024386C(func_8024386C_Arg0 *arg0, s32 arg1) {
    func_8024386C_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.66);
    if (!((f64) arg0->unk24->unk30->unk8 < (-424.7))) {
        func_800058DC((s32) arg0, (void *) func_802438E0);
    }
}
#undef func_802438E0

#define func_80243958 func_80243958__func_802438E0

struct func_802438E0_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct func_802438E0_Outer {
    u8 pad[0x30];
    struct func_802438E0_Inner *unk30;
};

struct func_802438E0_Arg0 {
    u8 pad[0x24];
    struct func_802438E0_Outer *unk24;
    u8 pad28[0x90 - 0x28];
    u16 unk90;
};

extern void func_80243958();

void func_802438E0(struct func_802438E0_Arg0 *arg0, s32 arg1) {
    struct func_802438E0_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.43);
    if (!(arg0->unk24->unk30->unk8 > -426.0f)) {
        arg0->unk90 = 0x16;
        func_800058DC((s32) arg0, (void *) func_80243958);
    }
}
#undef func_80243958

#define func_80243990 func_80243990__func_80243958
struct func_80243990_StructLeaf {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_80243990_StructMid {
    u8 pad0[0x30];
    struct func_80243990_StructLeaf *unk30;
};
struct func_80243990_StructArg0 {
    u8 pad0[0x24];
    struct func_80243990_StructMid *unk24;
};
void func_80243990(struct func_80243990_StructArg0 *arg0, s32 arg1);

struct func_80243958_Struct {
    u8 pad[0x90];
    u16 unk90;
};

void func_80243958(struct func_80243958_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_800058DC((s32) arg0, func_80243990);
    }
}
#undef func_80243990

#define func_80243A00 func_80243A00__func_80243990

struct func_80243A00_Arg0;
void func_80243A00(struct func_80243A00_Arg0 *arg0, s32 arg1);

void func_80243990(struct func_80243990_StructArg0 *arg0, s32 arg1) {
    struct func_80243990_StructLeaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.36);
    if (!(arg0->unk24->unk30->unk8 < -382.0f)) {
        func_800058DC((s32) arg0, (void *) func_80243A00);
    }
}
#undef func_80243A00


struct func_80243A00_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct func_80243A00_Outer {
    u8 pad0[0x30];
    struct func_80243A00_Inner *unk30;
};

struct func_80243A00_Arg0 {
    u8 pad0[0x24];
    struct func_80243A00_Outer *unk24;
    u8 pad1[0x7C - 0x28];
    f32 unk7C;
};

void func_80243A00(struct func_80243A00_Arg0 *arg0, s32 arg1) {
    arg0->unk24->unk30->unk8 = -382.0f;
    arg0->unk7C = arg0->unk24->unk30->unk8;
}

#define func_802440B4 func_802440B4__func_80243A2C
#define func_80244458 func_80244458__func_80243A2C

typedef struct func_80243A2C_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80243A2C_Leaf;

typedef struct func_80243A2C_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    func_80243A2C_Leaf *unk30;
} func_80243A2C_Mid;

typedef struct func_80243A2C_Arg1 {
    func_80243A2C_Mid *unk0;
    func_80243A2C_Mid *unk4;
    func_80243A2C_Mid *unk8;
} func_80243A2C_Arg1;

typedef struct func_80243A2C_Sub {
    u8 pad0[0x10];
    u32 unk10;
} func_80243A2C_Sub;

typedef struct func_80243A2C_Arg0 {
    u8 pad0[0x38];
    func_80243A2C_Sub *unk38;
} func_80243A2C_Arg0;

struct func_802440B4_Outer;
void func_802440B4(s32 arg0, struct func_802440B4_Outer *arg1);
extern void func_80244458();

void func_80243A2C(func_80243A2C_Arg0 *arg0, func_80243A2C_Arg1 *arg1) {
    func_8001F74C();
    if (func_80126CC0((s32)arg0, func_80126EAC) != 0) {
        func_80005F6C(arg0, D_80164F40);
        func_80005F6C(arg0, D_80164F40);
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012636C(arg0, 0);

        arg1->unk0->unk30->unk24 |= 0x60300;
        arg1->unk0->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0xFF;
        arg1->unk0->unk30->unk4A = 0xFF;
        arg1->unk0->unk30->unk4C = 0xFF;
        arg1->unk0->unk30->unk4D = 0xFF;
        arg1->unk0->unk30->unk4E = 0xFF;
        arg1->unk0->unk30->unk4B = 0x55;
        func_800062F8(arg1->unk0, 0x80000500);
        func_8012C89C(arg0, 0, 3, 4);
        func_8012D918(arg0, 0x502, 6, 0, 0);
        arg1->unk0->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk0->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk0->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;

        arg1->unk4->unk30->unk24 |= 0x60300;
        arg1->unk4->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk4->unk30->unk48 = 0xFF;
        arg1->unk4->unk30->unk49 = 0xFF;
        arg1->unk4->unk30->unk4A = 0xFF;
        arg1->unk4->unk30->unk4C = 0xFF;
        arg1->unk4->unk30->unk4D = 0xFF;
        arg1->unk4->unk30->unk4E = 0xFF;
        arg1->unk4->unk30->unk4B = 0x55;
        func_800062F8(arg1->unk4, 0x80000500);
        func_8012C89C(arg0, 1, 3, 4);
        func_8012D918(arg0, 0x502, 6, 1, 0);
        arg1->unk4->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk4->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk4->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4 + 3.0f;
        arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC + 3.0f;
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8 - 3.0f;

        arg1->unk8->unk30->unk24 |= 0x60300;
        arg1->unk8->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk8->unk30->unk48 = 0xFF;
        arg1->unk8->unk30->unk49 = 0xFF;
        arg1->unk8->unk30->unk4A = 0xFF;
        arg1->unk8->unk30->unk4C = 0xFF;
        arg1->unk8->unk30->unk4D = 0xFF;
        arg1->unk8->unk30->unk4E = 0xFF;
        arg1->unk8->unk30->unk4B = 0x55;
        func_800062F8(arg1->unk8, 0x80000500);
        func_8012C89C(arg0, 2, 3, 4);
        func_8012D918(arg0, 0x502, 6, 2, 0);
        arg1->unk8->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk8->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk8->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk8->unk30->unk4 = arg1->unk0->unk30->unk4 - 3.0f;
        arg1->unk8->unk30->unkC = arg1->unk0->unk30->unkC - 3.0f;
        arg1->unk8->unk30->unk8 = arg1->unk0->unk30->unk8 - 6.0f;

        arg1->unk0->unk22 = 0;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        if (func_80133A24(0x1A5) != 0) {
            func_800058DC((s32)arg0, func_80244458);
        } else {
            func_800058DC((s32)arg0, func_802440B4);
        }
    }
}
#undef func_802440B4
#undef func_80244458

#define func_80244110 func_80244110__func_802440B4

struct func_802440B4_Inner {
    u8 pad0[0x22];
    u8 unk22;
};

struct func_802440B4_Outer {
    struct func_802440B4_Inner *unk0;
    struct func_802440B4_Inner *unk4;
    struct func_802440B4_Inner *unk8;
};

extern void func_80244110();

void func_802440B4(s32 arg0, struct func_802440B4_Outer *arg1) {
    if (func_80133A24(0x1A5) != 0) {
        arg1->unk0->unk22 = 1;
        arg1->unk4->unk22 = 1;
        arg1->unk8->unk22 = 1;
        func_800058DC(arg0, func_80244110);
    }
}
#undef func_80244110


struct func_80244110_StructF { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x12]; u8 unk22; };
struct func_80244110_StructE { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; struct func_80244110_StructF *unk30; };
struct func_80244110_StructC { u8 pad[0x10]; u32 unk10; };
struct func_80244110_StructA { u8 pad[0x24]; struct func_80244110_StructE *unk24; u8 pad28[0x10]; struct func_80244110_StructC *unk38; };
struct func_80244110_StructB { struct func_80244110_StructE *unk0; struct func_80244110_StructE *unk4; struct func_80244110_StructE *unk8; };


void func_80244110(struct func_80244110_StructA *arg0, struct func_80244110_StructB *arg1)
{
  struct func_80244110_StructF *v;
  struct func_80244110_StructF *new_var;
  f32 t;
  f64 k;
  v = arg1->unk0->unk30;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 10.0);
  t = func_8001EAD0(arg0->unk24->unk30->unk8);
  k = 0.1;
  arg1->unk0->unk30->unk4 = arg1->unk0->unk30->unk4 + (t * k);
  t = func_8001EB64(arg0->unk24->unk30->unk8);
  arg1->unk0->unk30->unkC = arg1->unk0->unk30->unkC + (t * k);
  new_var = arg1->unk4->unk30;
  v = new_var;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 15.0);
  t = func_8001EAD0(arg0->unk24->unk30->unk8);
  arg1->unk4->unk30->unk4 = arg1->unk4->unk30->unk4 + (t * k);
  t = func_8001EB64(arg0->unk24->unk30->unk8);
  arg1->unk4->unk30->unkC = arg1->unk4->unk30->unkC + (t * k);
  v = arg1->unk8->unk30;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 20.0);
  t = func_8001EAD0(arg0->unk24->unk30->unk8);
  arg1->unk8->unk30->unk4 = arg1->unk8->unk30->unk4 + (t * k);
  t = func_8001EB64(arg0->unk24->unk30->unk8);
  arg1->unk8->unk30->unkC = arg1->unk8->unk30->unkC + (t * k);
  if (!(((f64) arg0->unk24->unk30->unk8) < (-400.0)))
  {
    arg1->unk0->unk22 = 0;
    arg1->unk4->unk22 = 0;
    arg1->unk8->unk22 = 0;
    func_800058DC((s32) arg0, func_80244458);
  }
}

#define func_80005700 func_80005700__func_80244458

extern void func_80005700(s32 arg0, s32 arg1);

void func_80244458(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    func_80005700(arg0, *p);
}
#undef func_80005700

#define func_802445E8 func_802445E8__func_80244478
#define func_80244720 func_80244720__func_80244478

typedef struct func_80244478_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80244478_Inner;

typedef struct func_80244478_Outer {
    u8 pad0[0x30];
    func_80244478_Inner *unk30;
} func_80244478_Outer;

typedef struct func_80244478_Copy {
    s32 w[4];
} func_80244478_Copy;

typedef struct func_80244478_Arg0 {
    u8 pad0[0x9C];
    f32 unk9C;
} func_80244478_Arg0;


extern void func_80244720();
extern void func_802445E8();

void func_80244478(func_80244478_Arg0 *arg0, func_80244478_Outer **arg1) {
    func_80244478_Copy sp28;

    if (func_80126CC0((s32) arg0, func_80126EAC) != 0) {
        func_8001F74C(arg0);
        sp28 = *(func_80244478_Copy *) D_80164F40;
        sp28.w[1] = 0x80000600;
        func_80005F6C(arg0, &sp28);
        func_80006214(arg0);
        func_8012C89C(arg0, 0, 0x502, 2);
        func_8012D918(arg0, 0x500, 4, 0, 0);
        (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x4100;
        (*arg1)->unk30->unk30 = (s32) D_80250FA0 | 0x40000000;
        (*arg1)->unk30->unk4B = 0x80;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        arg0->unk9C = 0.246000007f;
        if (func_80133A24(0x1A6) != 0) {
            func_800058DC((s32) arg0, func_80244720);
            return;
        }
        func_800058DC((s32) arg0, func_802445E8);
    }
}
#undef func_802445E8
#undef func_80244720

#define func_80244644 func_80244644__func_802445E8

typedef struct func_802445E8_StructInner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
} func_802445E8_StructInner;

typedef struct func_802445E8_StructOuter {
    u8 pad[0x30];
    func_802445E8_StructInner *unk30;
} func_802445E8_StructOuter;

extern void func_80244644();

void func_802445E8(s32 arg0, func_802445E8_StructOuter **arg1) {
    func_802445E8_StructInner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C = temp_v0->unk4C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D = temp_v0->unk4D + 1;
    if (func_80133A24(0x1A6) != 0) {
        func_800058DC(arg0, func_80244644);
    }
}
#undef func_80244644


struct func_80244644_Struct_C { u8 pad[0x8]; f32 unk8; u8 pad2[0x4C - 0xC]; u8 unk4C; u8 unk4D; };
struct func_80244644_Struct_B { u8 pad[0x30]; struct func_80244644_Struct_C *unk30; };
struct func_80244644_Struct_A { u8 pad[0x24]; struct func_80244644_Struct_B *unk24; u8 pad2[0x9C - 0x28]; f32 unk9C; };

void func_80244644(struct func_80244644_Struct_A *arg0, struct func_80244644_Struct_B **arg1) {
    arg0->unk24->unk30->unk8 = arg0->unk24->unk30->unk8 - arg0->unk9C;
    if (0.05 < arg0->unk9C && arg0->unk24->unk30->unk8 < -20.0f) {
        arg0->unk9C = arg0->unk9C - 0.01;
    }
    (*arg1)->unk30->unk4C = (*arg1)->unk30->unk4C;
    (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D + 1;
    if (!(arg0->unk24->unk30->unk8 > -32.0f)) {
        func_800058DC((s32)arg0, func_80244720);
    }
}


typedef struct func_80244720_Struct {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x40];
    u8 unk4C;
    u8 unk4D;
} func_80244720_Struct;

typedef struct func_80244720_Outer {
    u8 pad0[0x30];
    func_80244720_Struct *unk30;
} func_80244720_Outer;

typedef struct func_80244720_Arg0 {
    u8 pad0[0x24];
    func_80244720_Outer *unk24;
} func_80244720_Arg0;

void func_80244720(func_80244720_Arg0 *arg0, func_80244720_Outer **arg1) {
    func_80244720_Struct *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C = temp_v0->unk4C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D = temp_v0->unk4D + 1;
    arg0->unk24->unk30->unk8 = -32.0f;
}

#define func_80244904 func_80244904__func_8024475C
#define func_80244AC4 func_80244AC4__func_8024475C

void func_80244904(void *arg0, void *arg1);
struct func_80244AC4_Arg0;
void func_80244AC4(struct func_80244AC4_Arg0 *arg0, s32 arg1);
struct func_8024475C_B { u8 pad[0x10]; s32 unk10; };
struct func_8024475C_A { u16 *unk0; struct func_8024475C_B *unk4; };
extern struct func_8024475C_A *D_801730F4;
struct func_8024475C_S {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};

void func_8024475C(struct func_8024475C_S *arg0, struct func_8024358C_StructArg1 *arg1) {
    struct func_8024358C_StructY *t_v0;
    f32 t_f;
    if (func_80126CC0((s32)arg0, func_80126EAC) != 0) {
        func_8001F74C(arg0);
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012636C(arg0, 0);
        func_800062F8(arg1->unk0, 0x80000C00);
        arg1->unk0->unk30->unk30 = (void *)D_8017AF38;
        arg1->unk0->unk30->unk24 = 0x400;
        arg1->unk0->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        arg1->unk0->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        arg1->unk0->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        arg1->unk0->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
        func_8012C89C(arg0, 0, 0x502, 3);
        arg1->unk0->unk30->unk20 = 1.0f;
        t_v0 = arg1->unk0->unk30;
        t_f = t_v0->unk20;
        t_v0->unk1C = t_f;
        arg1->unk0->unk30->unk18 = t_f;
        arg0->unk2C |= 0x800;
        arg0->unk74 = func_8000522C(*D_801730F4->unk0, D_801730F4->unk4->unk10);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        if (func_80133A24(0x1A7) != 0) {
            func_800058DC((s32)arg0, func_80244AC4);
            return;
        }
        func_800058DC((s32)arg0, func_80244904);
    }
}
#undef func_80244904
#undef func_80244AC4

#define func_8024495C func_8024495C__func_80244904


extern void func_8024495C();

void func_80244904(void *arg0, void *arg1) {
    if (func_80133A24(0x1A7) != 0) {
        func_80020744(0x1A2);
        func_800058DC((s32) arg0, func_8024495C);
        ((f32 *) arg0)[0x9C / 4] = 0.980000019f;
    }
}
#undef func_8024495C

#define func_802449E0 func_802449E0__func_8024495C

struct func_802449E0_Arg0;
void func_802449E0(struct func_802449E0_Arg0 *arg0, s32 arg1);

struct func_8024495C_Struct2 {
    u8 pad[8];
    f32 unk8;
};
struct func_8024495C_Struct1 {
    u8 pad[0x30];
    struct func_8024495C_Struct2 *unk30;
};
struct func_8024495C_Struct0 {
    u8 pad[0x24];
    struct func_8024495C_Struct1 *unk24;
    u8 pad2[0x9C - 0x28];
    f32 unk9C;
};

void func_8024495C(struct func_8024495C_Struct0 *arg0, s32 arg1) {
    arg0->unk9C = (f32)((f64)arg0->unk9C + 0.98);
    arg0->unk24->unk30->unk8 = arg0->unk24->unk30->unk8 - arg0->unk9C;
    if (!(arg0->unk24->unk30->unk8 > -35.0f)) {
        arg0->unk24->unk30->unk8 = -35.0f;
        func_800058DC((s32)arg0, (void *)func_802449E0);
    }
}
#undef func_802449E0

#define func_80244A54 func_80244A54__func_802449E0

extern void func_80244A54();

typedef struct func_802449E0_Inner {
    u8 pad0[0x8];
    f32 unk8;
} func_802449E0_Inner;

typedef struct func_802449E0_Outer {
    u8 pad0[0x30];
    func_802449E0_Inner *unk30;
} func_802449E0_Outer;

typedef struct func_802449E0_Arg0 {
    u8 pad0[0x24];
    func_802449E0_Outer *unk24;
} func_802449E0_Arg0;

void func_802449E0(func_802449E0_Arg0 *arg0, s32 arg1) {
    func_802449E0_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.23);
    if (!((f64) arg0->unk24->unk30->unk8 < (-34.3))) {
        func_800058DC((s32) arg0, func_80244A54);
    }
}
#undef func_80244A54

#define func_80244AC4 func_80244AC4__func_80244A54

struct func_80244A54_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct func_80244A54_Outer {
    u8 pad[0x30];
    struct func_80244A54_Inner *unk30;
};

struct func_80244A54_Arg0 {
    u8 pad[0x24];
    struct func_80244A54_Outer *unk24;
};

extern void func_80244AC4();

void func_80244A54(struct func_80244A54_Arg0 *arg0, s32 arg1) {
    struct func_80244A54_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.3);
    if (!(arg0->unk24->unk30->unk8 > -34.0f)) {
        func_800058DC((s32) arg0, (void *) func_80244AC4);
    }
}
#undef func_80244AC4

/* starting point: func_80243A00 (file021), whose assembly is 100% the same as this function's */

struct func_80244AC4_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct func_80244AC4_Outer {
    u8 pad0[0x30];
    struct func_80244AC4_Inner *unk30;
};

struct func_80244AC4_Arg0 {
    u8 pad0[0x24];
    struct func_80244AC4_Outer *unk24;
    u8 pad1[0x7C - 0x28];
    f32 unk7C;
};

void func_80244AC4(struct func_80244AC4_Arg0 *arg0, s32 arg1) {
    arg0->unk24->unk30->unk8 = -34.0f;
    arg0->unk7C = arg0->unk24->unk30->unk8;
}

#define func_80244C14 func_80244C14__func_80244AF0

/* Declarations as they appear in context.h (used before this function's position in the file). */
struct func_80244C14_Mid;
void func_80244C14(s32 arg0, struct func_80244C14_Mid **arg1);

typedef struct func_80244AF0_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    void *unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80244AF0_Struct_Inner;

typedef struct func_80244AF0_Struct_Outer {
    u8 pad0[0x30];
    func_80244AF0_Struct_Inner *unk30;
} func_80244AF0_Struct_Outer;

void func_80244AF0(s32 arg0, func_80244AF0_Struct_Outer **arg1) {
    f32 temp_fv0;
    func_80244AF0_Struct_Inner *temp_v0;

    func_8001F74C();
    func_80005F6C((void *) arg0, D_80164F40);
    func_80006214((void *) arg0);
    func_8012636C((void *) arg0, 0);
    func_800062F8(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = D_8017AF38;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
    func_8012C89C((void *) arg0, 0, 0x508, 5);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    func_800058DC(arg0, (void *) func_80244C14);
}
#undef func_80244C14


struct func_80244C14_Inner {
    u8 pad[0x10];
    s16 unk10;
};

struct func_80244C14_Mid {
    u8 pad[0x30];
    struct func_80244C14_Inner *unk30;
};


void func_80244C14(s32 arg0, struct func_80244C14_Mid **arg1) {
    struct func_80244C14_Inner *temp_v0;

    if ((func_80133A24(0x1AD) != 0) && (func_8012AAE8(arg0, 0x43480000, 0xC4960000, 0xC4394000, 1.0f) != 0)) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = (s16) (temp_v0->unk10 + 5);
    }
}

#define func_80244DA0 func_80244DA0__func_80244C80
typedef struct func_80244DA0_Inner {
    u8 pad0[0x14];
    u32 unk14;
} func_80244DA0_Inner;
typedef struct func_80244DA0_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x8];
    func_80244DA0_Inner *unk38;
    u8 pad2[0x8];
    f32 unk44;
    u8 pad3[0x48];
    u16 unk90;
} func_80244DA0_Struct;
void func_80244DA0(func_80244DA0_Struct *arg0, s32 arg1);

typedef struct func_80244C80_Sub38 {
    u8 pad0[0x10];
    u32 unk10;
} func_80244C80_Sub38;

typedef struct func_80244C80_Arg0 {
    u8 pad0[0x38];
    func_80244C80_Sub38 *unk38;
} func_80244C80_Arg0;

void func_80244C80(func_80244C80_Arg0 *arg0, func_80244AF0_Struct_Outer **arg1) {
    f32 temp_fv0;
    func_80244AF0_Struct_Inner *temp_v0;

    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_8012636C(arg0, 0);
    func_800062F8(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = D_8017AF38;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = *((u8 *)&D_801BBBF0 + 0xF32);
    (*arg1)->unk30->unk4D = *((u8 *)&D_801BBBF0 + 0xF33);
    (*arg1)->unk30->unk4E = *((u8 *)&D_801BBBF0 + 0xF34);
    (*arg1)->unk30->unk4F = *((u8 *)&D_801BBBF0 + 0xF35);
    func_8012C784(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    func_800058DC((s32) arg0, &func_80244DA0);
}
#undef func_80244DA0

#define func_80244E28 func_80244E28__func_80244DA0

struct func_80244E28_Arg0;
struct func_80244E28_Outer;
void func_80244E28(struct func_80244E28_Arg0 *arg0, struct func_80244E28_Outer **arg1);



void func_80244DA0(func_80244DA0_Struct *arg0, s32 arg1) {
    if (func_80133A24(arg0->unk38->unk14 >> 16) != 0) {
        arg0->unk2C = 0x60;
        arg0->unk44 = (f32) (arg0->unk38->unk14 & 0xFFFF);
        arg0->unk90 = 0x20;
        func_800058DC((s32) arg0, (void *) func_80244E28);
    }
}
#undef func_80244E28



struct func_80244E28_Sub38 {
    u8 pad0[0x14];
    u32 unk14;
};

struct func_80244E28_Arg0 {
    u8 pad0[0x38];
    struct func_80244E28_Sub38 *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};

struct func_80244E28_Inner {
    u8 pad0[0x10];
    s16 unk10;
};

struct func_80244E28_Outer {
    u8 pad0[0x30];
    struct func_80244E28_Inner *unk30;
};

void func_80244E28(struct func_80244E28_Arg0 *arg0, struct func_80244E28_Outer **arg1) {
    s32 temp_v0;

    if ((arg0->unk38->unk14 >> 0x10) & 1) {
        (*arg1)->unk30->unk10 += 0x80;
    } else {
        (*arg1)->unk30->unk10 -= 0x80;
    }
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_80005700();
    }
}

#define func_80244FCC func_80244FCC__func_80244E9C

typedef struct func_80244E9C_StructInner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80244E9C_StructInner;

typedef struct func_80244E9C_StructOuter {
    u8 pad0[0x30];
    func_80244E9C_StructInner *unk30;
} func_80244E9C_StructOuter;

extern void func_80244FCC(s32 arg0, s32 arg1);

void func_80244E9C(s32 arg0, func_80244E9C_StructOuter **arg1) {
    func_80244E9C_StructInner *temp_v0;

    func_8001F74C(arg0);
    func_80005F6C((void *) arg0, D_80164F40);
    func_80006214((void *) arg0);
    func_8012C89C((void *) arg0, 0, 0x507, 2);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x300;
    (*arg1)->unk30->unk30 = (s32) D_80250F40 | 0x40000000;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    func_800062F8(*arg1, 0x80000500);
    func_800058DC(arg0, (void *) func_80244FCC);
}
#undef func_80244FCC


void func_80244FCC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_8024522C func_8024522C__func_80244FD8
extern void func_8024522C();
struct func_80244FD8_In {
    u8 pad0[4];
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct func_80244FD8_Out {
    u8 pad0[0x30];
    struct func_80244FD8_In *unk30;
};
struct func_80244FD8_S6 {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad[4];
    u32 unk10;
};
struct func_80244FD8_A {
    u8 pad0[0x38];
    struct func_80244FD8_S6 *unk38;
    u8 pad3c[0x90 - 0x3C];
    s16 unk90;
};

void func_80244FD8(struct func_80244FD8_A *arg0, struct func_80244FD8_Out **arg1) {
    u32 v;
    func_8001F74C(arg0);
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    v = arg0->unk38->unk10 >> 24;
    if (v == 0) {
        func_8012C89C(arg0, 0, 0x507, 3);
        v = arg0->unk38->unk10 >> 24;
    }
    if (v == 1) {
        func_8012C89C(arg0, 0, 0x507, 4);
        v = arg0->unk38->unk10 >> 24;
    }
    if (v == 2) {
        func_8012C89C(arg0, 0, 0x508, 2);
        v = arg0->unk38->unk10 >> 24;
    }
    if (v == 3) {
        func_8012C89C(arg0, 0, 0x508, 6);
    }
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_80250F40 | 0x40000000;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
    (*arg1)->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
    (*arg1)->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    func_800062F8(*arg1, 0x80000500);
    arg0->unk90 = 0x1E;
    func_800058DC((s32)arg0, func_8024522C);
}
#undef func_8024522C



struct func_8024522C_Struct {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad1[0x10 - 0x8];
    u32 unk10;
};
struct func_8024522C_Struct3 {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x4B - 0x12];
    u8 unk4B;
};
struct func_8024522C_Struct2 {
    u8 pad0[0x30];
    struct func_8024522C_Struct3 *unk30;
};
struct func_8024522C_Struct0 {
    u8 pad0[0x38];
    struct func_8024522C_Struct *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};

#define A ((struct func_8024522C_Struct0 *)arg0)
#define B(n) (((u8 *)&D_801BBBF0)[n])

void func_8024522C(s32 arg0, struct func_8024522C_Struct2 **arg1) {
    s32 a;

    if ((A->unk38->unk10 >> 24) == 3 && func_80133A24(0x1AD) != 0 &&
        func_8012AAE8(arg0, 0x43480000, 0xC4960000, 0xC4394000, 1.0f) != 0) {
        (*arg1)->unk30->unk10 += 5;
    }
    if (210.0 != (f32)A->unk38->unk6 / 10.0 && 0.5 != (f32)A->unk38->unk6 / 10.0) {
        B(0xF20) += 5;
        B(0xF21) += 1;
        B(0xF22) -= 2;
        if (B(0xF20) >= 0xCD) {
            B(0xF20) = 0xCD;
        }
        if (B(0xF21) >= 0x33) {
            B(0xF21) = 0x33;
        }
        if (B(0xF22) < 3) {
            B(0xF22) = 2;
        }
    }
    (*arg1)->unk30->unk4B += 8;
    a = A->unk90;
    A->unk90 = a - 1;
    if (a == 0) {
        B(0xF20) = 0xCD;
        B(0xF21) = 0x33;
        B(0xF22) = 2;
        A->unk90 = 0x1E;
        func_800058DC(arg0, func_802453E0);
    }
}

#undef A
#define D_801BBBF0 D_801BBBF0__func_802453E0
#define func_8024345C_Inner func_8024345C_Inner__func_802453E0
#define func_8024345C_Inner2 func_8024345C_Inner2__func_802453E0
#define func_8024345C_Struct func_8024345C_Struct__func_802453E0
#define func_8024522C func_8024522C__func_802453E0
#define func_8024522C_Struct func_8024522C_Struct__func_802453E0
#define func_8024522C_Struct0 func_8024522C_Struct0__func_802453E0
#define func_8024522C_Struct2 func_8024522C_Struct2__func_802453E0
#define func_8024522C_Struct3 func_8024522C_Struct3__func_802453E0
#define A ((struct func_8024522C_Struct0 *)arg0)
struct func_8024522C_Struct {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad1[0x10 - 0x8];
    u32 unk10;
};
struct func_8024522C_Struct0 {
    u8 pad0[0x38];
    struct func_8024522C_Struct *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};
#define A ((struct func_8024522C_Struct0 *)arg0)
typedef struct func_8024345C_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} func_8024345C_Inner2;
typedef struct func_8024345C_Inner {
    u8 pad0[0x24];
    struct func_8024345C_Inner2 *unk24;
} func_8024345C_Inner;
typedef struct func_8024345C_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct func_8024345C_Inner *unk1044;
} func_8024345C_Struct;
extern struct func_8024345C_Struct D_801BBBF0;
struct func_8024522C_Struct3 {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x4B - 0x12];
    u8 unk4B;
};
struct func_8024522C_Struct2 {
    u8 pad0[0x30];
    struct func_8024522C_Struct3 *unk30;
};
void func_8024522C(s32 arg0, struct func_8024522C_Struct2 **arg1);

struct func_802453E0_Global {
    u8 pad[0xF20];
    u8 red;
    u8 green;
    u8 blue;
};
#define COLOR ((struct func_802453E0_Global *)&D_801BBBF0)

void func_802453E0(s32 arg0, struct func_8024522C_Struct2 **arg1) {
    struct func_8024522C_Struct3 *y;
    s32 old_timer;

    if ((A->unk38->unk10 >> 24) == 3) {
        if (func_80133A24(0x1AD) != 0) {
            if (func_8012AAE8(arg0, 0x43480000, 0xC4960000, 0xC4394000, 1.0f) != 0) {
                y = (*arg1)->unk30;
                y->unk10 = y->unk10 + 5;
            }
        }
    }
    if (210.0 != (f32)A->unk38->unk6 / 10.0 && (f32)A->unk38->unk6 / 10.0 != 0.5) {
        COLOR->red = COLOR->red - 5;
        COLOR->green = COLOR->green - 1;
        COLOR->blue = COLOR->blue + 2;
        if (COLOR->red < 0x29) {
            COLOR->red = 0x28;
        }
        if (COLOR->green < 0x29) {
            COLOR->green = 0x28;
        }
        if (COLOR->blue >= 0x28) {
            COLOR->blue = 0x28;
        }
    }
    y = (*arg1)->unk30;
    y->unk4B = y->unk4B - 8;
    old_timer = A->unk90;
    A->unk90 = old_timer - 1;
    if (old_timer == 0) {
        A->unk90 = 0x1E;
        COLOR->red = 0x28;
        COLOR->green = 0x28;
        COLOR->blue = 0x28;
        func_800058DC(arg0, func_8024522C);
    }
}
#undef A
#undef COLOR
#undef D_801BBBF0
#undef func_8024345C_Inner
#undef func_8024345C_Inner2
#undef func_8024345C_Struct
#undef func_8024522C
#undef func_8024522C_Struct
#undef func_8024522C_Struct0
#undef func_8024522C_Struct2
#undef func_8024522C_Struct3
#define A ((struct func_8024522C_Struct0 *)arg0)

#define func_802455F0 func_802455F0__func_80245588

extern void func_802455F0();

void func_80245588(s32 arg0, s32 arg1) {
    func_8001F74C();
    if (func_80133A24(0x1A9) != 0) {
        ((s8 *)&D_801BBBF0)[0xF29] = 0;
        ((s8 *)&D_801BBBF0)[0xF2A] = 0;
        ((s8 *)&D_801BBBF0)[0xF2B] = 0;
        ((s8 *)&D_801BBBF0)[0xF2C] = -0x20;
        ((s8 *)&D_801BBBF0)[0xF2D] = -0x40;
        ((s8 *)&D_801BBBF0)[0xF2E] = 0;
        func_800058DC(arg0, func_802455F0);
    }
}
#undef func_802455F0

#define func_80245674 func_80245674__func_802455F0

struct func_802455F0_Struct { u8 pad[0xF29]; u8 a; u8 b; u8 c; };
void func_80245674(s32 arg0, s32 arg1);
#define G ((struct func_802455F0_Struct *)&D_801BBBF0)

void func_802455F0(s32 arg0, s32 arg1) {
    G->b += 8;
    if (G->b >= 0xF7) {
        G->b = 0xF7;
    }
    if (func_80133A24(0x1A9) == 0) {
        G->a = 0x50;
        G->b = 0x46;
        G->c = 0x5A;
        func_800058DC(arg0, func_80245674);
    }
}
#undef func_80245674


void func_80245674(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_802457A8 func_802457A8__func_80245680

typedef struct func_80245680_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_80245680_StructB;

typedef struct func_80245680_StructA {
    u8 pad0[0x30];
    func_80245680_StructB *unk30;
} func_80245680_StructA;

typedef struct func_80245680_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
} func_80245680_Struct38;

typedef struct func_80245680_Arg0 {
    u8 pad0[0x38];
    func_80245680_Struct38 *unk38;
} func_80245680_Arg0;

extern void func_802457A8();

void func_80245680(func_80245680_Arg0 *arg0, func_80245680_StructA **arg1) {
    f32 temp_fv0;
    func_80245680_StructB *temp_v0;

    func_8001F74C();
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_8012636C(arg0, 0);
    func_800062F8(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = D_8017AF38;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = D_801BBBF0.pad1[0xF32 - 0xF26];
    (*arg1)->unk30->unk4D = D_801BBBF0.pad1[0xF33 - 0xF26];
    (*arg1)->unk30->unk4E = D_801BBBF0.pad1[0xF34 - 0xF26];
    (*arg1)->unk30->unk4F = D_801BBBF0.pad1[0xF35 - 0xF26];
    func_8012C784(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    func_800058DC((s32) arg0, func_802457A8);
}
#undef func_802457A8

struct func_802457A8_Inner { u8 pad[0xC]; f32 unkC; };
struct func_802457A8_Mid { u8 pad[0x30]; struct func_802457A8_Inner *unk30; };
void func_802457A8(s32 arg0, struct func_802457A8_Mid **arg1) {
    arg1[0]->unk30->unkC = (f32)((f64)arg1[0]->unk30->unkC + 1.5);
    if (arg1[0]->unk30->unkC >= 40.0f) {
        arg1[0]->unk30->unkC = 0.0f;
    }
}

#define func_8024593C func_8024593C__func_8024580C
struct func_8024593C_Inner {
    u8 pad0[0x10];
    s16 unk10;
};
struct func_8024593C_Outer {
    u8 pad0[0x30];
    struct func_8024593C_Inner *unk30;
};
struct func_8024593C_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
};
void func_8024593C(struct func_8024593C_Arg0 *arg0, struct func_8024593C_Outer **arg1);

typedef struct func_8024580C_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024580C_StructB;

typedef struct func_8024580C_StructA {
    u8 pad0[0x30];
    func_8024580C_StructB *unk30;
} func_8024580C_StructA;

typedef struct func_8024580C_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
} func_8024580C_Struct38;

typedef struct func_8024580C_Arg0 {
    u8 pad0[0x38];
    func_8024580C_Struct38 *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
} func_8024580C_Arg0;

void func_8024580C(func_8024580C_Arg0 *arg0, func_8024580C_StructA **arg1) {
    f32 temp_fv0;
    func_8024580C_StructB *temp_v0;

    func_8001F74C();
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_8012636C(arg0, 0);
    func_800062F8(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = D_8017AF38;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = D_801BBBF0.pad1[0xF32 - 0xF26];
    (*arg1)->unk30->unk4D = D_801BBBF0.pad1[0xF33 - 0xF26];
    (*arg1)->unk30->unk4E = D_801BBBF0.pad1[0xF34 - 0xF26];
    (*arg1)->unk30->unk4F = D_801BBBF0.pad1[0xF35 - 0xF26];
    func_8012C784(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    arg0->unk90 = 5;
    func_800058DC((s32) arg0, &func_8024593C);
}
#undef func_8024593C

#define func_802459C8 func_802459C8__func_8024593C

extern void func_802459C8(s32 arg0, s32 arg1);

void func_8024593C(struct func_8024593C_Arg0 *arg0, struct func_8024593C_Outer **arg1) {
    struct func_8024593C_Inner *temp_v0;
    s32 temp_v1;

    if (func_80133A24(0x1AC) != 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = (s16) (s32) ((f64) temp_v0->unk10 + (-29.4));
        temp_v1 = arg0->unk90;
        arg0->unk90 = temp_v1 - 1;
        if (temp_v1 == 0) {
            func_800058DC((s32) arg0, func_802459C8);
        }
    }
}
#undef func_802459C8


void func_802459C8(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

