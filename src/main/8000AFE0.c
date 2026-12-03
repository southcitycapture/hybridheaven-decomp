#include "common.h"


extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

#define M(o) (((f32 *)arg0)[(o) / 4])

void func_8000AFE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 t2;

    sx = func_8001EAD0(*((s16 *)&arg4 + 1));
    cx = func_8001EB64(*((s16 *)&arg4 + 1));
    sy = func_8001EAD0(*((s16 *)&arg5 + 1));
    cy = func_8001EB64(*((s16 *)&arg5 + 1));
    sz = func_8001EAD0(*((s16 *)&arg6 + 1));
    cz = func_8001EB64(*((s16 *)&arg6 + 1));
    M(0x0) = cy * cz;
    M(0x4) = cy * sz;
    M(0x8) = -sy;
    M(0x10) = sx * sy * cz - cx * sz;
    M(0x14) = sx * sy * sz + cx * cz;
    t2 = cx * sy;
    M(0x18) = sx * cy;
    M(0x20) = t2 * cz + sx * sz;
    M(0x24) = t2 * sz - sx * cz;
    M(0x28) = cx * cy;
    M(0x30) = *(f32 *)&arg1;
    M(0x34) = *(f32 *)&arg2;
    M(0x38) = *(f32 *)&arg3;
    M(0xC) = M(0x1C) = M(0x2C) = 0.0f;
    M(0x3C) = 1.0f;
    if (arg7 != 1.0f) {
        M(0x0) *= arg7;
        M(0x4) *= arg7;
        M(0x8) *= arg7;
    }
    if (arg8 != 1.0f) {
        M(0x10) *= arg8;
        M(0x14) *= arg8;
        M(0x18) *= arg8;
    }
    if (arg9 != 1.0f) {
        M(0x20) *= arg9;
        M(0x24) *= arg9;
        M(0x28) *= arg9;
    }
}

#define func_8000AFE0 func_8000AFE0__func_8000B1E8

struct func_8000B1E8_Sub {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct func_8000B1E8_Outer {
    u8 pad[0x2C];
    struct func_8000B1E8_Sub *unk2C;
    struct func_8000B1E8_Sub *unk30;
};

extern void func_8000AFE0(s32, s32, s32, s32, s32, s32, s32, f32, f32, f32);

void func_8000B1E8(s32 arg0, struct func_8000B1E8_Outer *arg1) {
    struct func_8000B1E8_Sub *var_v0;

    if (arg1->unk2C != NULL) {
        var_v0 = arg1->unk2C;
    } else {
        var_v0 = arg1->unk30;
    }
    func_8000AFE0(arg0, var_v0->unk4, var_v0->unk8, var_v0->unkC, var_v0->unk10, var_v0->unk12, var_v0->unk14, var_v0->unk18, var_v0->unk1C, var_v0->unk20);
}
#undef func_8000AFE0


void func_8000B258(s32 arg0, void *arg1) {
#define a ((f32 (*)[4])arg0)
#define b ((f32 (*)[4])arg1)
    f32 t[4][4];

    t[0][0] = b[0][0]*a[0][0] + b[1][0]*a[0][1] + b[2][0]*a[0][2];
    t[0][1] = b[0][1]*a[0][0] + b[1][1]*a[0][1] + b[2][1]*a[0][2];
    t[0][2] = b[0][2]*a[0][0] + b[1][2]*a[0][1] + b[2][2]*a[0][2];
    t[1][0] = b[0][0]*a[1][0] + b[1][0]*a[1][1] + b[2][0]*a[1][2];
    t[1][1] = b[0][1]*a[1][0] + b[1][1]*a[1][1] + b[2][1]*a[1][2];
    t[1][2] = b[0][2]*a[1][0] + b[1][2]*a[1][1] + b[2][2]*a[1][2];
    t[2][0] = b[0][0]*a[2][0] + b[1][0]*a[2][1] + b[2][0]*a[2][2];
    t[2][1] = b[0][1]*a[2][0] + b[1][1]*a[2][1] + b[2][1]*a[2][2];
    t[2][2] = b[0][2]*a[2][0] + b[1][2]*a[2][1] + b[2][2]*a[2][2];
    t[3][0] = b[0][0]*a[3][0] + b[1][0]*a[3][1] + b[2][0]*a[3][2] + b[3][0]*a[3][3];
    t[3][1] = b[0][1]*a[3][0] + b[1][1]*a[3][1] + b[2][1]*a[3][2] + b[3][1]*a[3][3];
    t[3][2] = b[0][2]*a[3][0] + b[1][2]*a[3][1] + b[2][2]*a[3][2] + b[3][2]*a[3][3];
    a[0][0] = t[0][0];
    a[0][1] = t[0][1];
    a[0][2] = t[0][2];
    a[1][0] = t[1][0];
    a[1][1] = t[1][1];
    a[1][2] = t[1][2];
    a[2][0] = t[2][0];
    a[2][1] = t[2][1];
    a[2][2] = t[2][2];
    a[3][0] = t[3][0];
    a[3][1] = t[3][1];
    a[3][2] = t[3][2];
    a[0][3] = 0.0f;
    a[1][3] = 0.0f;
    a[2][3] = 0.0f;
    a[3][3] = 1.0f;
}
#undef a
#undef b

#define func_8000B258 func_8000B258__func_8000B578
#define func_8000B67C func_8000B67C__func_8000B578

extern void func_8000B258(s32, void *);
extern void func_8000B67C(s32, void *);

void func_8000B578(s32 arg0, s32 *arg1) {
    s32 sp18[0x40 / 4];

    func_8000B67C(arg1[7], sp18);
    func_8000B258(arg0, sp18);
}
#undef func_8000B258
#undef func_8000B67C



void func_8000B5AC(f32 mf[4][4], s32 *m) {
    s32 i;
    s32 e1, e2;
    s32 *ai, *af;

    ai = m;
    af = m + 8;

    for (i = 0; i != 4; i++) {
        e1 = (s32)(mf[i][0] * (f32)0x00010000);
        e2 = (s32)(mf[i][1] * (f32)0x00010000);
        *(ai++) = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff);
        *(af++) = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff);
        e1 = (s32)(mf[i][2] * (f32)0x00010000);
        e2 = (s32)(mf[i][3] * (f32)0x00010000);
        *(ai++) = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff);
        *(af++) = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff);
    }
    for (i = 0; i < 0; i++) {
    }
}



void func_8000B67C(s32 arg0, void *arg1) {
    u32 e[4];
    u32 *a;
    u32 *b;
    f32 *o;
    s32 i;

    a = (u32 *)arg0;
    b = a + 8;
    for (i = 0, o = (f32 *)arg1; i != 4; i += 2) {
        e[1] = (a[0] & 0xFFFF0000) | ((b[0] >> 16) & 0xFFFF);
        e[0] = ((a[0] << 16) & 0xFFFF0000) | (b[0] & 0xFFFF);
        o[0] = (f32)*(s32 *)&e[1] * 0.000015258789f;
        o[1] = (f32)*(s32 *)&e[0] * 0.000015258789f;
        e[1] = (a[1] & 0xFFFF0000) | ((b[1] >> 16) & 0xFFFF);
        e[0] = ((a[1] << 16) & 0xFFFF0000) | (b[1] & 0xFFFF);
        o[2] = (f32)*(s32 *)&e[1] * 0.000015258789f;
        o[3] = (f32)*(s32 *)&e[0] * 0.000015258789f;
        e[1] = (a[2] & 0xFFFF0000) | ((b[2] >> 16) & 0xFFFF);
        e[0] = ((a[2] << 16) & 0xFFFF0000) | (b[2] & 0xFFFF);
        o[4] = (f32)*(s32 *)&e[1] * 0.000015258789f;
        o[5] = (f32)*(s32 *)&e[0] * 0.000015258789f;
        e[1] = (a[3] & 0xFFFF0000) | ((b[3] >> 16) & 0xFFFF);
        e[0] = ((a[3] << 16) & 0xFFFF0000) | (b[3] & 0xFFFF);
        o[6] = (f32)*(s32 *)&e[1] * 0.000015258789f;
        o[7] = (f32)*(s32 *)&e[0] * 0.000015258789f;
        a += 4;
        b += 4;
        o += 8;
    }
}

s32 func_8001EF38(f32, f32);
extern void *D_80089460;

struct func_8000B83C_StructA {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
};

struct func_8000B83C_StructB {
    u8 pad[0x2C];
    void *unk2C;
    void *unk30;
};

struct func_8000B83C_StructC {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct func_8000B83C_StructD {
    u8 pad[0x2C];
    struct func_8000B83C_StructC *unk2C;
};

f32 func_8002FC20(f32, f32);

#define func_8000B83C_StructA func_8000B83C_StructA__func_8000B83C
#define func_8000B83C_StructB func_8000B83C_StructB__func_8000B83C
#define func_8000B83C_StructC func_8000B83C_StructC__func_8000B83C
#define func_8000B83C_StructD func_8000B83C_StructD__func_8000B83C


struct func_8000B83C_StructA {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
};
struct func_8000B83C_StructB {
    u8 pad[0x2C];
    void *unk2C;
    void *unk30;
};
struct func_8000B83C_StructC {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct func_8000B83C_StructD {
    u8 pad[0x2C];
    struct func_8000B83C_StructC *unk2C;
};

void func_8000B83C(struct func_8000B83C_StructB *arg0)
{
    f32 sp24;
    f32 sp20;
    struct func_8000B83C_StructA *sp1C;
    s16 angle;
    void *temp_v0;
    temp_v0 = arg0->unk2C;
    if (temp_v0 != 0) {
        sp1C = temp_v0;
    } else {
        sp1C = arg0->unk30;
    }
    sp24 = ((struct func_8000B83C_StructD *) D_80089460)->unk2C->unk3C - ((struct func_8000B83C_StructD *) D_80089460)->unk2C->unk30;
    sp20 = ((struct func_8000B83C_StructD *) D_80089460)->unk2C->unk44 - ((struct func_8000B83C_StructD *) D_80089460)->unk2C->unk38;
    angle = func_8001EF38(sp24, sp20);
    sp1C->unk12 = (angle + 0x1000) & 0x1FFF;
    sp1C->unk10 = func_8001EF38(((struct func_8000B83C_StructD *) D_80089460)->unk2C->unk40 - ((struct func_8000B83C_StructD *) D_80089460)->unk2C->unk34, func_8002FC20((sp24 * sp24) + (sp20 * sp20), sp20));
}
#undef func_8000B83C_StructA
#undef func_8000B83C_StructB
#undef func_8000B83C_StructC
#undef func_8000B83C_StructD


typedef struct func_8000B8F0_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x18];
    void *unk2C;
    void *unk30;
} func_8000B8F0_Struct;

typedef struct func_8000B8F0_StructB {
    u8 pad0[0x2C];
    void *unk2C;
} func_8000B8F0_StructB;

typedef struct func_8000B8F0_StructC {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad1[0x4];
    f32 unk44;
} func_8000B8F0_StructC;


void func_8000B8F0(func_8000B8F0_Struct *arg0)
{
  void *temp_v0;
  func_8000B8F0_StructC *temp_v0_2;
  void *var_v1;
  void *sp1C;
  temp_v0 = arg0->unk2C;
  if (temp_v0 != 0)
  {
    var_v1 = temp_v0;
  }
  else
  {
    var_v1 = arg0->unk30;
  }
  temp_v0_2 = ((func_8000B8F0_StructB *) D_80089460)->unk2C;
  sp1C = var_v1;
  ((func_8000B8F0_Struct *) sp1C)->unk12 = (s16) ((((short) func_8001EF38(temp_v0_2->unk3C - temp_v0_2->unk30, temp_v0_2->unk44 - temp_v0_2->unk38)) + 0x1000) & 0x1FFF);
  ((func_8000B8F0_Struct *) sp1C)->unk10 = 0;
}

#define func_8000C3B0 func_8000C3B0__func_8000B960

extern void *func_8000C3B0();

struct func_8000B960_C {
    s32 a, b, c;
};
struct func_8000B960_E {
    u8 a, b;
};
struct func_8000B960_A {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[9];
    struct func_8000B960_D *unk2C;
};
struct func_8000B960_D {
    u16 unk0;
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
    s32 unk24;
    s32 unk28;
    u16 unk2C;
    u8 pad2E[2];
    void *unk30;
    s32 unk34;
    u8 pad38[2];
    u8 unk3A;
    u8 pad3B[5];
    s32 unk40;
    s32 unk44;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 pad4C[4];
    f32 unk50;
    s32 unk54;
    s16 unk58;
    u8 pad5A[2];
    struct func_8000B960_C unk5C;
    struct func_8000B960_E unk68;
    u8 pad6A[2];
    s16 unk6C;
    u8 pad6E[2];
    f32 unk70;
    s16 unk74;
    u8 pad76[0x22];
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
};
struct func_8000B960_B {
    f32 unk0, unk4, unk8;
    s16 unkC, unkE, unk10;
    u8 pad12[2];
    s32 unk14;
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u16 unk20;
    u8 pad22[2];
    struct func_8000B960_C unk24;
    f32 unk30, unk34, unk38;
    struct func_8000B960_E unk3C;
};

#undef func_8000C3B0
#define func_8000B960_A func_8000B960_A__func_8000B960_1c8117d5
#define func_8000B960_B func_8000B960_B__func_8000B960_1c8117d5
#define func_8000B960_C func_8000B960_C__func_8000B960_1c8117d5
#define func_8000B960_D func_8000B960_D__func_8000B960_1c8117d5
#define func_8000B960_E func_8000B960_E__func_8000B960_1c8117d5
#define func_8000C3B0 func_8000C3B0__func_8000B960_1c8117d5
#define func_8000C3B0_Struct func_8000C3B0_Struct__func_8000B960_1c8117d5
#define func_8000C3B0_Sub func_8000C3B0_Sub__func_8000B960_1c8117d5
extern void *func_8000C3B0();
struct func_8000C3B0_Sub {
    u8 pad[0x24];
    u32 unk24;
};
struct func_8000C3B0_Struct {
    u8 pad[0x2C];
    struct func_8000C3B0_Sub *unk2C;
    struct func_8000C3B0_Sub *unk30;
};


struct func_8000B960_C { s32 a, b, c; };
struct func_8000B960_E { u8 a, b; };
struct func_8000B960_A {
    u8 pad0[0x22]; u8 unk22; u8 pad1[9];
    struct func_8000B960_D *unk2C;
};
struct func_8000B960_D {
    u16 unk0; f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24, unk28; u16 unk2C; u8 pad2E[2];
    void *unk30; s32 unk34; u8 pad38[2]; u8 unk3A; u8 pad3B[5];
    s32 unk40, unk44; u8 unk48, unk49, unk4A, unk4B; u8 pad4C[4];
    f32 unk50; s32 unk54; s16 unk58; u8 pad5A[2];
    struct func_8000B960_C unk5C; struct func_8000B960_E unk68;
    u8 pad6A[2]; s16 unk6C; u8 pad6E[2]; f32 unk70; s16 unk74;
    u8 pad76[0x22]; f32 unk98, unk9C, unkA0, unkA4, unkA8, unkAC;
};
struct func_8000B960_B {
    f32 unk0, unk4, unk8; s16 unkC, unkE, unk10; u8 pad12[2];
    s32 unk14; u16 unk18; u8 pad1A[2]; s32 unk1C; u16 unk20;
    u8 pad22[2]; struct func_8000B960_C unk24;
    f32 unk30, unk34, unk38; struct func_8000B960_E unk3C;
};

void func_8000B960(struct func_8000B960_A *arg0, struct func_8000B960_B *arg1) {
    struct func_8000B960_D *v;
    f32 t;

    t = 0.0f;
    arg0->unk22 = 1;
    v = arg0->unk2C;
    v->unk4 = arg1->unk0;
    v->unk8 = arg1->unk4;
    v->unkC = arg1->unk8;
    v->unk10 = arg1->unkC;
    v->unk12 = arg1->unkE;
    v->unk14 = arg1->unk10;
    v->unk24 = arg1->unk14;
    v->unk0 = arg1->unk18;
    v->unk28 = arg1->unk1C;
    v->unk30 = func_8000C3B0((struct func_8000C3B0_Struct *)arg0);
    v->unk34 = 0;
    v->unk3A = 0;
    v->unk2C = arg1->unk20;
    if (arg1->unk34 != t) {
        v->unk18 = arg1->unk30;
        v->unk1C = arg1->unk34;
        v->unk20 = arg1->unk38;
    } else {
        if (arg1->unk30 != t) {
            v->unk18 = v->unk1C = v->unk20 = arg1->unk30;
        } else {
            v->unk18 = v->unk1C = v->unk20 = 1.0f;
        }
    }
    v->unk50 = t;
    v->unk54 = 0;
    v->unk58 = 0;
    v->unk40 = 0;
    v->unk44 = 0;
    v->unk5C = arg1->unk24;
    v->unk68.a = arg1->unk3C.a;
    v->unk68.b = arg1->unk3C.b;
    v->unk6C = 0;
    v->unk70 = t;
    v->unk74 = 0;
    v->unk98 = t;
    v->unk9C = t;
    v->unkA0 = t;
    v->unkA4 = t;
    v->unkA8 = t;
    v->unkAC = t;
    v->unk48 = 0;
    v->unk49 = 0;
    v->unk4A = 0;
    v->unk4B = 0xFF;
}
#undef func_8000B960_A
#undef func_8000B960_B
#undef func_8000B960_C
#undef func_8000B960_D
#undef func_8000B960_E
#undef func_8000C3B0
#undef func_8000C3B0_Struct
#undef func_8000C3B0_Sub
#define func_8000C3B0 func_8000C3B0__func_8000B960
#undef func_8000C3B0

#define func_8000C3B0 func_8000C3B0__func_8000BAD8

struct func_8000BAD8_A {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct func_8000BAD8_B *unk30;
};
struct func_8000BAD8_B {
    u16 unk0;
    u8 pad2[2];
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
    s32 unk24;
    s32 unk28;
    u16 unk2C;
    u8 pad2E[2];
    void *unk30;
    s32 unk34;
    u8 pad38[2];
    u8 unk3A;
    u8 pad3B[5];
    s32 unk40;
    u8 pad44[4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct func_8000BAD8_C {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[2];
    s32 unk14;
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u16 unk20;
    u8 pad22[0xE];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
extern void *func_8000C3B0();

void func_8000BAD8(struct func_8000BAD8_A *arg0, struct func_8000BAD8_C *arg1)
{
  struct func_8000BAD8_B *v;
  f32 t;
  f32 z = 0.0f;
  arg0->unk22 = 1;
  v = arg0->unk30;
  v->unk4 = arg1->unk0;
  v->unk8 = arg1->unk4;
  v->unkC = arg1->unk8;
  v->unk10 = arg1->unkC;
  v->unk12 = arg1->unkE;
  v->unk14 = arg1->unk10;
  v->unk24 = arg1->unk14;
  v->unk0 = arg1->unk18;
  v->unk2C = arg1->unk20;
  v->unk28 = arg1->unk1C;
  v->unk30 = func_8000C3B0();
  v->unk34 = 0;
  v->unk3A = 0;
  if (arg1->unk34 != z)
  {
    v->unk18 = arg1->unk30;
    v->unk1C = arg1->unk34;
    v->unk20 = arg1->unk38;
  }
  else
  {
    ;
    if (arg1->unk30 != z)
    {
      v->unk20 = (t = arg1->unk30);
      v->unk1C = t;
      v->unk18 = t;
    }
    else
    {
      t = 1.0f;
      v->unk20 = t;
      v->unk1C = t;
      v->unk18 = t;
    }
  }
  v->unk40 = 0;
  v->unk48 = 0;
  v->unk49 = 0;
  v->unk4A = 0;
  v->unk4B = 0xFF;
}
#undef func_8000C3B0


extern s32 func_8001F290(u32);

struct func_8000BBF4_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
extern struct func_8000BBF4_Struct D_800892B0[];

#define D_800892B0 D_800892B0__func_8000BBF4
#define func_8000BBF4_Struct func_8000BBF4_Struct__func_8000BBF4
struct func_8000BBF4_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
extern struct func_8000BBF4_Struct D_800892B0[];


#define DPRINT(args)

void func_8000BBF4(u16 arg0) {
    D_800892B0->start1 = func_8001F290(arg0 << 6);
    if (D_800892B0->start1) {
        DPRINT((D_800892B0->start1));
    }
    D_800892B0->end1 = D_800892B0->start1 + (arg0 << 6);
    D_800892B0->start2 = func_8001F290(arg0 << 6);
    if (D_800892B0->start2) {
        DPRINT((D_800892B0->start2));
    }
    D_800892B0->end2 = D_800892B0->start2 + (arg0 << 6);
}
#undef DPRINT
#undef D_800892B0
#undef func_8000BBF4_Struct


struct func_8000BC5C_Struct {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[4];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
};

void func_8000BC5C(struct func_8000BC5C_Struct *arg0) {
    arg0->unk6 = 0;
    arg0->unkC = 0xFF;
    arg0->unkD = 0xFF;
    arg0->unkE = 0xFF;
    arg0->unkF = 0xFF;
}

#define func_8000BBF4_Struct func_8000BBF4_Struct__func_8000BC78
#define func_8000BC5C func_8000BC5C__func_8000BC78
#define func_8000BC5C_Struct func_8000BC5C_Struct__func_8000BC78
struct func_8000BBF4_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
typedef struct func_8000C4A8_StructCmd { u32 w0, w1; } func_8000C4A8_StructCmd;
extern func_8000C4A8_StructCmd *D_8008D5BC;
struct func_8000BC5C_Struct {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[4];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
};
void func_8000BC5C(struct func_8000BC5C_Struct *arg0);


typedef struct func_8000BC78_Vtx {
    s16 x;
    s16 y;
    s16 z;
    u16 flag;
    s16 s;
    s16 t;
    u8 cn[4];
} func_8000BC78_Vtx;

typedef struct func_8000BC78_Tile {
    s32 img;
    u8 flags;
    u8 width;
    u8 height;
    u8 pal;
    s16 x;
    s16 y;
} func_8000BC78_Tile;

typedef struct func_8000BC78_Header {
    u8 pad0[2];
    u16 count;
    u8 fmt;
    u8 pad5[7];
    func_8000BC78_Tile tiles[1];
} func_8000BC78_Header;

typedef struct func_8000BC78_Sub {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
} func_8000BC78_Sub;

typedef struct func_8000BC78_Arg {
    u8 pad0[0x2C];
    func_8000BC78_Sub *unk2C;
    func_8000BC78_Sub *unk30;
} func_8000BC78_Arg;

typedef struct func_8000BC78_Global {
    u8 pad0[0x4290];
    func_8000BC78_Vtx *vtx;
} func_8000BC78_Global;
extern func_8000BC78_Header *func_8000522C(u16, s32);

#define gVtxPtr (((func_8000BC78_Global *)D_800892B0)->vtx)

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

#define G_IM_FMT_CI 2
#define G_IM_SIZ_4b 0
#define G_IM_SIZ_8b 1
#define G_IM_SIZ_16b 2
#define G_IM_SIZ_8b_LOAD_BLOCK G_IM_SIZ_16b
#define G_IM_SIZ_8b_INCR 1
#define G_IM_SIZ_8b_SHIFT 1
#define G_IM_SIZ_8b_BYTES 1
#define G_IM_SIZ_8b_LINE_BYTES G_IM_SIZ_8b_BYTES
#define G_TX_LOADTILE 7
#define G_TX_RENDERTILE 0
#define G_TX_CLAMP 2
#define G_TX_WRAP 0
#define G_TX_MIRROR 1
#define G_TX_NOLOD 0
#define G_TX_DXT_FRAC 11
#define G_TX_LDBLK_MAX_TXL 2047
#define G_TEXTURE_IMAGE_FRAC 2
#define G_SETTIMG 0xFD
#define G_SETTILE 0xF5
#define G_LOADBLOCK 0xF3
#define G_SETTILESIZE 0xF2
#define G_LOADTLUT 0xF0
#define G_RDPLOADSYNC 0xE6
#define G_RDPPIPESYNC 0xE7
#define G_RDPTILESYNC 0xE8

#define gDPNoParam(pkt, cmd)                                   \
    {                                                          \
        func_8000C4A8_StructCmd *_g = (func_8000C4A8_StructCmd *)(pkt); \
        _g->w0 = _SHIFTL(cmd, 24, 8);                          \
        _g->w1 = 0;                                            \
    }

#define gDPLoadSync(pkt) gDPNoParam(pkt, G_RDPLOADSYNC)
#define gDPPipeSync(pkt) gDPNoParam(pkt, G_RDPPIPESYNC)
#define gDPTileSync(pkt) gDPNoParam(pkt, G_RDPTILESYNC)

#define gDPSetTextureImage(pkt, f, s, w, i)                                                   \
    {                                                                                         \
        func_8000C4A8_StructCmd *_g = (func_8000C4A8_StructCmd *)(pkt);                       \
        _g->w0 = _SHIFTL(G_SETTIMG, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w)-1, 0, 12); \
        _g->w1 = (u32)(i);                                                                    \
    }

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    {                                                                                     \
        func_8000C4A8_StructCmd *_g = (func_8000C4A8_StructCmd *)(pkt);                   \
        _g->w0 = _SHIFTL(G_SETTILE, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) |  \
                 _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9);                               \
        _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) |   \
                 _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) |    \
                 _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4);                            \
    }

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt)                                           \
    {                                                                                         \
        func_8000C4A8_StructCmd *_g = (func_8000C4A8_StructCmd *)(pkt);                       \
        _g->w0 = (_SHIFTL(G_LOADBLOCK, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12));  \
        _g->w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL((MIN(lrs, G_TX_LDBLK_MAX_TXL)), 12, 12) | _SHIFTL(dxt, 0, 12)); \
    }

#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt)                       \
    {                                                                              \
        func_8000C4A8_StructCmd *_g = (func_8000C4A8_StructCmd *)(pkt);            \
        _g->w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12);   \
        _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); \
    }

#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, G_SETTILESIZE, t, uls, ult, lrs, lrt)

#define gDPLoadTLUTCmd(pkt, tile, count)                                 \
    {                                                                    \
        func_8000C4A8_StructCmd *_g = (func_8000C4A8_StructCmd *)(pkt);  \
        _g->w0 = _SHIFTL(G_LOADTLUT, 24, 8);                             \
        _g->w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10);      \
    }

#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << G_TX_DXT_FRAC) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << G_TX_DXT_FRAC) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPLoadTextureBlock(pkt, timg, fmt, siz, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
    {                                                                                     \
        gDPSetTextureImage(pkt, fmt, siz##_LOAD_BLOCK, 1, timg);                          \
        gDPSetTile(pkt, fmt, siz##_LOAD_BLOCK, 0, 0, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadSync(pkt);                                                                 \
        gDPLoadBlock(pkt, G_TX_LOADTILE, 0, 0, (((width) * (height) + siz##_INCR) >> siz##_SHIFT) - 1, \
                     CALC_DXT(width, siz##_BYTES));                                       \
        gDPPipeSync(pkt);                                                                 \
        gDPSetTile(pkt, fmt, siz, (((width) * siz##_LINE_BYTES) + 7) >> 3, 0, G_TX_RENDERTILE, pal, cmt, maskt, \
                   shiftt, cms, masks, shifts);                                           \
        gDPSetTileSize(pkt, G_TX_RENDERTILE, 0, 0, ((width) - 1) << G_TEXTURE_IMAGE_FRAC, \
                       ((height) - 1) << G_TEXTURE_IMAGE_FRAC)                            \
    }

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
    {                                                                                     \
        gDPSetTextureImage(pkt, fmt, G_IM_SIZ_16b, 1, timg);                              \
        gDPSetTile(pkt, fmt, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadSync(pkt);                                                                 \
        gDPLoadBlock(pkt, G_TX_LOADTILE, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
        gDPPipeSync(pkt);                                                                 \
        gDPSetTile(pkt, fmt, G_IM_SIZ_4b, ((((width) >> 1) + 7) >> 3), 0, G_TX_RENDERTILE, pal, cmt, maskt, \
                   shiftt, cms, masks, shifts);                                           \
        gDPSetTileSize(pkt, G_TX_RENDERTILE, 0, 0, ((width) - 1) << G_TEXTURE_IMAGE_FRAC, \
                       ((height) - 1) << G_TEXTURE_IMAGE_FRAC)                            \
    }

void func_8000BC78(func_8000BC78_Arg *arg0) {
    func_8000BC78_Header *hdr;
    func_8000BC78_Tile *tile;
    s32 flags;
    u32 width;
    u32 height;
    s16 x1;
    s16 x2;
    s16 y1;
    s16 y2;
    s16 s1;
    s16 s2;
    u16 i;
    s16 t1;
    s16 t2;
    s16 z;
    u8 f;
    u8 fmt;
    u16 count;
    func_8000C4A8_StructCmd *gfx;

    if (arg0->unk2C != NULL) {
        hdr = func_8000522C(arg0->unk2C->unk0, arg0->unk2C->unk28);
        flags = arg0->unk2C->unk24;
    } else {
        hdr = func_8000522C(arg0->unk30->unk0, arg0->unk30->unk28);
        flags = arg0->unk30->unk24;
    }
    gDPSetTextureImage(D_8008D5BC++, 0, 2, 1, 0x04000000);
    gDPTileSync(D_8008D5BC++);
    gDPSetTile(D_8008D5BC++, 0, 0, 0, 256, G_TX_LOADTILE, 0, 0, 0, 0, 0, 0, 0);
    gDPLoadSync(D_8008D5BC++);
    gDPLoadTLUTCmd(D_8008D5BC++, G_TX_LOADTILE, 255);
    gDPPipeSync(D_8008D5BC++);
    z = 0;
    count = hdr->count;
    fmt = hdr->fmt;
    tile = hdr->tiles;
    for (i = 0; i < count; i++) {
        width = tile->width;
        height = tile->height;
        if (flags & 0x40000000) {
            x1 = -(tile->x + width);
            x2 = -tile->x;
        } else {
            x1 = tile->x;
            x2 = tile->x + width;
        }
        if (flags & 0x20000000) {
            y1 = tile->y;
            y2 = tile->y + height;
        } else {
            y1 = -(tile->y + height);
            y2 = -tile->y;
        }
        f = tile->flags;
        if (flags & 0x40000000) {
            f ^= 1;
        }
        if (flags & 0x20000000) {
            f ^= 2;
        }
        if (f & 1) {
            s1 = width << 6;
            s2 = 0;
        } else {
            s1 = 0;
            s2 = width << 6;
        }
        if (f & 2) {
            t1 = 0;
            t2 = height << 6;
        } else {
            t1 = height << 6;
            t2 = 0;
        }
        switch (fmt) {
        case 0:
            gDPLoadTextureBlock_4b(D_8008D5BC++, tile->img, G_IM_FMT_CI, width, height, tile->pal, G_TX_CLAMP | G_TX_MIRROR, G_TX_CLAMP | G_TX_MIRROR, 7, 7, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 1:
            gDPLoadTextureBlock(D_8008D5BC++, tile->img, G_IM_FMT_CI, G_IM_SIZ_8b, width, height, 0, G_TX_CLAMP | G_TX_MIRROR, G_TX_CLAMP | G_TX_MIRROR, 7, 7, G_TX_NOLOD, G_TX_NOLOD);
            break;
        }
        gfx = D_8008D5BC++;
        gfx->w0 = 0x01004008;
        gfx->w1 = (u32)gVtxPtr;
        gVtxPtr->x = x1;
        gVtxPtr->y = y1;
        gVtxPtr->z = z;
        gVtxPtr->s = s1;
        gVtxPtr->t = t1;
        func_8000BC5C((struct func_8000BC5C_Struct *)gVtxPtr);
        gVtxPtr++;
        gVtxPtr->x = x1;
        gVtxPtr->y = y2;
        gVtxPtr->z = z;
        gVtxPtr->s = s1;
        gVtxPtr->t = t2;
        func_8000BC5C((struct func_8000BC5C_Struct *)gVtxPtr);
        gVtxPtr++;
        gVtxPtr->x = x2;
        gVtxPtr->y = y1;
        gVtxPtr->z = z;
        gVtxPtr->s = s2;
        gVtxPtr->t = t1;
        func_8000BC5C((struct func_8000BC5C_Struct *)gVtxPtr);
        gVtxPtr++;
        gVtxPtr->x = x2;
        gVtxPtr->y = y2;
        gVtxPtr->z = z;
        gVtxPtr->s = s2;
        gVtxPtr->t = t2;
        func_8000BC5C((struct func_8000BC5C_Struct *)gVtxPtr);
        gVtxPtr++;
        gfx = D_8008D5BC++; gfx->w0 = 0x06000206; gfx->w1 = 0x00060400;
        tile++;
        z++;
    }
}
#undef func_8000BBF4_Struct
#undef func_8000BC5C
#undef func_8000BC5C_Struct


extern u8 D_8017AD28[];
extern u8 D_8017AE10[];
extern u8 D_8017AE98[];
extern u8 D_8017AF38[];
extern u8 D_8017AF90[];
extern u8 D_8017B330[];
extern u8 D_8017B388[];
extern u8 D_8017B4A0[];

struct func_8000C3B0_Sub {
    u8 pad[0x24];
    u32 unk24;
};
struct func_8000C3B0_Struct {
    u8 pad[0x2C];
    struct func_8000C3B0_Sub *unk2C;
    struct func_8000C3B0_Sub *unk30;
};

void *func_8000C3B0(struct func_8000C3B0_Struct *arg0) {
    struct func_8000C3B0_Sub *s;
    u32 f;

    if (arg0->unk2C != NULL) {
        s = arg0->unk2C;
    } else {
        s = arg0->unk30;
    }
    f = s->unk24;
    switch (f & 0xFF) {
    case 20:
        return D_8017AD28;
    case 1:
        return D_8017AE98;
    case 19:
        s->unk24 = f | 0x400;
        return D_8017AF38;
    case 21:
        s->unk24 = f | 0x400;
        return D_8017AF90;
    case 2:
        return D_8017AE10;
    case 14:
        s->unk24 = f | 0x100;
        return (void *)((u32)D_8017B330 | 0x40000000);
    case 15:
        s->unk24 = f | 0x100;
        return (void *)((u32)D_8017B388 | 0x40000000);
    case 18:
        s->unk24 = f | 0x100;
        return (void *)((u32)D_8017B4A0 | 0x40000000);
    case 8:
        return NULL;
    default:
        return NULL;
    }
}

#define func_8000B5AC func_8000B5AC__func_8000C4A8
#define func_8000C4A8_StructCmd func_8000C4A8_StructCmd__func_8000C4A8

typedef struct func_8000C4A8_StructCmd { u32 w0, w1; } func_8000C4A8_StructCmd;
struct func_8000C4A8_StructSub { u8 pad[0x1C]; u32 unk1C; };
struct func_8000C4A8_StructObj {
    u8 pad0[0xC];
    struct func_8000C4A8_StructSub *unkC;
    u8 pad1[0x1C];
    struct func_8000B960_D *unk2C;
};
extern void func_8000B5AC(f32 *, s32);
extern void D_8000B1E8(f32 *, void *);
extern void D_8000B578(f32 *, void *);
#define func_8000B1E8(a, b) D_8000B1E8(a, b)
#define func_8000B578(a, b) D_8000B578(a, b)

#define EMIT(cmd, addr) { func_8000C4A8_StructCmd *_g = D_8008D5BC++; _g->w0 = (cmd); _g->w1 = (s32)(addr) + (s32)0x80000000; }

#undef EMIT
#undef func_8000B1E8
#undef func_8000B578
#undef func_8000B5AC
#undef func_8000C4A8_StructCmd
#define D_8008D5BC D_8008D5BC__func_8000C4A8_df1a76b1
#define func_8000B1E8 func_8000B1E8__func_8000C4A8_df1a76b1
#define func_8000B1E8_Outer func_8000B1E8_Outer__func_8000C4A8_df1a76b1
#define func_8000B1E8_Sub func_8000B1E8_Sub__func_8000C4A8_df1a76b1
#define func_8000B578 func_8000B578__func_8000C4A8_df1a76b1
#define func_8000B5AC func_8000B5AC__func_8000C4A8_df1a76b1
#define func_8000B83C func_8000B83C__func_8000C4A8_df1a76b1
#define func_8000B83C_StructB func_8000B83C_StructB__func_8000C4A8_df1a76b1
#define func_8000B8F0 func_8000B8F0__func_8000C4A8_df1a76b1
#define func_8000B8F0_Struct func_8000B8F0_Struct__func_8000C4A8_df1a76b1
#define func_8000B960_C func_8000B960_C__func_8000C4A8_df1a76b1
#define func_8000B960_D func_8000B960_D__func_8000C4A8_df1a76b1
#define func_8000B960_E func_8000B960_E__func_8000C4A8_df1a76b1
#define func_8000C4A8_StructCmd func_8000C4A8_StructCmd__func_8000C4A8_df1a76b1
#define func_8000C4A8_StructObj func_8000C4A8_StructObj__func_8000C4A8_df1a76b1
#define func_8000C4A8_StructSub func_8000C4A8_StructSub__func_8000C4A8_df1a76b1
#define EMIT(cmd, addr) { func_8000C4A8_StructCmd *_g = D_8008D5BC++; _g->w0 = (cmd); _g->w1 = (s32)(addr) + (s32)0x80000000; }
#define GP D_8008D5BC
typedef struct func_8000C4A8_StructCmd { u32 w0, w1; } func_8000C4A8_StructCmd;
extern func_8000C4A8_StructCmd *D_8008D5BC;
#define GP D_8008D5BC
struct func_8000B1E8_Sub {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct func_8000B1E8_Outer {
    u8 pad[0x2C];
    struct func_8000B1E8_Sub *unk2C;
    struct func_8000B1E8_Sub *unk30;
};
void func_8000B1E8(s32 arg0, struct func_8000B1E8_Outer *arg1);
void func_8000B578(s32 arg0, s32 *arg1);
void func_8000B5AC(f32 mf[4][4], s32 *m);
struct func_8000B83C_StructB {
    u8 pad[0x2C];
    void *unk2C;
    void *unk30;
};
void func_8000B83C(struct func_8000B83C_StructB *arg0);
typedef struct func_8000B8F0_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x18];
    void *unk2C;
    void *unk30;
} func_8000B8F0_Struct;
void func_8000B8F0(func_8000B8F0_Struct *arg0);
struct func_8000B960_C { s32 a, b, c; };
struct func_8000B960_E { u8 a, b; };
struct func_8000B960_D {
    u16 unk0; f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14; u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24, unk28; u16 unk2C; u8 pad2E[2];
    void *unk30; s32 unk34; u8 pad38[2]; u8 unk3A; u8 pad3B[5];
    s32 unk40, unk44; u8 unk48, unk49, unk4A, unk4B; u8 pad4C[4];
    f32 unk50; s32 unk54; s16 unk58; u8 pad5A[2];
    struct func_8000B960_C unk5C; struct func_8000B960_E unk68;
    u8 pad6A[2]; s16 unk6C; u8 pad6E[2]; f32 unk70; s16 unk74;
    u8 pad76[0x22]; f32 unk98, unk9C, unkA0, unkA4, unkA8, unkAC;
};


struct func_8000C4A8_StructSub { u8 pad[0x1C]; s32 *segment; };
struct func_8000C4A8_StructObj {
    u8 pad0[0xC];
    struct func_8000C4A8_StructSub *sub;
    u8 pad1[0x1C];
    struct func_8000B960_D *position;
};

#define EMIT(op, parameters, physicalAddr) { func_8000C4A8_StructCmd *g = GP++; u32 opcode = (op); u32 payload = (parameters); g->w0 = (opcode << 24) | payload; g->w1 = (physicalAddr); }
#define MATRIX() EMIT(0xDA, 0x380003, matrixAddress + 0x80000000U)
#define BUILD() func_8000B1E8(matrix.bits, transform)
#define APPLY() func_8000B578(matrix.bits, (s32 *)obj->sub)

void func_8000C4A8(struct func_8000B1E8_Outer *transform, s32 flags, s32 *out) {
    f32 mtx[4][4];
    struct func_8000C4A8_StructObj *obj = (struct func_8000C4A8_StructObj *)transform;
    u32 matrixAddress = (u32)out;
    union { s32 bits; f32 (*rows)[4]; } matrix;
    matrix.rows = mtx;

    switch ((u32)flags & 0xFF0000) {
    case 0:
        MATRIX();
    case 0x10000:
        BUILD();
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x20000:
        MATRIX();
    case 0x30000:
        BUILD();
        APPLY();
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x40000:
        MATRIX();
    case 0x50000:
        EMIT(0xDB, 0x060018, matrixAddress + 0x80000000U);
        EMIT(0xDB, 0x06001C, (u32)obj->sub->segment + 0x80000000U);
        BUILD();
        APPLY();
        if (obj->position != NULL) {
            obj->position->unk98 = mtx[3][0];
            obj->position->unk9C = mtx[3][1];
            obj->position->unkA0 = mtx[3][2];
        }
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x60000:
        MATRIX();
    case 0x70000:
        func_8000B83C((struct func_8000B83C_StructB *)obj);
        BUILD();
        func_8000B5AC(matrix.rows, out);
        break;
    case 0x80000:
        MATRIX();
    case 0x90000:
        func_8000B8F0((func_8000B8F0_Struct *)obj);
        BUILD();
        func_8000B5AC(matrix.rows, out);
        break;
    }
}
#undef EMIT
#undef GP
#undef MATRIX
#undef BUILD
#undef APPLY
#undef D_8008D5BC
#undef func_8000B1E8
#undef func_8000B1E8_Outer
#undef func_8000B1E8_Sub
#undef func_8000B578
#undef func_8000B5AC
#undef func_8000B83C
#undef func_8000B83C_StructB
#undef func_8000B8F0
#undef func_8000B8F0_Struct
#undef func_8000B960_C
#undef func_8000B960_D
#undef func_8000B960_E
#undef func_8000C4A8_StructCmd
#undef func_8000C4A8_StructObj
#undef func_8000C4A8_StructSub
#define EMIT(cmd, addr) { func_8000C4A8_StructCmd *_g = D_8008D5BC++; _g->w0 = (cmd); _g->w1 = (s32)(addr) + (s32)0x80000000; }
#define func_8000B1E8(a, b) D_8000B1E8(a, b)
#define func_8000B578(a, b) D_8000B578(a, b)
#define func_8000B5AC func_8000B5AC__func_8000C4A8
#define func_8000C4A8_StructCmd func_8000C4A8_StructCmd__func_8000C4A8
#undef func_8000B5AC
#undef func_8000C4A8_StructCmd

#define func_8000BC78 func_8000BC78__func_8000C768
typedef func_8000C4A8_StructCmd func_8000C768_StructGfx;
typedef struct func_8000C768_StructSub {
    u16 unk0; u8 pad2[0x22]; u32 unk24; s32 unk28; u16 unk2C; u8 pad2E[2];
    u32 unk30; s32 unk34; u8 pad38[8]; s32 unk40, unk44;
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
    u8 pad50[8]; u16 unk58;
} func_8000C768_StructSub;
typedef struct func_8000C768_StructObj {
    u8 pad0[0x1C]; s32 unk1C; u8 pad20[4]; u32 unk24; u8 pad28[4];
    func_8000C768_StructSub *unk2C, *unk30;
} func_8000C768_StructObj;
extern s32 func_80005204(u16);
extern s32 func_8000671C(void);
extern void func_8000BC78(func_8000C768_StructObj *);
extern func_8000C768_StructGfx D_80043750, D_80043758;
extern s32 D_801BCD48;
typedef struct func_8000C768_StructTile { u32 :20; u32 x:12; u32 :20; u32 y:12; u32 :20; u32 x2:12; u32 :20; u32 y2:12; } func_8000C768_StructTile;
typedef struct func_8000C768_StructRaw { u32 x, y, x2, y2; } func_8000C768_StructRaw;
extern func_8000C768_StructTile *D_801BCD4C;
extern u8 D_801BCD58[], D_801BCD60[], D_801BCD70[];
#define GP D_8008D5BC
typedef struct func_8000C768_StructState { u8 pad[0x4298]; func_8000C768_StructGfx *cur; } func_8000C768_StructState;
#define CUR (((func_8000C768_StructState *)D_800892B0)->cur)
#define G2(a,b) { func_8000C768_StructGfx *_g = GP++; _g->w0 = (a); _g->w1 = (b); }
#define SHL(v,s,w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define FOGPOS(min,max) G2(0xDB080000, (SHL(((500 - (min)) * 256 / ((max) - (min))), 0, 16) | SHL((128000 / ((max) - (min))), 16, 16)))
#undef CUR
#undef FOGPOS
#undef G2
#undef GP
#undef SHL
#undef func_8000BC78
#define D_80043750 D_80043750__func_8000C768_eeb0d06a
#define D_80043758 D_80043758__func_8000C768_eeb0d06a
#define D_800892B0 D_800892B0__func_8000C768_eeb0d06a
#define D_8008D5BC D_8008D5BC__func_8000C768_eeb0d06a
#define D_801BCD4C D_801BCD4C__func_8000C768_eeb0d06a
#define D_801BCD58 D_801BCD58__func_8000C768_eeb0d06a
#define D_801BCD60 D_801BCD60__func_8000C768_eeb0d06a
#define D_801BCD70 D_801BCD70__func_8000C768_eeb0d06a
#define func_8000B1E8_Outer func_8000B1E8_Outer__func_8000C768_eeb0d06a
#define func_8000B1E8_Sub func_8000B1E8_Sub__func_8000C768_eeb0d06a
#define func_8000BBF4_Struct func_8000BBF4_Struct__func_8000C768_eeb0d06a
#define func_8000BC78 func_8000BC78__func_8000C768_eeb0d06a
#define func_8000BC78_Arg func_8000BC78_Arg__func_8000C768_eeb0d06a
#define func_8000BC78_Sub func_8000BC78_Sub__func_8000C768_eeb0d06a
#define func_8000C4A8 func_8000C4A8__func_8000C768_eeb0d06a
#define func_8000C4A8_StructCmd func_8000C4A8_StructCmd__func_8000C768_eeb0d06a
#define func_8000C768_StructGfx func_8000C768_StructGfx__func_8000C768_eeb0d06a
#define func_8000C768_StructObj func_8000C768_StructObj__func_8000C768_eeb0d06a
#define func_8000C768_StructRaw func_8000C768_StructRaw__func_8000C768_eeb0d06a
#define func_8000C768_StructState func_8000C768_StructState__func_8000C768_eeb0d06a
#define func_8000C768_StructSub func_8000C768_StructSub__func_8000C768_eeb0d06a
#define func_8000C768_StructTile func_8000C768_StructTile__func_8000C768_eeb0d06a
#define CUR (((func_8000C768_StructState *)D_800892B0)->cur)
#define GP D_8008D5BC
#define G2(a,b) { func_8000C768_StructGfx *_g = GP++; _g->w0 = (a); _g->w1 = (b); }
#define SHL(v,s,w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define FOGPOS(min,max) G2(0xDB080000, (SHL(((500 - (min)) * 256 / ((max) - (min))), 0, 16) | SHL((128000 / ((max) - (min))), 16, 16)))
struct func_8000BBF4_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
extern struct func_8000BBF4_Struct D_800892B0[];
typedef struct func_8000C4A8_StructCmd { u32 w0, w1; } func_8000C4A8_StructCmd;
extern func_8000C4A8_StructCmd *D_8008D5BC;
#define GP D_8008D5BC
struct func_8000B1E8_Sub {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct func_8000B1E8_Outer {
    u8 pad[0x2C];
    struct func_8000B1E8_Sub *unk2C;
    struct func_8000B1E8_Sub *unk30;
};
typedef struct func_8000BC78_Sub {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
} func_8000BC78_Sub;
typedef struct func_8000BC78_Arg {
    u8 pad0[0x2C];
    func_8000BC78_Sub *unk2C;
    func_8000BC78_Sub *unk30;
} func_8000BC78_Arg;
void func_8000BC78(func_8000BC78_Arg *arg0);
void func_8000C4A8(struct func_8000B1E8_Outer *transform, s32 flags, s32 *out);

typedef func_8000C4A8_StructCmd func_8000C768_StructGfx;
typedef struct func_8000C768_StructSub {
    u16 unk0; u8 pad2[0x22]; u32 unk24; s32 unk28; u16 unk2C; u8 pad2E[2];
    u32 unk30; s32 unk34; u8 pad38[8]; s32 unk40, unk44;
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
    u8 pad50[8]; u16 unk58;
} func_8000C768_StructSub;
typedef struct func_8000C768_StructObj {
    u8 pad0[0x1C]; s32 unk1C; u8 pad20[4]; u32 unk24; u8 pad28[4];
    func_8000C768_StructSub *unk2C, *unk30;
} func_8000C768_StructObj;
extern func_8000C768_StructGfx D_80043750;
extern func_8000C768_StructGfx D_80043758;
typedef struct func_8000C768_StructTile { u32 :20; u32 x:12; u32 :20; u32 y:12; u32 :20; u32 x2:12; u32 :20; u32 y2:12; } func_8000C768_StructTile;
typedef struct func_8000C768_StructRaw { u32 x, y, x2, y2; } func_8000C768_StructRaw;
extern func_8000C768_StructTile *D_801BCD4C;
extern u8 D_801BCD58[];
extern u8 D_801BCD60[];
extern u8 D_801BCD70[];
typedef struct func_8000C768_StructState { u8 pad[0x4298]; func_8000C768_StructGfx *cur; } func_8000C768_StructState;
#define CUR (((func_8000C768_StructState *)D_800892B0)->cur)
#define G2(a,b) { func_8000C768_StructGfx *_g = GP++; _g->w0 = (a); _g->w1 = (b); }
#define SHL(v,s,w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define FOGPOS(min,max) G2(0xDB080000, (SHL(((500 - (min)) * 256 / ((max) - (min))), 0, 16) | SHL((128000 / ((max) - (min))), 16, 16)))
void func_8000C768(func_8000C768_StructObj *arg0) {
    func_8000C768_StructGfx endA = D_80043750;
    func_8000C768_StructGfx endB = D_80043758;
    u32 t1, a2;
    func_8000C768_StructGfx *t0, *t5;
    func_8000C768_StructSub *t3;
    t5 = NULL; t1 = 0; a2 = 0; t0 = NULL;
    arg0->unk1C = func_8000671C();
    if (arg0->unk2C != NULL) t3 = arg0->unk2C; else t3 = arg0->unk30;
    if (arg0->unk2C != NULL) {
        if (arg0->unk2C->unk58 != 0) G2(0xDB060010, func_80005204(arg0->unk2C->unk58) + 0x80000000);
        if (arg0->unk2C->unk44 != 0) G2(0xDB060028, arg0->unk2C->unk44);
    }
    if (t3->unk40 != 0) G2(0xDB060024, t3->unk40);
    G2(0xDB06000C, func_80005204(t3->unk0) + 0x80000000);
    G2(0xDB060034, func_80005204(t3->unk2C) + 0x80000000);
    {
    u32 w;
    w = t3->unk30;
    if ((w & 0x40000000) || (func_8000C768_StructGfx *)(w & 0x8FFFFFFF) != CUR) {
        if (w & 0x8FFFFFFF) {
            CUR = (func_8000C768_StructGfx *)(w & 0x8FFFFFFF);
            if (t3->unk30 & 0x20000000) {
                while (*(u64 *)&endA != *(u64 *)CUR) {
                    *GP = *CUR;
                    if (endB.w0 == CUR->w0) {
                        t1 = (u32)CUR; t0 = GP; a2 = CUR->w1;
                    }
                    if (a2 != 0 && a2 == (u32)CUR) {
                        t5 = GP;
                        { func_8000C768_StructGfx *_g = t0; _g->w0 = 0xDE010000; _g->w1 = (u32)GP; }
                    }
                    if (t5 != NULL && *(s8 *)CUR == 1) {
                        if (CUR->w1 >= t1 && CUR->w1 < a2) GP->w1 = GP->w1 + (u32)t0 - t1;
                    }
                    GP++; CUR++;
                }
            } else { G2(0xDE000000, (u32)CUR); }
        } else { G2(0xE7000000, 0); }
    } else { G2(0xE7000000, 0); }
    }
    switch (t3->unk24 & 0x4600) {
    case 0x200:
        G2(0xFB000000, SHL(t3->unk4F, 0, 8) | SHL(t3->unk4C, 24, 8) | SHL(t3->unk4D, 16, 8) | SHL(t3->unk4E, 8, 8)); break;
    case 0x400:
        if (t3->unk4F >= 100) { FOGPOS(t3->unk4F + 800, 1000); } else { FOGPOS(t3->unk4F * 10, 1000); }
        G2(0xF8000000, SHL(t3->unk4E, 8, 8) | SHL(t3->unk4C, 24, 8) | SHL(t3->unk4D, 16, 8) | SHL(0xFF, 0, 8)); break;
    case 0x4000:
        G2(SHL(t3->unk4D, 0, 12) | SHL(0xF2, 24, 8) | SHL(t3->unk4C, 12, 12), SHL(t3->unk4F, 0, 12) | SHL(t3->unk4E, 12, 12)); break;
    }
    if (t3->unk24 & 0xB900) {
        if (t3->unk24 & 0x100) { G2(0xFA000000, SHL(t3->unk4B, 0, 8) | SHL(t3->unk48, 24, 8) | SHL(t3->unk49, 16, 8) | SHL(t3->unk4A, 8, 8)); }
        if (t3->unk24 & 0x800) {
            arg0->unk24 = 0x80000500;
            G2(0xDC08000A, D_801BCD48);
            G2(0xDC08030A, D_801BCD48 + 0x10);
            G2(SHL(D_801BCD4C->x, 12, 12) | 0xF2000000 | SHL(D_801BCD4C->y, 0, 12),
               SHL((u16)(((func_8000C768_StructRaw *)D_801BCD4C)->x + 0x7C), 12, 12) | SHL((u16)(((func_8000C768_StructRaw *)D_801BCD4C)->y + 0x7C), 0, 12));
            G2(SHL(D_801BCD4C->x2, 12, 12) | 0xF2000000 | SHL(D_801BCD4C->y2, 0, 12),
               SHL((u16)(((func_8000C768_StructRaw *)D_801BCD4C)->x2 + 0x7C), 12, 12) | 0x1000000 | SHL((u16)(((func_8000C768_StructRaw *)D_801BCD4C)->y2 + 0x7C), 0, 12));
        }
        if (t3->unk24 & 0x1000) { G2(0xDC08000A, D_801BCD48); G2(0xDC08030A, D_801BCD48 + 0x10); }
        if (t3->unk24 & 0x2000) { G2(0xDB020000, 0x30); G2(0xDC08060A, (u32)D_801BCD60); G2(0xDC08090A, (u32)D_801BCD70); G2(0xDC080C0A, (u32)D_801BCD58); }
        if (t3->unk24 & 0x8000) { G2(SHL(t3->unk49, 0, 12) | SHL(0xF2, 24, 8) | SHL(t3->unk48, 12, 12), SHL(t3->unk4B, 0, 12) | SHL(1, 24, 3) | SHL(t3->unk4A, 12, 12)); }
    }
    if (t3->unk28 != 0) {
        func_8000C4A8((struct func_8000B1E8_Outer *)arg0, t3->unk24, (s32 *)arg0->unk1C);
        if (!(t3->unk24 & 0x80000000)) { G2(0xDE000000, t3->unk28); if (t3->unk34 != 0) { G2(0xDE000000, t3->unk34); } }
        else { func_8000BC78((func_8000BC78_Arg *)arg0); }
    }
}
#undef CUR
#undef GP
#undef G2
#undef SHL
#undef FOGPOS
#undef D_80043750
#undef D_80043758
#undef D_800892B0
#undef D_8008D5BC
#undef D_801BCD4C
#undef D_801BCD58
#undef D_801BCD60
#undef D_801BCD70
#undef func_8000B1E8_Outer
#undef func_8000B1E8_Sub
#undef func_8000BBF4_Struct
#undef func_8000BC78
#undef func_8000BC78_Arg
#undef func_8000BC78_Sub
#undef func_8000C4A8
#undef func_8000C4A8_StructCmd
#undef func_8000C768_StructGfx
#undef func_8000C768_StructObj
#undef func_8000C768_StructRaw
#undef func_8000C768_StructState
#undef func_8000C768_StructSub
#undef func_8000C768_StructTile
#define CUR (((func_8000C768_StructState *)D_800892B0)->cur)
#define FOGPOS(min,max) G2(0xDB080000, (SHL(((500 - (min)) * 256 / ((max) - (min))), 0, 16) | SHL((128000 / ((max) - (min))), 16, 16)))
#define G2(a,b) { func_8000C768_StructGfx *_g = GP++; _g->w0 = (a); _g->w1 = (b); }
#define GP D_8008D5BC
#define SHL(v,s,w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define func_8000BC78 func_8000BC78__func_8000C768
#undef func_8000BC78

