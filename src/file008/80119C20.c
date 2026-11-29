#define func_8011A06C func_8011A06C__merge_frozen
#define func_80119D38 func_80119D38__merge_frozen
#include "common.h"


extern f32 func_8002FC20(f32, f32);

s8 func_80119C20(void *a0, void *a1, void *a2, s32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 temp_fv1;
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_fv0;

    temp_fv1 = *(f32 *)&arg3 - *(f32 *)a0;
    temp_fa1 = arg4 - *(f32 *)a1;
    temp_ft4 = arg5 - *(f32 *)a2;
    temp_fv0 = func_8002FC20((temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4), temp_fa1);
    if ((temp_fv0 * arg6) == 0.0f) {
        return 0;
    }
    if (arg6 < temp_fv0) {
        *(f32 *)a0 += (temp_fv1 / temp_fv0) * arg6;
        *(f32 *)a1 += (temp_fa1 / temp_fv0) * arg6;
        *(f32 *)a2 += (temp_ft4 / temp_fv0) * arg6;
        return 1;
    }
    *(f32 *)a0 = *(f32 *)&arg3;
    *(f32 *)a1 = arg4;
    *(f32 *)a2 = arg5;
    return 0;
}

#undef func_80119D38


#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

s8 func_80119D38(void *arg0, f32 arg1, f32 arg2) {
    f32 diff;

    diff = arg1 - *(f32 *)arg0;
    if ((diff * arg2) == 0.0f) {
        return 0;
    }
    if (ABSF(diff) > ABSF(arg2)) {
        *(f32 *)arg0 = (f32)(diff < 0.0f ? -1 : 1) * ABSF(arg2) + *(f32 *)arg0;
        return 1;
    }
    *(f32 *)arg0 = arg1;
    return 0;
}
#undef ABSF
#define func_80119D38 func_80119D38__merge_frozen


void func_80119F9C(s16 *arg0, s16 *arg1);
extern void func_8011A06C(s16, s16, s32, s32, f32, s32);
void func_8011A148(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5);

s8 func_80119E24(void *arg0, void *arg1, void *arg2, s16 arg3, s32 arg4) {
    s16 sp36;
    s16 sp34;
    s16 t;
    s16 sp30;
    s32 v;
    s32 a;
    s32 b;

    func_80119F9C(&sp36, &sp34);
    func_8011A06C(sp36, sp34, *(s32 *)arg0, *(s32 *)arg1, *(f32 *)arg2, (s32)&sp30);
    t = arg3 - sp30;
    if (t & 0x1000) {
        v = (s16)((t & 0x1FFF) - 0x2000);
    } else {
        v = (s16)(t & 0x1FFF);
    }
    if (((s16)arg4 * v) < 0) {
        b = (v < 0) ? -v : v;
        v = (s16)((s16)(0x2000 - b) & 0x1FFF);
    }
    if ((s16)arg4 == 0) {
        return 0;
    }
    a = (v < 0) ? -v : v;
    b = ((s16)arg4 < 0) ? -(s16)arg4 : (s16)arg4;
    if (a > b) {
        sp30 = sp30 + (s16)arg4;
        func_8011A148(sp36, sp34, sp30, arg0, arg1, arg2);
        return 1;
    }
    sp30 = arg3 & 0x1FFF;
    func_8011A148(sp36, sp34, sp30, arg0, arg1, arg2);
    return 0;
}

typedef struct func_8011A0F0_StructB {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    f32 unk50;
} func_8011A0F0_StructB;
typedef struct func_8011A0F0_StructA {
    u8 pad0[0x2C];
    func_8011A0F0_StructB *unk2C;
} func_8011A0F0_StructA;
s16 func_8001EF38(f32, f32);                        /* extern */

typedef struct func_80119F9C_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80119F9C_Inner;

typedef struct func_80119F9C_Outer {
    u8 pad0[0x2C];
    func_80119F9C_Inner *unk2C;
} func_80119F9C_Outer;

extern struct func_8011A0F0_StructA *D_801BBCD8;

void func_80119F9C(s16 *arg0, s16 *arg1) {
    f32 x;
    f32 y;
    f32 z;
    f32 len;

    x = ((func_80119F9C_Outer *) D_801BBCD8)->unk2C->unk3C - ((func_80119F9C_Outer *) D_801BBCD8)->unk2C->unk30;
    y = ((func_80119F9C_Outer *) D_801BBCD8)->unk2C->unk40 - ((func_80119F9C_Outer *) D_801BBCD8)->unk2C->unk34;
    z = ((func_80119F9C_Outer *) D_801BBCD8)->unk2C->unk44 - ((func_80119F9C_Outer *) D_801BBCD8)->unk2C->unk38;
    len = func_8002FC20((x * x) + (z * z), x);
    *arg0 = func_8001EF38(z, x) & 0x1FFF;
    if (func_8001EF38(y, len) & 0x1000) {
        *arg1 = (func_8001EF38(y, len) & 0x1FFF) - 0x2000;
    } else {
        *arg1 = func_8001EF38(y, len) & 0x1FFF;
    }
}

#undef func_8011A06C
#define func_80130C40 func_80130C40__func_8011A06C
void func_80130C40(s16, f32 *, f32 *);              /* extern */


void func_8011A06C(s16 arg0, s16 arg1, f32 arg2, f32 arg3, f32 arg4, s16 *arg5) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;

    sp1C = arg4;
    sp24 = arg2;
    sp20 = arg3;
    func_80130C40(-arg0, &sp24, &sp1C);
    func_80130C40(-arg1, &sp24, &sp20);
    *arg5 = func_8001EF38(sp1C, sp20);
}
#undef func_80130C40
#define func_8011A06C func_8011A06C__merge_frozen





void func_8011A0F0(s32 arg0) {
    s16 sp26;
    s16 sp24;
    func_8011A0F0_StructB *temp_v0;

    func_80119F9C(&sp26, &sp24);
    temp_v0 = D_801BBCD8->unk2C;
    func_8011A06C(sp26, sp24, temp_v0->unk48, temp_v0->unk4C, temp_v0->unk50, arg0);
}


f32 func_8001EAD0(s16);                             /* extern */
f32 func_8001EB64(s16);                             /* extern */
void func_80130C40(s16, f32 *, f32 *);              /* extern */

void func_8011A148(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    *arg3 = 0.0f;
    *arg4 = func_8001EB64(arg2);
    *arg5 = func_8001EAD0(arg2);
    func_80130C40(arg1, arg3, arg4);
    func_80130C40(arg0, arg3, arg5);
}

#define D_8002FC20 D_8002FC20__func_8011A1B8
#define D_80189E80 D_80189E80__func_8011A1B8
#define D_801BBBF0 D_801BBBF0__func_8011A1B8
#define func_80119F9C_Inner func_80119F9C_Inner__func_8011A1B8
#define func_80119F9C_Outer func_80119F9C_Outer__func_8011A1B8
#define func_8011A7FC_Struct func_8011A7FC_Struct__func_8011A1B8
#define func_8011A7FC_StructInner func_8011A7FC_StructInner__func_8011A1B8
#define func_8011A7FC_StructOuter func_8011A7FC_StructOuter__func_8011A1B8
typedef struct func_8011A7FC_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} func_8011A7FC_StructInner;
typedef struct func_8011A7FC_StructOuter {
    u8 pad0[0x2C];
    func_8011A7FC_StructInner *unk2C;
} func_8011A7FC_StructOuter;
typedef struct func_8011A7FC_Struct {
    u8 pad0[0xE8];
    func_8011A7FC_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} func_8011A7FC_Struct;
extern func_8011A7FC_Struct D_801BBBF0;
typedef struct func_80119F9C_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80119F9C_Inner;
typedef struct func_80119F9C_Outer {
    u8 pad0[0x2C];
    func_80119F9C_Inner *unk2C;
} func_80119F9C_Outer;


extern f64 D_80189E80;
extern f32 D_8002FC20(f32);

#define ROOT ((func_80119F9C_Outer *) D_801BBBF0.unkE8)
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define DX (F(0x2E4) - F(0x2BC))
#define DY (F(0x2F0) - F(0x2C8))
#define DZ (F(0x2FC) - F(0x2D4))

#undef DX
#undef DY
#undef DZ
#undef D_8002FC20
#undef D_801BBBF0
#undef F
#undef ROOT
#undef func_80119F9C_Inner
#undef func_80119F9C_Outer
#undef func_8011A7FC_Struct
#undef func_8011A7FC_StructInner
#undef func_8011A7FC_StructOuter
#define D_8002FC20 D_8002FC20__func_8011A1B8_3aaa2968
#define D_801BBBF0 D_801BBBF0__func_8011A1B8_3aaa2968
#define func_80119F9C_Inner func_80119F9C_Inner__func_8011A1B8_3aaa2968
#define func_80119F9C_Outer func_80119F9C_Outer__func_8011A1B8_3aaa2968
#define func_8011A7FC_Struct func_8011A7FC_Struct__func_8011A1B8_3aaa2968
#define func_8011A7FC_StructInner func_8011A7FC_StructInner__func_8011A1B8_3aaa2968
#define func_8011A7FC_StructOuter func_8011A7FC_StructOuter__func_8011A1B8_3aaa2968
typedef struct func_8011A7FC_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} func_8011A7FC_StructInner;
typedef struct func_8011A7FC_StructOuter {
    u8 pad0[0x2C];
    func_8011A7FC_StructInner *unk2C;
} func_8011A7FC_StructOuter;
typedef struct func_8011A7FC_Struct {
    u8 pad0[0xE8];
    func_8011A7FC_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} func_8011A7FC_Struct;
extern func_8011A7FC_Struct D_801BBBF0;
typedef struct func_80119F9C_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80119F9C_Inner;
typedef struct func_80119F9C_Outer {
    u8 pad0[0x2C];
    func_80119F9C_Inner *unk2C;
} func_80119F9C_Outer;
extern f32 D_8002FC20(f32);

#define ROOT ((func_80119F9C_Outer *) D_801BBBF0.unkE8)
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define DX (F(0x2E4) - F(0x2BC))
#define DY (F(0x2F0) - F(0x2C8))
#define DZ (F(0x2FC) - F(0x2D4))

s32 func_8011A1B8(u8 arg0) {
    f32 d, a;

    d = D_8002FC20(DX * DX + DY * DY + DZ * DZ);
    if (d < 0.0f) {
        a = -d;
    } else {
        a = d;
    }
    if (!((f64)a < (1e-06))) {
        ROOT->unk2C->unk30 = F(0x2BC);
        ROOT->unk2C->unk34 = F(0x2C8);
        ROOT->unk2C->unk38 = F(0x2D4);
        ROOT->unk2C->unk3C = F(0x2E4);
        ROOT->unk2C->unk40 = F(0x2F0);
        ROOT->unk2C->unk44 = F(0x2FC);
        return 0;
    }
    return -1;
}
#undef ROOT
#undef F
#undef DX
#undef DY
#undef DZ
#undef D_8002FC20
#undef D_801BBBF0
#undef func_80119F9C_Inner
#undef func_80119F9C_Outer
#undef func_8011A7FC_Struct
#undef func_8011A7FC_StructInner
#undef func_8011A7FC_StructOuter
#define DX (F(0x2E4) - F(0x2BC))
#define DY (F(0x2F0) - F(0x2C8))
#define DZ (F(0x2FC) - F(0x2D4))
#define D_8002FC20 D_8002FC20__func_8011A1B8
#define D_801BBBF0 D_801BBBF0__func_8011A1B8
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define ROOT ((func_80119F9C_Outer *) D_801BBBF0.unkE8)
#define func_80119F9C_Inner func_80119F9C_Inner__func_8011A1B8
#define func_80119F9C_Outer func_80119F9C_Outer__func_8011A1B8
#define func_8011A7FC_Struct func_8011A7FC_Struct__func_8011A1B8
#define func_8011A7FC_StructInner func_8011A7FC_StructInner__func_8011A1B8
#define func_8011A7FC_StructOuter func_8011A7FC_StructOuter__func_8011A1B8
#undef ROOT
#undef F
#undef DX
#undef DY
#undef DZ
#undef D_8002FC20
#undef D_80189E80
#undef D_801BBBF0
#undef func_80119F9C_Inner
#undef func_80119F9C_Outer
#undef func_8011A7FC_Struct
#undef func_8011A7FC_StructInner
#undef func_8011A7FC_StructOuter

typedef struct func_8011A7FC_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} func_8011A7FC_StructInner;
typedef struct func_8011A7FC_StructOuter {
    u8 pad0[0x2C];
    func_8011A7FC_StructInner *unk2C;
} func_8011A7FC_StructOuter;
typedef struct func_8011A7FC_Struct {
    u8 pad0[0xE8];
    func_8011A7FC_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} func_8011A7FC_Struct;
extern func_8011A7FC_Struct D_801BBBF0;

extern f64 D_80189E88;

typedef struct func_8011A2D8_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
} func_8011A2D8_StructInner;

#define D_801BBBF0 D_801BBBF0__func_8011A2D8
#define func_8011A2D8_StructInner func_8011A2D8_StructInner__func_8011A2D8
#define func_8011A7FC_Struct func_8011A7FC_Struct__func_8011A2D8
#define func_8011A7FC_StructInner func_8011A7FC_StructInner__func_8011A2D8
#define func_8011A7FC_StructOuter func_8011A7FC_StructOuter__func_8011A2D8
typedef struct func_8011A7FC_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} func_8011A7FC_StructInner;
typedef struct func_8011A7FC_StructOuter {
    u8 pad0[0x2C];
    func_8011A7FC_StructInner *unk2C;
} func_8011A7FC_StructOuter;
typedef struct func_8011A7FC_Struct {
    u8 pad0[0xE8];
    func_8011A7FC_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} func_8011A7FC_Struct;
extern func_8011A7FC_Struct D_801BBBF0;
typedef struct func_8011A2D8_StructInner {
    u8 pad0[0x1C];
    f32 unk1C;
} func_8011A2D8_StructInner;

s32 func_8011A2D8(u8 arg0) {
    f32 temp_fv0;
    f64 temp_fv1;

    temp_fv0 = ((f32 *) &D_801BBBF0)[arg0 + 0xC3];
    temp_fv1 = (f64) temp_fv0;
    if ((temp_fv1 > 0.0) && (temp_fv1 < (1.8e+02))) {
        ((func_8011A2D8_StructInner *) D_801BBBF0.unkE8->unk2C)->unk1C = temp_fv0;
        return 0;
    }
    return -1;
}
#undef D_801BBBF0
#undef func_8011A2D8_StructInner
#undef func_8011A7FC_Struct
#undef func_8011A7FC_StructInner
#undef func_8011A7FC_StructOuter

s32 func_8011A348(u8 arg0) {
    s16 sp26;
    s16 sp24;

    if (((s16 *)((u8 *)&D_801BBBF0 + arg0 * 2))[0x31A / 2] == -1) {
        return 0;
    }
    func_80119F9C(&sp26, &sp24);
    func_8011A148(sp26, sp24, ((s16 *)((u8 *)&D_801BBBF0 + arg0 * 2))[0x31A / 2], (f32 *)&D_801BBCD8->unk2C->unk48, (f32 *)&D_801BBCD8->unk2C->unk4C, (f32 *)&D_801BBCD8->unk2C->unk50);
    return 0;
}


typedef struct func_8011A3D4_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_8011A3D4_Inner;
typedef struct func_8011A3D4_Mid {
    u8 pad0[0x2C];
    func_8011A3D4_Inner *unk2C;
} func_8011A3D4_Mid;
typedef struct func_8011A3D4_Struct {
    u8 pad0[0xE8];
    func_8011A3D4_Mid *unkE8;
    u8 pad1[0x2B8 - 0xEC];
    f32 unk2B8;
    u8 pad2[0x2C0 - 0x2BC];
    s32 unk2C0;
    u8 pad3[0x2CC - 0x2C4];
    f32 unk2CC;
    u8 pad4[0x2D8 - 0x2D0];
    f32 unk2D8;
    u8 pad5[0x2E0 - 0x2DC];
    f32 unk2E0;
    u8 pad6[0x2E8 - 0x2E4];
    s32 unk2E8;
    u8 pad7[0x2F4 - 0x2EC];
    f32 unk2F4;
    u8 pad8[0x300 - 0x2F8];
    f32 unk300;
    u8 pad9[0x308 - 0x304];
    s32 unk308;
    u8 pad10[0x310 - 0x30C];
    s32 unk310;
    u8 pad11[0x318 - 0x314];
    s16 unk318;
    u8 padx[2];
    s16 unk31C;
    u8 pad12[0x324 - 0x31E];
    f32 unk324;
} func_8011A3D4_Struct;

extern s8 func_80119D38(void *, s32, s32);
extern f32 D_80163EE0;
#define g ((func_8011A3D4_Struct *)&D_801BBBF0)

s32 func_8011A3D4(void) {
    s8 sp47;
    s8 sp46;
    s8 sp45;
    s8 sp44;
    s16 sp42;
    s16 sp40;
    s16 sp3E;

    sp44 = 0;
    g->unkE8->unk2C->unk34 = g->unkE8->unk2C->unk34 - D_80163EE0;
    g->unkE8->unk2C->unk40 = g->unkE8->unk2C->unk40 - D_80163EE0;
    func_8011A0F0((s32)&sp3E);
    sp47 = func_80119C20(&g->unkE8->unk2C->unk30, &g->unkE8->unk2C->unk34, &g->unkE8->unk2C->unk38, g->unk2C0, g->unk2CC, g->unk2D8, g->unk2B8);
    sp46 = func_80119C20(&g->unkE8->unk2C->unk3C, &g->unkE8->unk2C->unk40, &g->unkE8->unk2C->unk44, g->unk2E8, g->unk2F4, g->unk300, g->unk2E0);
    sp45 = func_80119D38((u8 *)g->unkE8->unk2C + 0x1C, g->unk310, g->unk308);
    func_80119F9C(&sp42, &sp40);
    func_8011A148(sp42, sp40, sp3E, (f32 *)((u8 *)g->unkE8->unk2C + 0x48), (f32 *)((u8 *)g->unkE8->unk2C + 0x4C), (f32 *)((u8 *)g->unkE8->unk2C + 0x50));
    if ((g->unk318 != -1) && (g->unk31C != -1)) {
        sp44 = func_80119E24((u8 *)g->unkE8->unk2C + 0x48, (u8 *)g->unkE8->unk2C + 0x4C, (u8 *)g->unkE8->unk2C + 0x50, g->unk31C, g->unk318);
    }
    g->unkE8->unk2C->unk34 = g->unkE8->unk2C->unk34 + g->unk324;
    g->unkE8->unk2C->unk40 = g->unkE8->unk2C->unk40 + g->unk324;
    D_80163EE0 = g->unk324;
    g->unk324 = 0.0f;
    return (s8)(sp47 | sp46 | sp45 | sp44);
}


typedef struct func_8011A5A4_Inner {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0x10];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50;
} func_8011A5A4_Inner;
typedef struct func_8011A5A4_Mid {
    u8 pad0[0x2C];
    func_8011A5A4_Inner *unk2C;
} func_8011A5A4_Mid;
typedef struct func_8011A5A4_Struct {
    u8 pad0[0xE8];
    func_8011A5A4_Mid *unkE8;
    u8 pad1[0x2B8 - 0xEC];
    f32 unk2B8;
    u8 pad2[4];
    s32 unk2C0;
    u8 pad3[0x2CC - 0x2C4];
    f32 unk2CC;
    u8 pad4[0x2D8 - 0x2D0];
    f32 unk2D8;
    u8 pad5[0x2E0 - 0x2DC];
    f32 unk2E0;
    u8 pad6[4];
    s32 unk2E8;
    u8 pad7[0x2F4 - 0x2EC];
    f32 unk2F4;
    u8 pad8[0x300 - 0x2F8];
    f32 unk300;
    u8 pad9[4];
    s32 unk308;
    u8 padA[4];
    s32 unk310;
    u8 padB[4];
    s16 unk318;
    s16 unk31A;
    s16 unk31C;
} func_8011A5A4_Struct;


#define g ((func_8011A5A4_Struct *)&D_801BBBF0)
s8 func_8011A5A4(void) {
    s8 a, b, c, d;
    f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9;

    d = 0;
    f0 = g->unkE8->unk2C->unk30;
    f1 = g->unkE8->unk2C->unk34;
    f2 = g->unkE8->unk2C->unk38;
    a = func_80119C20(&f0, &f1, &f2, g->unk2C0, g->unk2CC, g->unk2D8, g->unk2B8);
    f3 = g->unkE8->unk2C->unk3C;
    f4 = g->unkE8->unk2C->unk40;
    f5 = g->unkE8->unk2C->unk44;
    b = func_80119C20(&f3, &f4, &f5, g->unk2E8, g->unk2F4, g->unk300, g->unk2E0);
    f6 = g->unkE8->unk2C->unk1C;
    c = func_80119D38(&f6, g->unk310, g->unk308);
    if (g->unk318 != -1 && g->unk31C != -1) {
        f7 = g->unkE8->unk2C->unk48;
        f8 = g->unkE8->unk2C->unk4C;
        f9 = g->unkE8->unk2C->unk50;
        d = func_80119E24(&f7, &f8, &f9, g->unk31C, g->unk318);
    }
    return a | b | c | d;
}


struct func_8011A724_Obj {
    u8 pad0[0x34];
    f32 unk34;
    u8 pad1[0x40 - 0x38];
    f32 unk40;
};

struct func_8011A724_Mid {
    u8 pad0[0x2C];
    struct func_8011A724_Obj *unk2C;
};

struct func_8011A724_Struct {
    u8 pad0[0xE8];
    struct func_8011A724_Mid *unkE8;
    u8 pad1[0x31A - 0xEC];
    s16 unk31A[5];
    f32 unk324;
};

#define func_8011A1B8 func_8011A1B8__decl419
void func_8011A1B8(u8);
#define func_8011A348 func_8011A348__decl369
void func_8011A348(u8);

void func_8011A724(u8 arg0) {
    s16 sp36;
    s16 sp34;
    s16 sp32;

    func_8011A0F0((s32) &sp32);
    func_8011A1B8(arg0);
    ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C->unk34 = ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C->unk34 + ((struct func_8011A724_Struct *) &D_801BBBF0)->unk324;
    ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C->unk40 = ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C->unk40 + ((struct func_8011A724_Struct *) &D_801BBBF0)->unk324;
    ((struct func_8011A724_Struct *) &D_801BBBF0)->unk324 = 0.0f;
    func_8011A2D8(arg0);
    func_80119F9C(&sp36, &sp34);
    func_8011A148(sp36, sp34, sp32,
                  (f32 *) ((u8 *) ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x48),
                  (f32 *) ((u8 *) ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x4C),
                  (f32 *) ((u8 *) ((struct func_8011A724_Struct *) &D_801BBBF0)->unkE8->unk2C + 0x50));
    if (((struct func_8011A724_Struct *) &D_801BBBF0)->unk31A[arg0] != -1) {
        func_8011A348(arg0);
    }
}
#undef func_8011A1B8
#undef func_8011A348






void func_8011A7FC(void) {
    func_8011A7FC_StructInner *temp_v0;

    D_801BBBF0.unk2AD = 0;
    D_801BBBF0.unk2B5 = 0;
    D_801BBBF0.unk2B0 = 0;
    if ((D_801BBBF0.unk254 == 0) && (D_801BBBF0.unk255 == 0) && (D_801BBBF0.unk256 == 0)) {
        temp_v0 = D_801BBBF0.unkE8->unk2C;
        D_801BBBF0.unk232 = func_8001EF38(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    }
}

#define func_8002FC20 func_8002FC20__func_8011A878

typedef struct func_8011A878_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    u8 pad3[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad4[0x4];
    f32 unk44;
} func_8011A878_Inner;
typedef struct func_8011A878_Obj {
    u8 pad0[0x2C];
    func_8011A878_Inner *unk2C;
} func_8011A878_Obj;
typedef struct func_8011A878_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
    s16 unkA4;
    u8 pad1[0xE0 - 0xA6];
    func_8011A878_Obj *unkE0;
    u8 padE4[4];
    func_8011A878_Obj *unkE8;
    u8 pad2[0x232 - 0xEC];
    s16 unk232;
    u8 unk234;
} func_8011A878_Struct;

extern f32 func_8002FC20(f32);
extern f64 D_80189E90;
#define s ((func_8011A878_Struct *)&D_801BBBF0)

#undef func_8002FC20
#undef s
#define func_8002FC20 func_8002FC20__func_8011A878_b3d3f5ed
#define func_8011A878_Inner func_8011A878_Inner__func_8011A878_b3d3f5ed
#define func_8011A878_Obj func_8011A878_Obj__func_8011A878_b3d3f5ed
#define func_8011A878_Struct func_8011A878_Struct__func_8011A878_b3d3f5ed

typedef struct func_8011A878_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    u8 pad3[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad4[0x4];
    f32 unk44;
} func_8011A878_Inner;
typedef struct func_8011A878_Obj {
    u8 pad0[0x2C];
    func_8011A878_Inner *unk2C;
} func_8011A878_Obj;
typedef struct func_8011A878_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
    s16 unkA4;
    u8 pad1[0xE0 - 0xA6];
    func_8011A878_Obj *unkE0;
    u8 padE4[4];
    func_8011A878_Obj *unkE8;
    u8 pad2[0x232 - 0xEC];
    s16 unk232;
    u8 unk234;
} func_8011A878_Struct;
extern f32 func_8002FC20(f32);
#define s ((func_8011A878_Struct *)&D_801BBBF0)

void func_8011A878(f32 arg0, f32 arg1)
{
  f32 sp24;
  func_8011A878_Inner *p;
  p = ((func_8011A878_Struct *) (&D_801BBBF0))->unkE8->unk2C;
  if (((f64) func_8002FC20(((p->unk30 - p->unk3C) * (p->unk30 - p->unk3C)) + ((p->unk38 - p->unk44) * (p->unk38 - p->unk44)))) < 10.0)
  {
    ((func_8011A878_Struct *) (&D_801BBBF0))->unk234 = 0x1E;
  }
  if (((func_8011A878_Struct *) (&D_801BBBF0))->unk234 != 0)
  {
    p = ((func_8011A878_Struct *) (&D_801BBBF0))->unkE0->unk2C;
    sp24 = func_8002FC20(((p->unk4 - arg0) * (p->unk4 - arg0)) + ((p->unkC - arg1) * (p->unkC - arg1)));
    if ((((f64) func_8002FC20((f32) ((((func_8011A878_Struct *) (&D_801BBBF0))->unkA2 * ((func_8011A878_Struct *) (&D_801BBBF0))->unkA2) + (((func_8011A878_Struct *) (&D_801BBBF0))->unkA4 * ((func_8011A878_Struct *) (&D_801BBBF0))->unkA4)))) < 40.0) || (((f64) sp24) < (0.2)))
    {
      p = ((func_8011A878_Struct *) (&D_801BBBF0))->unkE8->unk2C;
      ((func_8011A878_Struct *) (&D_801BBBF0))->unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
      ((func_8011A878_Struct *) (&D_801BBBF0))->unk234 = 0;
    }
  }
  else
  {
    p = ((func_8011A878_Struct *) (&D_801BBBF0))->unkE8->unk2C;
    ((func_8011A878_Struct *) (&D_801BBBF0))->unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
  }
}
#undef s
#undef func_8002FC20
#undef func_8011A878_Inner
#undef func_8011A878_Obj
#undef func_8011A878_Struct
#define func_8002FC20 func_8002FC20__func_8011A878
#define s ((func_8011A878_Struct *)&D_801BBBF0)
#undef s
#undef func_8002FC20


extern void func_800058DC(s32, s32);
extern void func_8011AA88(s32, s32);

void func_8011AA0C(s32 arg0, s32 arg1, s32 arg2) {
    if (func_8011A3D4() != 0) {
        func_800058DC(arg0, arg1);
        return;
    }
    func_8011AA88(arg0, arg2);
}



/* GGA: frmMove */
void func_8011AA54(s32 arg0, s32 arg1) {
    if (func_8011A3D4() == 0) {
        func_8011AA88(arg0, arg1);
    }
}


void func_8011AA88(s32 arg0, s32 arg1) {
    func_8011A7FC_StructInner *temp_v0;

    D_801BBBF0.unk2AD = 0;
    D_801BBBF0.unk2B5 = 0;
    temp_v0 = D_801BBBF0.unkE8->unk2C;
    D_801BBBF0.unk232 = func_8001EF38(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    func_800058DC(arg0, arg1);
}

#define D_80163EF4 D_80163EF4__func_8011AAF4
#define D_80163EF8 D_80163EF8__func_8011AAF4
#define D_801BBBF0 D_801BBBF0__func_8011AAF4
#define func_8011A7FC_Struct func_8011A7FC_Struct__func_8011AAF4
#define func_8011A7FC_StructInner func_8011A7FC_StructInner__func_8011AAF4
#define func_8011A7FC_StructOuter func_8011A7FC_StructOuter__func_8011AAF4
#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
#define F(off) (*(f32 *)((u8 *)&D_801BBBF0 + arg0 * 4 + (off)))
#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
typedef struct func_8011A7FC_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} func_8011A7FC_StructInner;
typedef struct func_8011A7FC_StructOuter {
    u8 pad0[0x2C];
    func_8011A7FC_StructInner *unk2C;
} func_8011A7FC_StructOuter;
typedef struct func_8011A7FC_Struct {
    u8 pad0[0xE8];
    func_8011A7FC_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} func_8011A7FC_Struct;
extern func_8011A7FC_Struct D_801BBBF0;

typedef struct func_8011AAF4_Struct {
    u8 pad0[0x248]; s32 unk0x248; u8 pad1[8];
    u8 unk0x254, unk0x255, unk0x256; u8 pad2[0x2AD-0x257];
    u8 unk0x2AD, unk0x2AE; u8 pad3[1]; s32 unk0x2B0;
    s8 unk0x2B4; u8 unk0x2B5; u8 pad4[2]; f32 unk0x2B8;
    u8 pad5[4]; f32 unk0x2C0; u8 pad6[8]; f32 unk0x2CC;
    u8 pad7[8]; f32 unk0x2D8; u8 pad8[4]; f32 unk0x2E0;
    u8 pad9[4]; f32 unk0x2E8; u8 pad10[8]; f32 unk0x2F4;
    u8 pad11[8]; f32 unk0x300; u8 pad12[4]; f32 unk0x308;
    u8 pad13[4]; f32 unk0x310; u8 pad14[4]; s16 unk0x318;
    u8 pad15[2]; s16 unk0x31C;
} func_8011AAF4_Struct;
#define F(o) (((func_8011AAF4_Struct *)&D_801BBBF0)->unk##o)
#define A4 (*((u8 *)&arg4 + 3))
#define IN(o) (*(f32 *)((u8 *)D_801BBBF0.unkE8->unk2C + (o)))
extern f32 D_80163EF4;
extern f32 D_80163EF8;

s32 func_8011AAF4(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, s32 arg15, s32 arg16) {
    f32 var_ft4_2, var_ft4, x, y;
    s32 sp1C;
    f32 z, var_fv0;
    s32 active;
    extern f32 D_80163EEC;
    extern f32 D_80163EF0;
    extern f32 D_80163EE8[];
#define ARG_FROM_HOME(i) (((f32 *)&arg4)[(i)-4])
    do {} while (0);
    active = D_801BBBF0.unk2B0;
    if (active != 0) { if (arg2 != active) return 2; }
    F(0x2AE) = arg3;
    sp1C = A4;
    if (sp1C == 1) F(0x2B4) = 0;
    if (F(0x2B4) == 0) F(0x2B5) = A4;
    if (F(0x2B5) == 2) {
        if ((arg5 == 4294967296.0f) && (arg9 == 4294967296.0f)) {
            F(0x2E0) = 0.0f;
            F(0x2B8) = F(0x2E0);
        } else if ((arg5 == 4294967296.0f) && (arg9 != 4294967296.0f)) {
            if (arg9 != F(0x2E0) || arg10 != F(0x2E8) || arg11 != F(0x2F4) || arg12 != F(0x300)) goto compute_first;
            do {} while (0);
#define CHANGED5 (D_80163EF4 != ARG_FROM_HOME(5) || arg6 != F(0x2C0) || arg7 != F(0x2CC) || arg8 != F(0x2D8))
            if (CHANGED5) {
compute_first:
                if (!((f64)ABSF(arg9) < 1e-6)) {
                    x = IN(0x3C) - arg10;
                    y = IN(0x40) - arg11;
                    z = IN(0x44) - arg12;
                    var_ft4 = func_8002FC20(x*x + y*y + z*z, z) / arg9;
                } else var_ft4 = 0.0f;
            } else var_ft4 = D_80163EE8[2];
            if (var_ft4 != D_80163EF0 || CHANGED5) {
                if (var_ft4 < 0.0f) var_fv0 = -var_ft4; else var_fv0 = var_ft4;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x30) - arg6;
                    y = IN(0x34) - arg7;
                    z = IN(0x38) - arg8;
                    F(0x2B8) = func_8002FC20(x*x + y*y + z*z, z) / var_ft4;
                } else F(0x2B8) = 0.0f;
                D_80163EF0 = var_ft4;
            }
            F(0x2E0) = arg9;
        } else if (arg5 != 4294967296.0f && arg9 == 4294967296.0f) {
#define CHANGED9 (D_80163EF8 != ARG_FROM_HOME(9) || arg10 != F(0x2E8) || arg11 != F(0x2F4) || arg12 != F(0x300))
            if (arg5 != F(0x2B8) || arg6 != F(0x2C0) || arg7 != F(0x2CC) || arg8 != F(0x2D8) || CHANGED9) {
                if (arg5 < 0.0f) var_fv0 = -arg5; else var_fv0 = arg5;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x30) - arg6;
                    y = IN(0x34) - arg7;
                    z = IN(0x38) - arg8;
                    var_ft4_2 = func_8002FC20(x*x + y*y + z*z, z) / arg5;
                } else var_ft4_2 = 0.0f;
            } else var_ft4_2 = D_80163EE8[1];
            if (var_ft4_2 != D_80163EEC || CHANGED9) {
                if (var_ft4_2 < 0.0f) var_fv0 = -var_ft4_2; else var_fv0 = var_ft4_2;
                if (!((f64)var_fv0 < 1e-6)) {
                    x = IN(0x3C) - arg10;
                    y = IN(0x40) - arg11;
                    z = IN(0x44) - arg12;
                    F(0x2E0) = func_8002FC20(x*x + y*y + z*z, z) / var_ft4_2;
                } else F(0x2E0) = 0.0f;
                D_80163EEC = var_ft4_2;
            }
            F(0x2B8) = arg5;
        } else {
            F(0x2B8) = arg5;
            F(0x2E0) = arg9;
        }
        D_80163EF4 = arg5;
        D_80163EF8 = arg9;
    }
    F(0x2C0) = arg6;
    F(0x2CC) = arg7;
    F(0x2D8) = arg8;
    F(0x2E8) = arg10;
    F(0x2F4) = arg11;
    F(0x300) = arg12;
    F(0x308) = arg13;
    F(0x310) = arg14;
    F(0x318) = *((s16 *)&arg15 + 1);
    F(0x31C) = *((s16 *)&arg16 + 1);
    if (F(0x2B4) == 0) {
        F(0x2AD) = 1; F(0x2B5) = A4; F(0x2B0) = arg2;
        if (arg2 != F(0x248)) { F(0x254) = 0; F(0x255) = 0; F(0x256) = 0; }
        if (sp1C == 1) return 0;
        F(0x2B4) = 1; D_80163EE0 = 0.0f;
    } else if (arg2 == F(0x2B0)) {
        if (F(0x2AD) == 0) { F(0x2B4) = 0; F(0x2B0) = 0; }
    } else return 2;
    return F(0x2B4);
}
#undef ABSF
#undef F
#undef A4
#undef IN
#undef ARG_FROM_HOME
#undef CHANGED5
#undef CHANGED9
#undef D_80163EF4
#undef D_80163EF8
#undef D_801BBBF0
#undef func_8011A7FC_Struct
#undef func_8011A7FC_StructInner
#undef func_8011A7FC_StructOuter


extern s8 D_801BBE8A;

s8 func_8011B254(void) {
    return D_801BBE8A;
}


s32 func_8011B260(void) {
    if (D_801BBBF0.unk254 == 2 && D_801BBBF0.unk255 == 8 && D_801BBBF0.unk256 == 1) {
        return 0;
    }
    return D_801BBBF0.unk256 + (D_801BBBF0.unk254 * 0x2710) + (D_801BBBF0.unk255 * 0x64);
}

typedef struct func_8011B2E4_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } func_8011B2E4_StructC;
typedef struct func_8011B2E4_StructB { u8 pad0[0x2C]; func_8011B2E4_StructC *unk2C; } func_8011B2E4_StructB;
typedef struct func_8011B2E4_Struct {
    u8 pad0[0xE0]; func_8011B2E4_StructB *unkE0;
    u8 pad1[0x198-0xE4]; f32 unk198;
    u8 pad2[4]; f32 unk1A0;
    u8 pad3[0x334-0x1A4]; f32 unk334; f32 unk338; f32 unk33C;
    u8 pad4[0x380-0x340]; f32 unk380; f32 unk384; f32 unk388;
} func_8011B2E4_Struct;
extern void func_8010843C(f32, f32, f32, f32, f32, f32);
#define P ((func_8011B2E4_Struct *)&D_801BBBF0)
#undef P
#define D_801BBBF0 D_801BBBF0__func_8011B2E4
#define func_8011A7FC_Struct func_8011A7FC_Struct__func_8011B2E4
#define func_8011A7FC_StructInner func_8011A7FC_StructInner__func_8011B2E4
#define func_8011A7FC_StructOuter func_8011A7FC_StructOuter__func_8011B2E4
#define func_8011B2E4_Struct func_8011B2E4_Struct__func_8011B2E4
#define func_8011B2E4_StructB func_8011B2E4_StructB__func_8011B2E4
#define func_8011B2E4_StructC func_8011B2E4_StructC__func_8011B2E4
#define P ((func_8011B2E4_Struct *)&D_801BBBF0)
typedef struct func_8011A7FC_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} func_8011A7FC_StructInner;
typedef struct func_8011A7FC_StructOuter {
    u8 pad0[0x2C];
    func_8011A7FC_StructInner *unk2C;
} func_8011A7FC_StructOuter;
typedef struct func_8011A7FC_Struct {
    u8 pad0[0xE8];
    func_8011A7FC_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} func_8011A7FC_Struct;
extern func_8011A7FC_Struct D_801BBBF0;

typedef struct func_8011B2E4_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } func_8011B2E4_StructC;
typedef struct func_8011B2E4_StructB { u8 pad0[0x2C]; func_8011B2E4_StructC *unk2C; } func_8011B2E4_StructB;
typedef struct func_8011B2E4_Struct {
    u8 pad0[0xE0]; func_8011B2E4_StructB *unkE0;
    u8 pad1[0x198-0xE4]; f32 unk198;
    u8 pad2[4]; f32 unk1A0;
    u8 pad3[0x334-0x1A4]; f32 unk334; f32 unk338; f32 unk33C;
    u8 pad4[0x380-0x340]; f32 unk380; f32 unk384; f32 unk388;
} func_8011B2E4_Struct;
#define P ((func_8011B2E4_Struct *)&D_801BBBF0)
void func_8011B2E4(void) {
    s16 a;
    f32 d;
    f32 c;
    f32 y;
    a = func_8001EF38(P->unk1A0 - P->unkE0->unk2C->unkC, P->unk198 - P->unkE0->unk2C->unk4);
    c = func_8001EB64(a);
    d = func_8001EAD0(a);
    y = P->unkE0->unk2C->unk8 + 18.0;
    func_8010843C(P->unk198, y, P->unk1A0, P->unk198 - c * 100.0, y, P->unk1A0 - d * 100.0);
    P->unk334 = P->unk380;
    P->unk338 = P->unk384;
    P->unk33C = P->unk388;
}
#undef P
#undef D_801BBBF0
#undef func_8011A7FC_Struct
#undef func_8011A7FC_StructInner
#undef func_8011A7FC_StructOuter
#undef func_8011B2E4_Struct
#undef func_8011B2E4_StructB
#undef func_8011B2E4_StructC
#define P ((func_8011B2E4_Struct *)&D_801BBBF0)


extern void func_8011B474(s16, f32, f32, f32 *, f32 *);

void func_8011B3D8(s16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6) {
    f32 sp2C;
    f32 sp28;
    s16 sp26;
    s16 temp_a0;

    sp26 = arg0 - 0x800;
    func_8011B474(sp26, arg1, arg2, &sp2C, &sp28);
    temp_a0 = -sp26;
    func_8011B474(temp_a0, 0.0f, sp28, arg3, arg4);
    func_8011B474(temp_a0, sp2C, 0.0f, arg5, arg6);
}



void func_8011B474(s16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 sp1C;

    sp1C = func_8001EB64(arg0);
    *arg3 = (func_8001EAD0(arg0) * arg2) + (arg1 * sp1C);
    sp1C = func_8001EAD0(arg0);
    *arg4 = (func_8001EB64(arg0) * arg2) + (arg1 * -sp1C);
}

void func_8011B510(void) {
}

void func_8011B518(void) {
}

#define B_801BBE44 B_801BBE44__func_8011B520
#define B_801BBE45 B_801BBE45__func_8011B520
#define D_80164DAC D_80164DAC__func_8011B520
#define D_801BBBC4 D_801BBBC4__func_8011B520
#define D_801BBD7E D_801BBD7E__func_8011B520
#define D_801BBE44 D_801BBE44__func_8011B520
#define D_801BBE45 D_801BBE45__func_8011B520
#define D_801BBE46 D_801BBE46__func_8011B520
#define func_80108280 func_80108280__func_8011B520
#define func_8011B7A0 func_8011B7A0__func_8011B520
#define func_8011B7A0_F func_8011B7A0_F__func_8011B520
#define func_8011B7A0_K func_8011B7A0_K__func_8011B520
#define func_8011B7A0_M func_8011B7A0_M__func_8011B520
#define func_8011B7A0_N func_8011B7A0_N__func_8011B520
#define func_8011B7A0_O func_8011B7A0_O__func_8011B520
#define func_8011B7A0_P func_8011B7A0_P__func_8011B520
#define func_8011BAEC func_8011BAEC__func_8011B520
typedef struct func_8011B7A0_N { u8 pad0[0x19]; u8 unk19; } func_8011B7A0_N;
typedef struct func_8011B7A0_M { u8 pad0[0xC]; func_8011B7A0_N *unkC; } func_8011B7A0_M;
typedef struct func_8011B7A0_K { struct func_8011B7A0_K *unk0; func_8011B7A0_N *unk4; u8 pad8[4]; func_8011B7A0_N *unkC; u8 pad10[0xC]; func_8011B7A0_M *unk1C; } func_8011B7A0_K;
typedef struct func_8011B7A0_P {
    u8 pad0[8]; func_8011B7A0_K **unk8; func_8011B7A0_K *unkC; func_8011B7A0_K **unk10;
} func_8011B7A0_P;
extern func_8011B7A0_P D_80164DAC;
typedef struct func_8011B7A0_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} func_8011B7A0_F;
typedef struct func_8011B7A0_O {
    u8 pad0[0x14]; func_8011B7A0_F *unk14; u8 unk18; u8 unk19;
} func_8011B7A0_O;
extern func_8011B7A0_O *D_801BBBC4;
void func_8011B7A0(s32 arg0, s32 arg1);
s32 func_8011BAEC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);


typedef struct func_8011B520_Obj {
    f32 unk0, unk4, unk8, unkC, unk10;
    u8 *unk14;
    u8 unk18;
    u8 unk19;
} func_8011B520_Obj;
extern u16 D_801BBD7E;
extern u8 D_801BBE44;
extern u8 B_801BBE44;
extern u8 D_801BBE45;
extern u8 D_801BBE46;
extern u8 B_801BBE45[];
extern s32 func_80108280(void);

#define TBL ((func_8011B520_Obj ****)&D_80164DAC)

#undef B_801BBE44
#undef B_801BBE45
#undef D_80164DAC
#undef D_801BBBC4
#undef D_801BBD7E
#undef D_801BBE44
#undef D_801BBE45
#undef D_801BBE46
#undef TBL
#undef func_80108280
#undef func_8011B7A0
#undef func_8011B7A0_F
#undef func_8011B7A0_K
#undef func_8011B7A0_M
#undef func_8011B7A0_N
#undef func_8011B7A0_O
#undef func_8011B7A0_P
#undef func_8011BAEC
#define B_801BBE44 B_801BBE44__func_8011B520_fbcf6aee
#define B_801BBE45 B_801BBE45__func_8011B520_fbcf6aee
#define D_80164DAC D_80164DAC__func_8011B520_fbcf6aee
#define D_801BBBC4 D_801BBBC4__func_8011B520_fbcf6aee
#define D_801BBD7E D_801BBD7E__func_8011B520_fbcf6aee
#define D_801BBE44 D_801BBE44__func_8011B520_fbcf6aee
#define D_801BBE45 D_801BBE45__func_8011B520_fbcf6aee
#define D_801BBE46 D_801BBE46__func_8011B520_fbcf6aee
#define func_80108280 func_80108280__func_8011B520_fbcf6aee
#define func_8011B520_Obj func_8011B520_Obj__func_8011B520_fbcf6aee
#define func_8011B7A0 func_8011B7A0__func_8011B520_fbcf6aee
#define func_8011B7A0_F func_8011B7A0_F__func_8011B520_fbcf6aee
#define func_8011B7A0_K func_8011B7A0_K__func_8011B520_fbcf6aee
#define func_8011B7A0_M func_8011B7A0_M__func_8011B520_fbcf6aee
#define func_8011B7A0_N func_8011B7A0_N__func_8011B520_fbcf6aee
#define func_8011B7A0_O func_8011B7A0_O__func_8011B520_fbcf6aee
#define func_8011B7A0_P func_8011B7A0_P__func_8011B520_fbcf6aee
#define func_8011BAEC func_8011BAEC__func_8011B520_fbcf6aee
typedef struct func_8011B7A0_N { u8 pad0[0x19]; u8 unk19; } func_8011B7A0_N;
typedef struct func_8011B7A0_M { u8 pad0[0xC]; func_8011B7A0_N *unkC; } func_8011B7A0_M;
typedef struct func_8011B7A0_K { struct func_8011B7A0_K *unk0; func_8011B7A0_N *unk4; u8 pad8[4]; func_8011B7A0_N *unkC; u8 pad10[0xC]; func_8011B7A0_M *unk1C; } func_8011B7A0_K;
typedef struct func_8011B7A0_P {
    u8 pad0[8]; func_8011B7A0_K **unk8; func_8011B7A0_K *unkC; func_8011B7A0_K **unk10;
} func_8011B7A0_P;
extern func_8011B7A0_P D_80164DAC;
typedef struct func_8011B7A0_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} func_8011B7A0_F;
typedef struct func_8011B7A0_O {
    u8 pad0[0x14]; func_8011B7A0_F *unk14; u8 unk18; u8 unk19;
} func_8011B7A0_O;
extern func_8011B7A0_O *D_801BBBC4;
void func_8011B7A0(s32 arg0, s32 arg1);
s32 func_8011BAEC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);


typedef struct func_8011B520_Obj {
    f32 unk0, unk4, unk8, unkC, unk10;
    u8 *unk14;
    u8 unk18;
    u8 unk19;
} func_8011B520_Obj;
extern u16 D_801BBD7E;
extern u8 D_801BBE44;
extern u8 B_801BBE44;
extern u8 D_801BBE45;
extern u8 D_801BBE46;
extern u8 B_801BBE45[];
extern s32 func_80108280(void);

#define TBL ((func_8011B520_Obj ****)&D_80164DAC)

void func_8011B520(s32 arg0, s32 arg1) {
    s8 room;
    s8 sub;
    s8 l;
    s8 j;
    s8 k;
    func_8011B520_Obj *o;

    room = func_80108280() >> 8;
    sub = func_80108280() & 0xFF;
    j = 1;
    k = 1;
    arg1 = 0;
    for (; TBL[j - 1] != NULL; j++) {
        if (room == j) {
            for (; TBL[j - 1][k - 1] != NULL; k++) {
                if (sub == k) {
                    if (*TBL[j - 1][k - 1] != NULL) {
                        arg1 = 1;
                    }
                    break;
                }
            }
            break;
        }
    }
    if (arg1 != 0 && D_801BBD7E == 0) {
        for (l = 1; (l - 1)[TBL[room - 1][sub - 1]] != NULL; l++) {
            o = (l - 1)[TBL[room - 1][sub - 1]];
            if (func_8011BAEC(o->unk0, o->unk4, o->unk8, o->unkC, o->unk10) != 0) {
                switch (o->unk18) {
                case 2:
                    if (o->unk19 != 0) continue;
                case 1:
                if (room != D_801BBE44 || sub != D_801BBE45 || *o->unk14 != B_801BBE45[1]) {
                    D_801BBBC4 = (func_8011B7A0_O *)(l - 1)[TBL[room - 1][sub - 1]];
                    B_801BBE44 = room;
                    D_801BBE45 = sub;
                    D_801BBE46 = *o->unk14;
                    func_800058DC(arg0, (s32)func_8011B7A0);
                }
                return;
                }
            } else {
                continue;
            }
        }
    }
}
#undef TBL
#undef B_801BBE44
#undef B_801BBE45
#undef D_80164DAC
#undef D_801BBBC4
#undef D_801BBD7E
#undef D_801BBE44
#undef D_801BBE45
#undef D_801BBE46
#undef func_80108280
#undef func_8011B520_Obj
#undef func_8011B7A0
#undef func_8011B7A0_F
#undef func_8011B7A0_K
#undef func_8011B7A0_M
#undef func_8011B7A0_N
#undef func_8011B7A0_O
#undef func_8011B7A0_P
#undef func_8011BAEC
#define B_801BBE44 B_801BBE44__func_8011B520
#define B_801BBE45 B_801BBE45__func_8011B520
#define D_80164DAC D_80164DAC__func_8011B520
#define D_801BBBC4 D_801BBBC4__func_8011B520
#define D_801BBD7E D_801BBD7E__func_8011B520
#define D_801BBE44 D_801BBE44__func_8011B520
#define D_801BBE45 D_801BBE45__func_8011B520
#define D_801BBE46 D_801BBE46__func_8011B520
#define TBL ((func_8011B520_Obj ****)&D_80164DAC)
#define func_80108280 func_80108280__func_8011B520
#define func_8011B7A0 func_8011B7A0__func_8011B520
#define func_8011B7A0_F func_8011B7A0_F__func_8011B520
#define func_8011B7A0_K func_8011B7A0_K__func_8011B520
#define func_8011B7A0_M func_8011B7A0_M__func_8011B520
#define func_8011B7A0_N func_8011B7A0_N__func_8011B520
#define func_8011B7A0_O func_8011B7A0_O__func_8011B520
#define func_8011B7A0_P func_8011B7A0_P__func_8011B520
#define func_8011BAEC func_8011BAEC__func_8011B520
#undef TBL
#undef B_801BBE44
#undef B_801BBE45
#undef D_80164DAC
#undef D_801BBBC4
#undef D_801BBD7E
#undef D_801BBE44
#undef D_801BBE45
#undef D_801BBE46
#undef func_80108280
#undef func_8011B7A0
#undef func_8011B7A0_F
#undef func_8011B7A0_K
#undef func_8011B7A0_M
#undef func_8011B7A0_N
#undef func_8011B7A0_O
#undef func_8011B7A0_P
#undef func_8011BAEC


typedef struct func_8011B7A0_C { u8 pad0[4]; f32 unk4; } func_8011B7A0_C;
typedef struct func_8011B7A0_B { u8 pad0[0x2C]; func_8011B7A0_C *unk2C; } func_8011B7A0_B;
typedef struct func_8011B7A0_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} func_8011B7A0_F;
typedef struct func_8011B7A0_O {
    u8 pad0[0x14]; func_8011B7A0_F *unk14; u8 unk18; u8 unk19;
} func_8011B7A0_O;
typedef struct func_8011B7A0_G {
    u8 pad0[0xE0]; func_8011B7A0_B *unkE0;
    u8 pad1[0x234 - 0xE4]; u8 unk234;
    u8 pad2[0x254 - 0x235]; u8 unk254, unk255, unk256;
    u8 pad3[0x2AC - 0x257]; u8 unk2AC;
} func_8011B7A0_G;
typedef struct func_8011B7A0_N { u8 pad0[0x19]; u8 unk19; } func_8011B7A0_N;
typedef struct func_8011B7A0_M { u8 pad0[0xC]; func_8011B7A0_N *unkC; } func_8011B7A0_M;
typedef struct func_8011B7A0_L { u8 pad0[4]; func_8011B7A0_N *unk4; } func_8011B7A0_L;
typedef struct func_8011B7A0_K { struct func_8011B7A0_K *unk0; func_8011B7A0_N *unk4; u8 pad8[4]; func_8011B7A0_N *unkC; u8 pad10[0xC]; func_8011B7A0_M *unk1C; } func_8011B7A0_K;
typedef struct func_8011B7A0_P {
    u8 pad0[8]; func_8011B7A0_K **unk8; func_8011B7A0_K *unkC; func_8011B7A0_K **unk10;
} func_8011B7A0_P;

extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_80189EDC[];
extern func_8011B7A0_O *D_801BBBC4;
extern func_8011B7A0_P D_80164DAC;
#define func_8011B520 func_8011B520__decl748
extern u8 func_8011B520[];
#define G ((func_8011B7A0_G *)&D_801BBBF0)

void func_8011B7A0(s32 arg0, s32 arg1) {
    func_8011B7A0_F *f;

    if ((G->unk254 == 4) && (G->unk255 == 8) && (G->unk256 == 1)) {
        D_801BBBC4->unk14->unk8 = G->unkE0->unk2C->unk4;
        D_801BBBC4->unk14->unk18 = G->unkE0->unk2C->unk4;
    }
    f = D_801BBBC4->unk14;
    if (!(func_8011AAF4(D_80189EDC, 0x113, arg0, f->unk1, f->unk2, f->unk4, f->unk8, f->unkC, f->unk10, f->unk14, f->unk18, f->unk1C, f->unk20, f->unk24, f->unk28, -1, -1) & 0xFF)) {
        if ((G->unk254 == 3) && (G->unk255 == 1) && (G->unk256 == 1)) {
            (*D_80164DAC.unk8)->unk4->unk19 = 0;
        }
        if ((G->unk254 == 4) && (G->unk255 == 1) && (G->unk256 == 3)) {
            D_80164DAC.unkC->unk0->unkC->unk19 = 0;
        }
        if ((G->unk254 == 4) && (G->unk255 == 8) && (G->unk256 == 3)) {
            D_80164DAC.unkC->unk1C->unkC->unk19 = 0;
        }
        if ((G->unk254 == 5) && (G->unk255 == 1) && (G->unk256 == 1)) {
            (*D_80164DAC.unk10)->unk4->unk19 = 0;
        }
        if (D_801BBBC4->unk18 == 2) {
            D_801BBBC4->unk19 = 1;
            if (D_801BBBC4->unk14->unk1 == 2) {
                G->unk254 = 0;
                G->unk255 = 0;
                G->unk256 = 0;
            }
        }
        G->unk234 = 0x1E;
        G->unk2AC = 2;
        func_800058DC(arg0, (s32)func_8011B520);
    }
}
#undef func_8011B520

#define func_8002FC20 func_8002FC20__func_8011BA18

extern f32 func_8002FC20(f32);
extern s32 D_80164DE0;

s32 func_8011BA18(f32 arg0, f32 arg1, f32 arg2)
{
  f32 temp_fv0;
  s32 *new_var;
  f32 temp_fv1;
  new_var = (s32 *) (&D_80164DE0);
  if ((*((s32 *) ((*((u8 **) (((u8 *) (&D_801BBBF0)) + 0x40))) + 0x24))) == 0)
  {
    arg2 += 0;
    *new_var += 1;
    return 0;
  }
  if ((*((u8 *) (((u8 *) (&D_801BBBF0)) + 0xF5))) == 0)
  {
    *new_var += 1;
    return 0;
  }
  D_80164DE0 = 0;
  temp_fv0 = (*((f32 *) ((*((u8 **) ((*((u8 **) (((u8 *) (&D_801BBBF0)) + 0xE0))) + 0x2C))) + 0x4))) - arg0;
  temp_fv1 = (*((f32 *) ((*((u8 **) ((*((u8 **) (((u8 *) (&D_801BBBF0)) + 0xE0))) + 0x2C))) + 0xC))) - arg1;
  if (func_8002FC20((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) < arg2)
  {
    return 1;
  }
  return 0;
}
#undef func_8002FC20

#define func_8002FC20 func_8002FC20__func_8011BAEC

typedef struct func_8011BAEC_StructC {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8011BAEC_StructC;
typedef struct func_8011BAEC_StructB {
    u8 pad0[0x24];
    s32 unk24;
} func_8011BAEC_StructB;
typedef struct func_8011BAEC_StructD {
    u8 pad0[0x2C];
    func_8011BAEC_StructC *unk2C;
} func_8011BAEC_StructD;
typedef struct func_8011BAEC_Struct {
    u8 pad0[0x40];
    func_8011BAEC_StructB *unk40;
    u8 pad1[0xE0 - 0x44];
    func_8011BAEC_StructD *unkE0;
    u8 pad2[0xF5 - 0xE4];
    u8 unkF5;
} func_8011BAEC_Struct;

extern f32 func_8002FC20(f32);
extern s32 D_80164DE4;

s32 func_8011BAEC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
  int new_var;
  f32 dx;
  f32 dz;
  f32 y;
  f32 d;
  new_var = 1;
  if (((func_8011BAEC_Struct *) (&D_801BBBF0))->unk40->unk24 == 0)
  {
    D_80164DE4 += new_var;
    return 0;
 do { } while (0);
  }
  if (((func_8011BAEC_Struct *) (&D_801BBBF0))->unkF5 == 0)
  {
    D_80164DE4 += new_var;
    return 0;
  }
  D_80164DE4 = 0;
  dx = ((func_8011BAEC_Struct *) (&D_801BBBF0))->unkE0->unk2C->unk4 - arg0;
  dz = ((func_8011BAEC_Struct *) (&D_801BBBF0))->unkE0->unk2C->unkC - arg2;
  if (func_8002FC20((dx * dx) + (dz * dz)) < arg3)
  {
    y = ((func_8011BAEC_Struct *) (&D_801BBBF0))->unkE0->unk2C->unk8;
    if (arg1 < y)
    {
      d = -(arg1 - y);
    }
    else
    {
      d = arg1 - y;
    }
    if (d < arg4)
    {
      return new_var;
    }
  }
  return 0;
}
#undef func_8002FC20


#undef func_80119D38

#undef func_8011A06C

/* Original readonly objects; named loads retain their original addresses. */




static const unsigned char rodata_80119C20_80189B50[] = {
    0x2A, 0x45, 0x52, 0x52, 0x4F, 0x52, 0x2A, 0x20, 0x63, 0x61, 0x6D, 0x65, 0x72, 0x61, 0x5F, 0x73,
    0x65, 0x74, 0x5F, 0x70, 0x6F, 0x73, 0x69, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x3A, 0x20, 0x44, 0x69,
    0x73, 0x74, 0x61, 0x6E, 0x63, 0x65, 0x20, 0x69, 0x73, 0x20, 0x7A, 0x65, 0x72, 0x6F, 0x2E, 0x00,
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x67, 0x77, 0x2E, 0x63, 0x61, 0x6D, 0x65, 0x72,
    0x61, 0x5F, 0x5B, 0x78, 0x79, 0x7A, 0x5D, 0x65, 0x79, 0x65, 0x5B, 0x25, 0x64, 0x5D, 0x20, 0x3D,
    0x20, 0x28, 0x25, 0x66, 0x2C, 0x20, 0x25, 0x66, 0x2C, 0x20, 0x25, 0x66, 0x29, 0x0A, 0x00, 0x00,
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x67, 0x77, 0x2E, 0x63, 0x61, 0x6D, 0x65, 0x72,
    0x61, 0x5F, 0x5B, 0x78, 0x79, 0x7A, 0x5D, 0x61, 0x74, 0x5B, 0x25, 0x64, 0x5D, 0x20, 0x20, 0x3D,
    0x20, 0x28, 0x25, 0x66, 0x2C, 0x20, 0x25, 0x66, 0x2C, 0x20, 0x25, 0x66, 0x29, 0x0A, 0x00, 0x00,
    0x2A, 0x45, 0x52, 0x52, 0x4F, 0x52, 0x2A, 0x20, 0x63, 0x61, 0x6D, 0x65, 0x72, 0x61, 0x5F, 0x73,
    0x65, 0x74, 0x5F, 0x66, 0x6F, 0x76, 0x79, 0x20, 0x3A, 0x20, 0x4F, 0x75, 0x74, 0x20, 0x6F, 0x66,
    0x20, 0x72, 0x61, 0x6E, 0x67, 0x65, 0x2E, 0x00, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20,
    0x67, 0x77, 0x2E, 0x63, 0x61, 0x6D, 0x65, 0x72, 0x61, 0x5F, 0x66, 0x6F, 0x76, 0x79, 0x5B, 0x25,
    0x64, 0x5D, 0x20, 0x3D, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x63, 0x61, 0x6D, 0x65,
    0x72, 0x61, 0x5F, 0x6D, 0x6F, 0x76, 0x65, 0x5F, 0x73, 0x6D, 0x6F, 0x6F, 0x74, 0x68, 0x5F, 0x65,
    0x6E, 0x64, 0x0A, 0x00, 0xCB, 0xDC, 0xB4, 0xD8, 0xBF, 0xF4, 0xA4, 0xF2, 0xB8, 0xC6, 0xA4, 0xF3,
    0xA4, 0xC0, 0xA5, 0xD5, 0xA5, 0xA1, 0xA5, 0xA4, 0xA5, 0xEB, 0xA1, 0xA2, 0xB9, 0xD4, 0x20, 0x3D,
    0x0A, 0x20, 0x20, 0x20, 0x20, 0x25, 0x73, 0x2C, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xC2, 0xBE, 0xA5, 0xD7, 0xA5, 0xED, 0xA5, 0xBB, 0xA5, 0xB9, 0xA4, 0xC7, 0xA1, 0xA2, 0xA5, 0xAB,
    0xA5, 0xE1, 0xA5, 0xE9, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xC3, 0xE6, 0xA4, 0xC7,
    0xA4, 0xB9, 0xA1, 0xA3, 0x28, 0x31, 0x29, 0x20, 0xC2, 0xBE, 0x28, 0x25, 0x78, 0x29, 0x20, 0xBC,
    0xAB, 0x28, 0x25, 0x78, 0x29, 0x0A, 0x00, 0x00, 0xBD, 0xD6, 0xBB, 0xFE, 0xC0, 0xDA, 0xC2, 0xD8,
    0xA4, 0xCE, 0xA4, 0xC8, 0xA4, 0xAD, 0xA4, 0xCF, 0xA1, 0xA2, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8,
    0xA4, 0xA8, 0xC3, 0xE6, 0xA4, 0xF2, 0xB6, 0xAF, 0xC0, 0xA9, 0xA5, 0xAD, 0xA5, 0xE3, 0xA5, 0xF3,
    0xA5, 0xBB, 0xA5, 0xEB, 0xA4, 0xB9, 0xA4, 0xEB, 0xA1, 0xA3, 0x0A, 0x00, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0xBD, 0xAA, 0xA4, 0xEF, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB,
    0xA4, 0xAB, 0xA4, 0xE9, 0xA1, 0xA2, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xCA, 0xFD,
    0xCB, 0xA1, 0xA4, 0xF2, 0xB9, 0xB9, 0xBF, 0xB7, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0xA1, 0xA3,
    0x0A, 0x00, 0x00, 0x00, 0xA4, 0xDE, 0xA4, 0xC0, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8,
    0xC3, 0xE6, 0xA4, 0xC0, 0xA4, 0xAB, 0xA4, 0xE9, 0xA1, 0xA2, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8,
    0xA4, 0xA8, 0xCA, 0xFD, 0xCB, 0xA1, 0xA4, 0xCF, 0xB9, 0xB9, 0xBF, 0xB7, 0xA4, 0xB7, 0xA4, 0xDE,
    0xA4, 0xBB, 0xA4, 0xF3, 0xA1, 0xA3, 0x0A, 0x00, 0x49, 0x4E, 0x20, 0x20, 0x3A, 0x20, 0x25, 0x64,
    0x20, 0x3A, 0x20, 0x63, 0x61, 0x6D, 0x65, 0x72, 0x61, 0x5F, 0x63, 0x68, 0x61, 0x6E, 0x67, 0x65,
    0x45, 0x58, 0x28, 0x25, 0x64, 0x2C, 0x20, 0x25, 0x64, 0x2C, 0x20, 0x2E, 0x2E, 0x2E, 0x0A, 0x00,
    0xC0, 0xDA, 0xC2, 0xD8, 0xC3, 0xE6, 0xA4, 0xC7, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xC8, 0xA4, 0xAD,
    0xA4, 0xCF, 0xA1, 0xA2, 0xB9, 0xB9, 0xBF, 0xB7, 0xBB, 0xD8, 0xBC, 0xA8, 0xA4, 0xF2, 0xA4, 0xB9,
    0xA4, 0xEB, 0x0A, 0x00, 0xBD, 0xD6, 0xBB, 0xFE, 0xC0, 0xDA, 0xC2, 0xD8, 0xA4, 0xCE, 0xA4, 0xC8,
    0xA4, 0xAD, 0xA4, 0xCF, 0xA1, 0xA2, 0xBC, 0xC2, 0xBA, 0xDD, 0xA4, 0xCE, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0xBD, 0xAA, 0xCE, 0xBB, 0xA4, 0xF2, 0xC2, 0xD4, 0xA4, 0xBF, 0xA4, 0xBA,
    0xA4, 0xCB, 0xA1, 0xA2, 0xC0, 0xDA, 0xC2, 0xD8, 0xBD, 0xAA, 0xCE, 0xBB, 0xA4, 0xF2, 0xCA, 0xD6,
    0xA4, 0xB9, 0x0A, 0x00, 0xC0, 0xDA, 0xC2, 0xD8, 0xC3, 0xE6, 0xA4, 0xCB, 0xA4, 0xB9, 0xA4, 0xEB,
    0x0A, 0x00, 0x00, 0x00, 0xC0, 0xDA, 0xC2, 0xD8, 0xC3, 0xE6, 0xA4, 0xCE, 0xA4, 0xC8, 0xA4, 0xAD,
    0xA4, 0xCF, 0xA1, 0xA2, 0xC0, 0xDA, 0xC2, 0xD8, 0xBE, 0xF5, 0xB6, 0xB7, 0xA4, 0xF2, 0xA5, 0xC1,
    0xA5, 0xA7, 0xA5, 0xC3, 0xA5, 0xAF, 0xA4, 0xB9, 0xA4, 0xEB, 0x0A, 0x00, 0xC0, 0xDA, 0xC2, 0xD8,
    0xBD, 0xAA, 0xCE, 0xBB, 0xA4, 0xCB, 0xA4, 0xB9, 0xA4, 0xEB, 0x0A, 0x00, 0xC2, 0xBE, 0xA5, 0xD7,
    0xA5, 0xED, 0xA5, 0xBB, 0xA5, 0xB9, 0xA4, 0xC7, 0xA1, 0xA2, 0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xC3, 0xE6, 0xA4, 0xC7, 0xA4, 0xB9, 0xA1, 0xA3,
    0x28, 0x32, 0x29, 0x20, 0xC2, 0xBE, 0x28, 0x25, 0x78, 0x29, 0x20, 0xBC, 0xAB, 0x28, 0x25, 0x78,
    0x29, 0x0A, 0x00, 0x00, 0x4F, 0x55, 0x54, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x20, 0x3A, 0x20, 0x63,
    0x61, 0x6D, 0x65, 0x72, 0x61, 0x5F, 0x63, 0x68, 0x61, 0x6E, 0x67, 0x65, 0x45, 0x58, 0x28, 0x25,
    0x64, 0x2C, 0x20, 0x25, 0x64, 0x2C, 0x20, 0x2E, 0x2E, 0x2E, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00,
};
static const unsigned char rodata_80119C20_80189EB8[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file008/80119C20 */
/* hh-placed-function func_8011A1B8 */
/* hh-placed-function func_8011A2D8 */
/* hh-placed-function func_8011A878 */
/* hh-placed-function func_8011AAF4 */
/* hh-rodata-layout [880,[[0,0,816],[816,872,8],[824,816,56]]] */
