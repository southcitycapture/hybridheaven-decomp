#include "common.h"


extern u8 D_801BBE1A[];

struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};

struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};

void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1) {
    struct func_802237B0_Struct *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk5C;
    temp_v1 = temp_v0->unk74;
    if (temp_v1 == 0 || temp_v1 == 2) {
        D_801BBE1A[6] = arg1;
        return;
    }
    D_801BBE1A[7] = arg1;
}

#define func_8022696C func_8022696C__func_802237EC
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct func_802237EC_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1030 - 0xE0];
    u8 unk1030;
} func_802237EC_G;

typedef struct func_802237EC_W { s32 v; } func_802237EC_W;
typedef struct func_802237EC_C {
    u8 pad0[0x30];
    func_802237EC_W unk30;
    func_802237EC_W unk34;
    func_802237EC_W unk38;
    func_802237EC_W unk3C;
} func_802237EC_C;

typedef struct func_802237EC_S {
    u8 pad0[0x30];
    u8 a30:1;
    u8 m30:6;
    u8 b30:1;
    u8 m31:5;
    u8 l31:3;
    u8 pad32[0x324 - 0x32];
    s32 unk324;
} func_802237EC_S;

typedef struct func_802237EC_T {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x90 - 0x30];
    void *unk90;
    s32 unk94;
    void *unk98;
    void *unk9C;
} func_802237EC_T;

typedef struct func_802237EC_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct func_802237B0_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
} func_802237EC_P;

void func_8022696C(void);
void *func_80005670(void *arg0, void *arg1);
extern void *func_80242E58(void *);
extern void func_800058DC(void *, void *);
extern u8 D_8023E3C4[];
extern u8 func_802208B0[];
extern struct func_802253B8_Struct D_801BBBF0;

void func_802237EC(func_802237EC_P *arg0) {
    struct func_802237B0_Struct *sp34;
    s32 sp30;
    func_802237EC_S *a2;
    func_802237EC_S *v1;
    func_802237EC_T *r;
    func_802237EC_T *sp20;

    sp34 = arg0->unk5C;
    sp30 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        a2 = (func_802237EC_S *)&D_801BC03C;
    } else {
        a2 = (func_802237EC_S *)&D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        v1 = (func_802237EC_S *)&D_801BC03C;
    } else {
        v1 = (func_802237EC_S *)&D_801BC3D8;
    }
    sp20 = NULL;
    func_8022696C();
    a2->unk324 = arg0->unk1C;
    func_802237B0((struct func_802237B0_Arg *)arg0, 0);
    if (sp34->unk74 == 2) {
        sp20 = func_80242E58(arg0);
    }
    r = func_80005670(*(void **)sp34, D_8023E3C4);
    if (r != NULL) {
        if (sp20 != NULL) {
            sp20->unk2C = r;
        }
        ((func_802237EC_C *)a2)->unk34 = ((func_802237EC_C *)a2)->unk30;
        ((func_802237EC_C *)a2)->unk3C = ((func_802237EC_C *)a2)->unk38;
        ((func_802237EC_C *)v1)->unk34 = ((func_802237EC_C *)v1)->unk30;
        ((func_802237EC_C *)v1)->unk3C = ((func_802237EC_C *)v1)->unk38;
        r->unk90 = sp34;
        r->unk94 = sp30;
        r->unk98 = a2;
        r->unk9C = v1;
        a2->l31 = 2;
        v1->l31 = 5;
        if ((s32)arg0 == ((func_802237EC_G *)&D_801BBBF0)->unkDC) {
            ((func_802237EC_G *)&D_801BBBF0)->unk1030 = 0;
        } else {
            ((func_802237EC_G *)&D_801BBBF0)->unk1030 = 1;
        }
        func_800058DC(arg0, func_802208B0);
    }
}
#undef func_8022696C

#define D_801BC03C D_801BC03C__func_8022397C
#define D_801BC3D8 D_801BC3D8__func_8022397C
#define func_802237B0 func_802237B0__func_8022397C
#define func_8022696C func_8022696C__func_8022397C
void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1);
typedef struct func_80225664_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x30 - 0x14];
    s32 unk30;
} func_80225664_Struct;
extern func_80225664_Struct D_801BC03C;
extern func_80225664_Struct D_801BC3D8;
void func_8022696C(void);

struct func_8022397C_Bits {
    u32 a:1;
    u32 b:7;
    u32 c:5;
    u32 d:3;
};
struct func_8022397C_S {
    u8 pad0[0x30];
    u8 a30:1;
    u8 m30:6;
    u8 b30:1;
    u8 m31:5;
    u8 l31:3;
    u8 pad32[0x324 - 0x32];
    s32 unk324;
};
struct func_8022397C_T {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x90 - 0x30];
    void *unk90;
    s32 unk94;
    void *unk98;
    void *unk9C;
};
struct func_8022397C_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct func_802237B0_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
};
extern u8 D_801BCC21;

#undef D_801BC03C
#undef D_801BC3D8
#undef func_802237B0
#undef func_8022696C
#define func_802237B0 func_802237B0__func_8022397C_8f2b6b7f
#define func_802237B0_Arg func_802237B0_Arg__func_8022397C_8f2b6b7f
#define func_802237B0_Struct func_802237B0_Struct__func_8022397C_8f2b6b7f
#define func_802237EC_P func_802237EC_P__func_8022397C_8f2b6b7f
#define func_802237EC_S func_802237EC_S__func_8022397C_8f2b6b7f
#define func_802237EC_T func_802237EC_T__func_8022397C_8f2b6b7f
#define func_8022696C func_8022696C__func_8022397C_8f2b6b7f
struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};
void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1);
typedef struct func_802237EC_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct func_802237B0_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
} func_802237EC_P;
typedef struct func_802237EC_S {
    u8 pad0[0x30];
    u8 a30:1;
    u8 m30:6;
    u8 b30:1;
    u8 m31:5;
    u8 l31:3;
    u8 pad32[0x324 - 0x32];
    s32 unk324;
} func_802237EC_S;
typedef struct func_802237EC_T {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x90 - 0x30];
    void *unk90;
    s32 unk94;
    void *unk98;
    void *unk9C;
} func_802237EC_T;
void func_8022696C(void);


void func_8022397C(func_802237EC_P *arg0) {
    struct func_802237B0_Struct *sp34;
    s32 sp30;
    void *sp28[2];
    func_802237EC_T *sp20[2];
    func_802237EC_S *s0;
    func_802237EC_T *v;

    sp34 = arg0->unk5C;
    sp30 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        s0 = (func_802237EC_S *)D_801BC03C;
    } else {
        s0 = (func_802237EC_S *)D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        sp28[0] = D_801BC03C;
    } else {
        sp28[0] = D_801BC3D8;
    }
    sp20[0] = NULL;
    func_8022696C();
    s0->unk324 = arg0->unk1C;
    func_802237B0((void *)arg0, 0);
    if (sp34->unk74 == 2) {
        sp20[0] = func_80242E58(arg0);
    }
    v = func_80005670(*(void **)sp34, D_8023E3C4);
    if (v != NULL) {
        if (sp20[0] != NULL) {
            sp20[0]->unk2C = v;
        }
        D_801BCC21 = 6;
        s0->l31 = 4;
        s0->a30 = 1;
        s0->b30 = 0;
        v->unk90 = sp34;
        v->unk94 = sp30;
        v->unk98 = s0;
        v->unk9C = sp28[0];
        func_800058DC(arg0, func_802208B0);
    }
}
#undef func_802237B0
#undef func_802237B0_Arg
#undef func_802237B0_Struct
#undef func_802237EC_P
#undef func_802237EC_S
#undef func_802237EC_T
#undef func_8022696C
#define D_801BC03C D_801BC03C__func_8022397C
#define D_801BC3D8 D_801BC3D8__func_8022397C
#define func_802237B0 func_802237B0__func_8022397C
#define func_8022696C func_8022696C__func_8022397C
#undef D_801BC03C
#undef D_801BC3D8
#undef func_802237B0
#undef func_8022696C

#pragma GLOBAL_ASM("asm/nonmatchings/file011/802237B0/D_8023ECE0.s")


f32 func_80223AB8(u8 arg0) {
    s32 temp_a0;

    temp_a0 = arg0;
    if ((temp_a0 == 0) || (temp_a0 == 1)) {
        return 1.0f;
    }
    if ((temp_a0 == 4) || (temp_a0 == 5)) {
        return 0.899999976f;
    }
    if ((temp_a0 == 2) || (temp_a0 == 3)) {
        return 0.5f;
    }
    return 0.0f;
}

#define func_80225664_Struct func_80225664_Struct__func_80223B2C
typedef struct func_80225664_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x30 - 0x14];
    s32 unk30;
} func_80225664_Struct;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

struct func_80223B2C_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80223B2C_Mid2 {
    u8 pad0[0x2C];
    struct func_80223B2C_Mid *unk2C;
};
struct func_80223B2C_Obj {
    u8 pad0[0x24];
    struct func_80223B2C_Mid2 *unk24;
    u8 pad28[0x36 - 0x28];
    u16 unk36;
};
struct func_80223B2C_Out {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct func_80223B2C_V {
    f32 a;
    f32 b;
    f32 c;
};

#undef func_80225664_Struct
#define func_80223B2C_Mid func_80223B2C_Mid__func_80223B2C_ef0586be
#define func_80223B2C_Mid2 func_80223B2C_Mid2__func_80223B2C_ef0586be
#define func_80223B2C_Obj func_80223B2C_Obj__func_80223B2C_ef0586be
#define func_80223B2C_Out func_80223B2C_Out__func_80223B2C_ef0586be
#define func_80223B2C_V func_80223B2C_V__func_80223B2C_ef0586be
#define func_80225664_Struct func_80225664_Struct__func_80223B2C_ef0586be
typedef struct func_80225664_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x30 - 0x14];
    s32 unk30;
} func_80225664_Struct;

struct func_80223B2C_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80223B2C_Mid2 {
    u8 pad0[0x2C];
    struct func_80223B2C_Mid *unk2C;
};
struct func_80223B2C_Obj {
    u8 pad0[0x24];
    struct func_80223B2C_Mid2 *unk24;
    u8 pad28[0x36 - 0x28];
    u16 unk36;
};
struct func_80223B2C_Out {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct func_80223B2C_V {
    f32 a;
    f32 b;
    f32 c;
};

void func_80223B2C(arg0, arg1, arg2, arg3)
struct func_80223B2C_Obj *arg0;
struct func_80223B2C_Out *arg1;
struct func_80223B2C_V arg2;
struct func_80223B2C_V arg3;
{
    func_80225664_Struct *v;
    struct func_80223B2C_Mid *sp20;
    f32 sp1C;
    f32 fv0;
    f32 fv1;
    f32 fa0;
    f64 k;

    sp20 = arg0->unk24->unk2C;
    sp1C = func_8001EAD0(sp20->unk12);
    fv0 = func_8001EB64(sp20->unk12);
    if (arg0->unk36 == 0x11D) {
        if ((s32)arg0 == D_801BBCCC) {
            v = (func_80225664_Struct *)D_801BC03C;
        } else {
            v = (func_80225664_Struct *)D_801BC3D8;
        }
        if (((u8 *)v)[0x390] == 2 && ((u32)(v->unk30 << 27) >> 30) == 2) {
            k = 0.8;
            arg2.c = arg2.c * 0.3;
            arg2.a = arg2.a * k;
            arg3.a = arg3.a * k;
        }
    }
    arg1->unk8 = (arg2.a - arg3.a) / 2;
    arg1->unkC = (arg2.c - arg3.c) / 2;
    fv1 = (arg2.a + arg3.a) * 0.5;
    fa0 = (arg2.c + arg3.c) * 0.5;
    arg1->unk0 = fv1 * fv0 + fa0 * sp1C;
    arg1->unk4 = (-fv1) * sp1C + fa0 * fv0;
}
#undef func_80223B2C_Mid
#undef func_80223B2C_Mid2
#undef func_80223B2C_Obj
#undef func_80223B2C_Out
#undef func_80223B2C_V
#undef func_80225664_Struct
#define func_80225664_Struct func_80225664_Struct__func_80223B2C
#undef func_80225664_Struct

#define func_80223B2C func_80223B2C__func_80223CB8
#if __LINE__ < 50
#define func_80223CB8_V func_802261CC_V
#else
struct func_80223CB8_V { s32 a, b, c; };
extern void func_80223B2C();
#endif
struct func_80223CB8_P { u8 pad0[0xC8]; struct func_80223CB8_V v0; struct func_80223CB8_V v1; };
struct func_80223CB8_Arg { u8 pad0[0x5C]; struct func_80223CB8_P *unk5C; };
void func_80223CB8(void *arg0, void *arg1) {
    struct func_80223CB8_P *p = ((struct func_80223CB8_Arg *)arg0)->unk5C;
    func_80223B2C(arg0, arg1, p->v0, p->v1);
}
#undef func_80223B2C

f32 func_8002FC20(f32, f32);


extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);

typedef struct {
    u8 pad[8];
    f32 unk8;
    f32 unkC;
} func_80223D0C_Struct;

f32 func_80223D0C(void *arg0, s16 arg1) {
    f32 b2;
    f32 a2;
    f32 sum;

    b2 = ((func_80223D0C_Struct *)arg0)->unkC * ((func_80223D0C_Struct *)arg0)->unkC;
    a2 = ((func_80223D0C_Struct *)arg0)->unk8 * ((func_80223D0C_Struct *)arg0)->unk8;
    sum = b2 * (D_8001EAD0(arg1) * D_8001EAD0(arg1)) + a2 * (D_8001EB64(arg1) * D_8001EB64(arg1));
    if ((f64)sum <= 0.0) {
        return 0.0f;
    }
    return func_8002FC20((b2 * a2) / sum, sum);
}

#define func_80223D0C func_80223D0C__func_80223DD0

s16 func_8001EF38(f32, f32);
f32 func_80223D0C(void *, s16);

struct func_80223DD0_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80223DD0_Struct2 {
    f32 unk0;
    f32 unk4;
};

#undef func_80223D0C
#define func_80223D0C func_80223D0C__func_80223DD0_a3657dc8
#define func_80223DD0_Struct func_80223DD0_Struct__func_80223DD0_a3657dc8
#define func_80223DD0_Struct2 func_80223DD0_Struct2__func_80223DD0_a3657dc8
struct func_80223DD0_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80223DD0_Struct2 {
    f32 unk0;
    f32 unk4;
};


f32 func_80223D0C(void *, s16);

s32 func_80223DD0(struct func_80223DD0_Struct *arg0, struct func_80223DD0_Struct *arg1, struct func_80223DD0_Struct2 *arg2, struct func_80223DD0_Struct2 *arg3, f32 arg4, f32 arg5) {
    f32 sp2C;
    f32 t2;
    f32 temp_fv0;
    f32 temp_fa1;
    f32 sp1C;
    s16 temp_v0;

    temp_fv0 = (arg1->unk4 + arg3->unk0) - (arg0->unk4 + arg2->unk0);
    temp_fa1 = (arg1->unkC + arg3->unk4) - (arg0->unkC + arg2->unk4);
    sp1C = func_8002FC20((temp_fv0 * temp_fv0) + (temp_fa1 * temp_fa1), temp_fa1);
    temp_v0 = func_8001EF38(temp_fv0, temp_fa1);
    sp2C = func_80223D0C(arg2, (s16) (temp_v0 - arg0->unk12));
    t2 = func_80223D0C(arg3, (s16) ((temp_v0 - arg1->unk12) + 0x1000));
    if (((sp2C * arg4) + (t2 * arg5)) < sp1C) {
        return 0;
    }
    return 1;
}
#undef func_80223D0C
#undef func_80223DD0_Struct
#undef func_80223DD0_Struct2
#define func_80223D0C func_80223D0C__func_80223DD0
#undef func_80223D0C

#define func_80223AB8 func_80223AB8__func_80223ED4
#define func_80223CB8 func_80223CB8__func_80223ED4
#define func_80223DD0 func_80223DD0__func_80223ED4
f32 func_80223AB8(u8 arg0);
s32 func_80223DD0(struct func_80223DD0_Struct *arg0, struct func_80223DD0_Struct *arg1, struct func_80223DD0_Struct2 *arg2, struct func_80223DD0_Struct2 *arg3, f32 arg4, f32 arg5);
struct func_802253B8_Struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0xDC - 0x2E];
    s32 unkDC;
};

typedef struct func_80223ED4_Vec { f32 x, y, z; } func_80223ED4_Vec;
typedef struct func_80223ED4_Q { f32 a, b, c, d; } func_80223ED4_Q;
typedef struct func_80223ED4_Pos { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } func_80223ED4_Pos;
typedef struct func_80223ED4_Unit { u8 pad0[0x2C]; func_80223ED4_Pos *unk2C; } func_80223ED4_Unit;
typedef struct func_80223ED4_G {
    u8 pad0[0xDC];
    struct func_802237B0_Arg *unkDC;
    func_80223ED4_Unit *unkE0;
    u8 padE4[0xEC - 0xE4];
    struct func_802237B0_Arg *unkEC;
    func_80223ED4_Unit *unkF0;
} func_80223ED4_G;

extern void func_80223CB8(void *, void *);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_80108480(f32, f32, f32, f32, f32, f32);

#define G (*(func_80223ED4_G *)&D_801BBBF0)
#define FN_DD0(a, b, c, d, e, f) func_80223DD0((struct func_80223DD0_Struct *)(a), (struct func_80223DD0_Struct *)(b), \
    (struct func_80223DD0_Struct2 *)(c), (struct func_80223DD0_Struct2 *)(d), e, f)

#undef func_80223AB8
#undef func_80223CB8
#undef func_80223DD0
#define D_801BBBF0 D_801BBBF0__func_80223ED4_f08f4c21
#define func_802237B0 func_802237B0__func_80223ED4_f08f4c21
#define func_802237B0_Arg func_802237B0_Arg__func_80223ED4_f08f4c21
#define func_802237B0_Struct func_802237B0_Struct__func_80223ED4_f08f4c21
#define func_80223AB8 func_80223AB8__func_80223ED4_f08f4c21
#define func_80223CB8 func_80223CB8__func_80223ED4_f08f4c21
#define func_80223DD0 func_80223DD0__func_80223ED4_f08f4c21
#define func_80223DD0_Struct func_80223DD0_Struct__func_80223ED4_f08f4c21
#define func_80223DD0_Struct2 func_80223DD0_Struct2__func_80223ED4_f08f4c21
#define func_802253B8_Struct func_802253B8_Struct__func_80223ED4_f08f4c21
struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};
struct func_80223DD0_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80223DD0_Struct2 {
    f32 unk0;
    f32 unk4;
};
struct func_802253B8_Struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0xDC - 0x2E];
    s32 unkDC;
};


typedef struct func_80223ED4_StructVec { f32 x, y, z; } func_80223ED4_StructVec;
typedef struct func_80223ED4_StructQ { f32 a, b, c, d; } func_80223ED4_StructQ;
typedef struct func_80223ED4_StructPos { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } func_80223ED4_StructPos;
typedef struct func_80223ED4_StructUnit { u8 pad0[0x2C]; func_80223ED4_StructPos *unk2C; } func_80223ED4_StructUnit;
typedef struct func_80223ED4_StructG {
    u8 pad0[0xDC];
    struct func_802237B0_Arg *unkDC;
    func_80223ED4_StructUnit *unkE0;
    u8 padE4[0xEC - 0xE4];
    struct func_802237B0_Arg *unkEC;
    func_80223ED4_StructUnit *unkF0;
} func_80223ED4_StructG;
extern f32 func_80223AB8(u8);
extern void func_80223CB8(void *, void *);
extern s32 func_80223DD0(struct func_80223DD0_Struct *, struct func_80223DD0_Struct *, struct func_80223DD0_Struct2 *, struct func_80223DD0_Struct2 *, f32, f32);
extern void func_802237B0(struct func_802237B0_Arg *, u8);
extern struct func_802253B8_Struct D_801BBBF0;

void func_80223ED4(struct func_802237B0_Arg *arg0, func_80223ED4_StructUnit **arg1) {
    struct func_802237B0_Arg *sp8C;
    u8 *a1;
    u8 *a2;
    u8 *sp80;
    func_80223ED4_StructPos *s0;
    func_80223ED4_StructPos *s1;
    func_80223ED4_StructVec sp6C;
    func_80223ED4_StructQ sp5C;
    func_80223ED4_StructQ sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    u8 t;
    u8 flag;

    if (arg0 != ((func_80223ED4_StructG *)&D_801BBBF0)->unkDC) {
        sp8C = ((func_80223ED4_StructG *)&D_801BBBF0)->unkDC;
    } else {
        sp8C = ((func_80223ED4_StructG *)&D_801BBBF0)->unkEC;
    }
    a1 = (u8 *)arg0->unk5C;
    if (arg0 == ((func_80223ED4_StructG *)&D_801BBBF0)->unkDC) {
        a2 = (u8 *)&D_801BC03C;
    } else {
        a2 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != ((func_80223ED4_StructG *)&D_801BBBF0)->unkDC) {
        sp80 = (u8 *)&D_801BC03C;
    } else {
        sp80 = (u8 *)&D_801BC3D8;
    }
    s1 = (*arg1)->unk2C;
    if (arg0 == ((func_80223ED4_StructG *)&D_801BBBF0)->unkDC) {
        s0 = ((func_80223ED4_StructG *)&D_801BBBF0)->unkF0->unk2C;
    } else {
        s0 = ((func_80223ED4_StructG *)&D_801BBBF0)->unkE0->unk2C;
    }
    sp6C = *(func_80223ED4_StructVec *)(a1 + 0xA4);
    t = a2[0x392];
    if (t == 6) {
        return;
    }
    sp40 = func_80223AB8(t);
    sp3C = func_80223AB8(sp80[0x392]);
    if ((f64)sp3C == 0.0) {
        return;
    }
    if (t == 1 || t == 3 || t == 5) {
        flag = 1;
    } else {
        flag = 0;
    }
    func_80223CB8(arg0, &sp5C);
    if (a2[0x392] == 4 || a2[0x392] == 5) {
        sp5C.d = sp5C.d * 0.5;
    }
    func_80223CB8(sp8C, &sp4C);
    if (sp80[0x392] == 4 || sp80[0x392] == 5) {
        sp4C.d = sp4C.d * 0.2;
    }
    if (func_80223DD0((struct func_80223DD0_Struct *)s1, (struct func_80223DD0_Struct *)s0,
                      (struct func_80223DD0_Struct2 *)&sp5C, (struct func_80223DD0_Struct2 *)&sp4C, sp40, sp3C) == 0) {
        return;
    }
    if (flag && func_8010843C(s0->unk4, s0->unk8, s0->unkC, (s0->unk4 + s1->unk4) - sp6C.x, s0->unk8, (s0->unkC + s1->unkC) - sp6C.z)) {
        s0->unk4 = s0->unk4 + (s1->unk4 - sp6C.x);
        s0->unkC = s0->unkC + (s1->unkC - sp6C.z);
        func_802237B0(sp8C, 1);
    } else {
        s1->unk4 = sp6C.x;
        s1->unkC = sp6C.z;
        func_802237B0(arg0, 1);
    }
    if (func_80223DD0((struct func_80223DD0_Struct *)s1, (struct func_80223DD0_Struct *)s0,
                      (struct func_80223DD0_Struct2 *)&sp5C, (struct func_80223DD0_Struct2 *)&sp4C, sp40, sp3C) == 0) {
        return;
    }
    if (flag) {
        sp48 = s1->unk4 + (s0->unk4 - s1->unk4) * 1.1;
        sp44 = s1->unkC + (s0->unkC - s1->unkC) * 1.1;
        if (!func_80108480(s0->unk4, s0->unk8, s0->unkC, sp48, s0->unk8, sp44)) {
            s0->unk4 = sp48;
            s0->unkC = sp44;
            func_802237B0(sp8C, 1);
        }
    } else {
        sp48 = s0->unk4 + (s1->unk4 - s0->unk4) * 1.1;
        sp44 = s0->unkC + (s1->unkC - s0->unkC) * 1.1;
        if (!func_80108480(s1->unk4, s1->unk8, s1->unkC, sp48, s1->unk8, sp44)) {
            s1->unk4 = sp48;
            s1->unkC = sp44;
            func_802237B0(arg0, 1);
        }
    }
}
#undef D_801BBBF0
#undef func_802237B0
#undef func_802237B0_Arg
#undef func_802237B0_Struct
#undef func_80223AB8
#undef func_80223CB8
#undef func_80223DD0
#undef func_80223DD0_Struct
#undef func_80223DD0_Struct2
#undef func_802253B8_Struct
#define func_80223AB8 func_80223AB8__func_80223ED4
#define func_80223CB8 func_80223CB8__func_80223ED4
#define func_80223DD0 func_80223DD0__func_80223ED4
#undef func_80223AB8
#undef func_80223CB8
#undef func_80223DD0

#define D_801BC03C D_801BC03C__func_802242D0
#define D_801BC3D8 D_801BC3D8__func_802242D0
struct func_80224B64_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern func_80225664_Struct D_801BC03C;
extern func_80225664_Struct D_801BC3D8;

struct func_802242D0_StructC {
    u8 pad[0x12];
    s16 angle;
};
struct func_802242D0_StructB {
    u8 pad[0x2C];
    struct func_802242D0_StructC *unk2C;
};
struct func_802242D0_StructA {
    u8 pad[0x24];
    struct func_802242D0_StructB *unk24;
};

#undef D_801BC03C
#undef D_801BC3D8
#define D_801BC03C D_801BC03C__func_802242D0_a6cf0763
#define D_801BC3D8 D_801BC3D8__func_802242D0_a6cf0763
#define func_802242D0_StructA func_802242D0_StructA__func_802242D0_a6cf0763
#define func_802242D0_StructB func_802242D0_StructB__func_802242D0_a6cf0763
#define func_802242D0_StructC func_802242D0_StructC__func_802242D0_a6cf0763
#define func_80224B64_Globals func_80224B64_Globals__func_802242D0_a6cf0763
struct func_80224B64_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern func_80225664_Struct D_801BC03C;
extern func_80225664_Struct D_801BC3D8;

struct func_802242D0_StructC {
    u8 pad[0x12];
    s16 angle;
};
struct func_802242D0_StructB {
    u8 pad[0x2C];
    struct func_802242D0_StructC *unk2C;
};
struct func_802242D0_StructA {
    u8 pad[0x24];
    struct func_802242D0_StructB *unk24;
};

s32 func_802242D0(struct func_802242D0_StructA *arg0) {
    u8 *var_v1;
    s16 temp_a0;
    s16 var_v0;
    s16 angle;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;

    if (arg0 == (void *)D_801BBBF0.unkDC) {
        var_v1 = (u8 *)&D_801BC03C;
    } else {
        var_v1 = (u8 *)&D_801BC3D8;
    }
    angle = arg0->unk24->unk2C->angle;
    if (arg0 == (void *)D_801BBBF0.unkDC) {
        var_v0 = ((struct func_80224B64_Globals *)&D_801BBBF0)->unkB98;
    } else {
        var_v0 = ((struct func_80224B64_Globals *)&D_801BBBF0)->unkB98 + 0x1000;
    }
    temp_a0 = var_v0 - angle;
    temp_a2 = temp_a0 & 0x1000;
    if (temp_a2 != 0) {
        var_a1 = temp_a0 & 0x1FFF;
        var_v0_2 = var_a1 - 0x2000;
    } else {
        var_a1 = temp_a0 & 0x1FFF;
        var_v0_2 = var_a1;
    }
    var_a0 = var_v0_2 < 0
        ? -(temp_a2 ? var_a1 - 0x2000 : var_a1)
        : (temp_a2 ? var_a1 - 0x2000 : var_a1);
    if (var_a0 < (*(s16 *)(var_v1 + 0x310) / 2)) {
        return 1;
    }
    return 0;
}
#undef D_801BC03C
#undef D_801BC3D8
#undef func_802242D0_StructA
#undef func_802242D0_StructB
#undef func_802242D0_StructC
#undef func_80224B64_Globals
#define D_801BC03C D_801BC03C__func_802242D0
#define D_801BC3D8 D_801BC3D8__func_802242D0
#undef D_801BC03C
#undef D_801BC3D8



typedef struct func_802243B4_StructC {
    u8 pad0[0x12];
    s16 unk12;
} func_802243B4_StructC;

typedef struct func_802243B4_StructB {
    u8 pad0[0x2C];
    func_802243B4_StructC *unk2C;
} func_802243B4_StructB;

typedef struct func_802243B4_StructA {
    u8 pad0[0x24];
    func_802243B4_StructB *unk24;
    u8 pad28[0xE];
    u16 unk36;
} func_802243B4_StructA;

typedef struct func_802243B4_StructD {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
} func_802243B4_StructD;

#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

#undef RAW
#undef SPD
#undef WRAP
#define func_802243B4_StructA func_802243B4_StructA__func_802243B4
#define func_802243B4_StructB func_802243B4_StructB__func_802243B4
#define func_802243B4_StructC func_802243B4_StructC__func_802243B4
#define func_802243B4_StructD func_802243B4_StructD__func_802243B4


typedef struct func_802243B4_StructC {
    u8 pad0[0x12];
    s16 unk12;
} func_802243B4_StructC;

typedef struct func_802243B4_StructB {
    u8 pad0[0x2C];
    func_802243B4_StructC *unk2C;
} func_802243B4_StructB;

typedef struct func_802243B4_StructA {
    u8 pad0[0x24];
    func_802243B4_StructB *unk24;
    u8 pad28[0xE];
    u16 unk36;
} func_802243B4_StructA;

typedef struct func_802243B4_StructD {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
} func_802243B4_StructD;

#define SPD(p, speed) (((speed) > 0.0 ? (speed) : (p)->unk10))
#define RAW(p, speed) ((s16)(s32)(SPD(p, speed) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 func_802243B4(s32 arg0, s16 arg1) {
    func_802243B4_StructD *p;
    func_802243B4_StructA *o;
    func_802243B4_StructC *m;
    s16 w;
    s16 a;
    u8 r;
    long t;
    f32 speed;

    o = (func_802243B4_StructA *)arg0;
    if (arg0 == D_801BBCCC) {
        p = (func_802243B4_StructD *)D_801BC03C;
    } else {
        p = (func_802243B4_StructD *)D_801BC3D8;
    }
    m = o->unk24->unk2C;
    w = WRAP((s16)(m->unk12 - arg1));
    speed = p->unk14;
    r = 0;
    a = (WRAP(RAW(p, speed)) < 0) ? -WRAP(RAW(p, speed)) : WRAP(RAW(p, speed));
    if (w < -0xE00) {
        r = 3;
    } else if (w < -0x600) {
        r = 2;
    } else if (w < -a / 2) {
        r = 1;
    } else if (w > 0xE00) {
        r = 6;
    } else if (w > 0x600) {
        r = 5;
    } else if (w > a / 2) {
        r = 4;
    }
    if (o->unk36 == 0x11D || o->unk36 == 0xF6 || o->unk36 == 0xF4) {
        t = r;
        if (t >= 4) {
            r = 4;
        } else {
            if (t > 0) {
                r = 1;
            }
        }
    }
    return (s32)r;
}
#undef SPD
#undef RAW
#undef WRAP
#undef func_802243B4_StructA
#undef func_802243B4_StructB
#undef func_802243B4_StructC
#undef func_802243B4_StructD
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))


struct func_8022474C_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_8022474C_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x2C];
        struct func_8022474C_Mid *unk2C;
    } *unk24;
};

#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

#undef RAW
#undef SPD
#undef WRAP
#define func_8022474C_Mid func_8022474C_Mid__func_8022474C
#define func_8022474C_Obj func_8022474C_Obj__func_8022474C

struct func_8022474C_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_8022474C_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x2C];
        struct func_8022474C_Mid *unk2C;
    } *unk24;
};

#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

#undef RAW
#undef SPD
#undef WRAP
#undef func_8022474C_Mid
#undef func_8022474C_Obj
#define func_8022474C_Mid func_8022474C_Mid__func_8022474C_69f654c5
#define func_8022474C_Obj func_8022474C_Obj__func_8022474C_69f654c5
#define func_80225664_Struct func_80225664_Struct__func_8022474C_69f654c5
#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
typedef struct func_80225664_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x30 - 0x14];
    s32 unk30;
} func_80225664_Struct;


struct func_8022474C_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_8022474C_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x2C];
        struct func_8022474C_Mid *unk2C;
    } *unk24;
};

#define SPD(p, s) (((s) > 0.0) ? (s) : (p)->unk10)
#define RAW(p, s) ((s16)(s32)(SPD(p, s) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 func_8022474C(s32 arg0, s16 arg1) {
    func_80225664_Struct *p;
    struct func_8022474C_Mid *m;
    s16 cur;
    s16 d;
    s16 a;
    s16 lim;
    f32 s14;

    if (arg0 == D_801BBCCC) {
        p = &D_801BC03C;
    } else {
        p = &D_801BC3D8;
    }
    m = ((struct func_8022474C_Obj *)arg0)->unk24->unk2C;
    cur = m->unk12;
    d = cur - arg1;
    a = WRAP(d);
    s14 = *(f32 *)&p->pad14;
    lim = (WRAP(RAW(p, s14)) < 0) ? -WRAP(RAW(p, s14)) : WRAP(RAW(p, s14));
    if (a < -lim) {
        m->unk12 = (s16)(cur + lim) & 0x1FFF;
    } else if (lim < a) {
        m->unk12 = (s16)(cur - lim) & 0x1FFF;
    } else {
        m->unk12 = arg1 & 0x1FFF;
    }
    return (u8)((a / lim < 0) ? -(a / lim) : (a / lim));
}
#undef SPD
#undef RAW
#undef WRAP
#undef func_8022474C_Mid
#undef func_8022474C_Obj
#undef func_80225664_Struct
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define func_8022474C_Mid func_8022474C_Mid__func_8022474C
#define func_8022474C_Obj func_8022474C_Obj__func_8022474C
#undef SPD
#undef RAW
#undef WRAP
#undef func_8022474C_Mid
#undef func_8022474C_Obj
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#undef SPD
#undef RAW
#undef WRAP

#define func_8022474C func_8022474C__func_80224AC4
struct func_80224B64_Inner {
    u8 pad0[0x9C];
    u8 unk9C;
};
struct func_80224B64_Outer {
    u8 pad0[0x5C];
    struct func_80224B64_Inner *unk5C;
};

extern s32 func_8022474C(s32, s16);

s32 func_80224AC4(s32 arg0, u8 arg1)
{
  s32 var_a0;
  s32 var_v0;
  s16 angle;
  struct func_80224B64_Inner *var_v1;
  if (arg0 != D_801BBBF0.unkDC)
  {
    var_v1 = ((struct func_80224B64_Outer *) D_801BBBF0.unkDC)->unk5C;
  }
  else
  {
    var_v1 = ((struct func_80224B64_Outer *) ((struct func_80224B64_Globals *) (&D_801BBBF0))->unkEC)->unk5C;
  }
  var_a0 = (arg0 == D_801BBBF0.unkDC) ? (0) : (0x1000);
  var_v0 = (arg1) ? (0x1000) : (0);
  angle = ((s16) ((var_v0 + (((struct func_80224B64_Globals *) (&D_801BBBF0))->unkB98 & 0xFFFFFFFFu)) + var_a0)) & 0x1FFF;
  if (var_v1->unk9C == 2)
  {
    return 0;
  }
  return func_8022474C(arg0, angle);
}
#undef func_8022474C

#define func_802243B4 func_802243B4__func_80224B64




s32 func_802243B4(s32 arg0, s16 arg1);

s32 func_80224B64(s32 arg0) {
    struct func_80224B64_Inner *var_v1;
    s16 var_v0;
    s16 arg1;

    if (arg0 != ((struct func_80224B64_Globals *) &D_801BBBF0)->unkDC) {
        var_v1 = ((struct func_80224B64_Outer *) ((struct func_80224B64_Globals *) &D_801BBBF0)->unkDC)->unk5C;
    } else {
        var_v1 = ((struct func_80224B64_Outer *) ((struct func_80224B64_Globals *) &D_801BBBF0)->unkEC)->unk5C;
    }
    if (arg0 == ((struct func_80224B64_Globals *) &D_801BBBF0)->unkDC) {
        var_v0 = 0;
    } else {
        var_v0 = 0x1000;
    }
    arg1 = (s16) (((s16) (var_v0 + ((struct func_80224B64_Globals *) &D_801BBBF0)->unkB98)) & 0x1FFF);
    if (var_v1->unk9C == 2) {
        return 0;
    }
    return func_802243B4(arg0, arg1);
}
#undef func_802243B4

#define D_802256E4 D_802256E4__func_80224BEC
#define func_8013A28C func_8013A28C__func_80224BEC
#define func_802237B0 func_802237B0__func_80224BEC
#define func_802237B0_Arg func_802237B0_Arg__func_80224BEC
#define func_802237B0_Struct func_802237B0_Struct__func_80224BEC
#define func_80224B64 func_80224B64__func_80224BEC
#define func_80224F5C_Arg0 func_80224F5C_Arg0__func_80224BEC
#define func_80224F5C_Arg1 func_80224F5C_Arg1__func_80224BEC
#define func_80224F5C_Bits func_80224F5C_Bits__func_80224BEC
#define func_80224F5C_In func_80224F5C_In__func_80224BEC
#define func_80224F5C_Mid func_80224F5C_Mid__func_80224BEC
#define func_80224F5C_V func_80224F5C_V__func_80224BEC
#define func_80225664_Local func_80225664_Local__func_80224BEC
#define func_802256E4 func_802256E4__func_80224BEC
struct func_80224F5C_In {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80224F5C_Mid {
    u8 pad0[0x2C];
    struct func_80224F5C_In *unk2C;
};
struct func_80224F5C_Arg1 {
    struct func_80224F5C_Mid *unk0;
};
typedef struct func_80224F5C_V {
    s32 a;
    s32 b;
    s32 c;
} func_80224F5C_V;
extern void func_8013A28C(struct func_80224F5C_Arg1 *, func_80224F5C_V);
struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};
void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1);
s32 func_80224B64(s32 arg0);
struct func_80224F5C_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
struct func_80224F5C_Bits {
    u8 pad0[0x30];
    u32 : 9;
    u32 f : 2;
    u32 : 21;
};
typedef struct func_80225664_Local {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} func_80225664_Local;
void func_802256E4(s32 arg0, s32 arg1, s32 arg2);


struct func_80224BEC_StructInner {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct func_80224BEC_StructArg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    struct func_80224BEC_StructInner *unk5C;
};

/* func_802256E4 returns its 12-byte result by value (hidden pointer in $a0) */
extern func_80225664_Local D_802256E4(s32 obj, s32 mode);

s32 func_80224BEC(struct func_80224F5C_Arg0 *arg0, struct func_80224F5C_Arg1 *arg1) {
    struct func_80224BEC_StructInner *inner;
    struct func_80224F5C_Bits *bits;
    func_80225664_Local local;
    s32 mode;

    inner = ((struct func_80224BEC_StructArg *)arg0)->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        bits = (struct func_80224F5C_Bits *)&D_801BC03C;
    } else {
        bits = (struct func_80224F5C_Bits *)&D_801BC3D8;
    }
    switch (func_80224B64((s32)arg0)) {
    case 1:
        mode = bits->f == 3 ? 2 : 3;
        local = D_802256E4((s32)arg0, (u8)mode);
        if (((struct func_80224BEC_StructArg *)arg0)->unk36 == 0x11D) {
            local.unk6 = (u16)local.unk6 ^ 0x10;
        }
        if (((struct func_80224BEC_StructArg *)arg0)->unk36 != 0x11D) {
            local.unk8 = 0.6f;
        }
        break;
    case 4:
        mode = bits->f == 3 ? 3 : 2;
        local = D_802256E4((s32)arg0, (u8)mode);
        if (0x11D != ((struct func_80224BEC_StructArg *)arg0)->unk36) {
            local.unk8 = 0.6f;
        }
        break;
    case 2:
        if (bits->f == 3) {
            mode = 4;
        } else {
            mode = 5;
        }
        local = D_802256E4((s32)arg0, mode & 0xFF);
        break;
    case 5:
        if (bits->f == 3) {
            mode = 5;
        } else {
            mode = 4;
        }
        local = D_802256E4((s32)arg0, mode & 0xFF);
        break;
    case 3:
    case 6:
        local = D_802256E4((s32)arg0, 6);
        break;
    case 0:
    default:
        return 0;
    }
    func_802237B0((struct func_802237B0_Arg *)arg0, 1);
    if (local.unk0 != inner->unk1C) {
        func_8013A28C(arg1, *(func_80224F5C_V *)&local);
        return 1;
    }
    return 0;
}
#undef D_802256E4
#undef func_8013A28C
#undef func_802237B0
#undef func_802237B0_Arg
#undef func_802237B0_Struct
#undef func_80224B64
#undef func_80224F5C_Arg0
#undef func_80224F5C_Arg1
#undef func_80224F5C_Bits
#undef func_80224F5C_In
#undef func_80224F5C_Mid
#undef func_80224F5C_V
#undef func_80225664_Local
#undef func_802256E4

#define func_8001EAD0 func_8001EAD0__func_80224E00
#define func_8001EB64 func_8001EB64__func_80224E00

typedef struct func_80224E00_Struct {
    u8 pad0[0xB0];
    f32 unkB0;
    u8 padB4[4];
    f32 unkB8;
    f32 unkBC;
    u8 padC0[4];
    f32 unkC4;
    f32 unkC8;
    u8 padCC[4];
    f32 unkD0;
    f32 unkD4;
    u8 padD8[4];
    f32 unkDC;
} func_80224E00_Struct;

typedef struct func_80224E00_Arg {
    u8 pad0[0x5C];
    func_80224E00_Struct *unk5C;
} func_80224E00_Arg;

struct func_80224F5C_Arg0;

extern void func_8001EAD0(s16, s32);
extern void func_8001EB64(s16);

#undef func_8001EAD0
#undef func_8001EB64
#define func_8001EAD0 func_8001EAD0__func_80224E00_3bce3236
#define func_8001EB64 func_8001EB64__func_80224E00_3bce3236
#define func_80224E00_Arg func_80224E00_Arg__func_80224E00_3bce3236
#define func_80224E00_Struct func_80224E00_Struct__func_80224E00_3bce3236
#define func_80224F5C_Arg0 func_80224F5C_Arg0__func_80224E00_3bce3236
#define func_802260C8 func_802260C8__func_80224E00_3bce3236
#define func_802260C8_Struct func_802260C8_Struct__func_80224E00_3bce3236
#define func_802260C8_StructInner func_802260C8_StructInner__func_80224E00_3bce3236
struct func_80224F5C_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
struct func_802260C8_StructInner {
    u8 pad[0x2C];
    s32 unk2C;
};
struct func_802260C8_Struct {
    u8 pad[0x24];
    struct func_802260C8_StructInner *unk24;
    u8 pad28[0x4C - 0x28];
    u8 unk4C;
    u8 pad4D;
    u8 unk4E;
};
extern s32 func_802260C8(struct func_802260C8_Struct *arg0);

typedef struct func_80224E00_Struct {
    u8 pad0[0xB0];
    f32 unkB0;
    u8 padB4[4];
    f32 unkB8;
    f32 unkBC;
    u8 padC0[4];
    f32 unkC4;
    f32 unkC8;
    u8 padCC[4];
    f32 unkD0;
    f32 unkD4;
    u8 padD8[4];
    f32 unkDC;
} func_80224E00_Struct;

typedef struct func_80224E00_Arg {
    u8 pad0[0x5C];
    func_80224E00_Struct *unk5C;
} func_80224E00_Arg;

struct func_80224F5C_Arg0;
extern void func_8001EAD0(s16, s32);
extern void func_8001EB64(s16);

void func_80224E00(struct func_80224F5C_Arg0 *arg0, s16 arg1) {
    func_80224E00_Struct *p;
    f32 b0, bc, c8, d4, b8, c4, d0, dc;

    p = ((func_80224E00_Arg *)arg0)->unk5C;
    func_8001EAD0(arg1, arg1);
    func_8001EB64(arg1);
    b0 = p->unkB0;
    bc = p->unkBC;
    b8 = p->unkB8;
    c4 = p->unkC4;
    c8 = p->unkC8;
    d4 = p->unkD4;
    d0 = p->unkD0;
    dc = p->unkDC;
    arg1 &= 0x1FFF;
    if (arg1 != 0) {
        if (arg1 == 0x1000) {
            p->unkC8 = -d4;
            p->unkD4 = -c8;
            p->unkD0 = -dc;
            p->unkDC = -d0;
        } else if (arg1 == 0x800) {
            p->unkB0 = b8;
            p->unkBC = c4;
            p->unkB8 = b0;
            p->unkC4 = bc;
            p->unkC8 = d0;
            p->unkD4 = dc;
            p->unkD0 = c8;
            p->unkDC = d4;
            func_802260C8((struct func_802260C8_Struct *)arg0);
        } else if (arg1 == 0x1800) {
            p->unkB0 = -c4;
            p->unkBC = -b8;
            p->unkB8 = -bc;
            p->unkC4 = -b0;
            p->unkC8 = -dc;
            p->unkD4 = -d0;
            p->unkD0 = -d4;
            p->unkDC = -c8;
            func_802260C8((struct func_802260C8_Struct *)arg0);
        }
    }
}
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80224E00_Arg
#undef func_80224E00_Struct
#undef func_80224F5C_Arg0
#undef func_802260C8
#undef func_802260C8_Struct
#undef func_802260C8_StructInner
#define func_8001EAD0 func_8001EAD0__func_80224E00
#define func_8001EB64 func_8001EB64__func_80224E00
#undef func_8001EAD0
#undef func_8001EB64

#define func_80224E00 func_80224E00__func_80224F5C
#define func_802256E4 func_802256E4__func_80224F5C

struct func_80224F5C_Bits {
    u8 pad0[0x30];
    u32 : 9;
    u32 f : 2;
    u32 : 21;
};
struct func_80224F5C_In {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80224F5C_Mid {
    u8 pad0[0x2C];
    struct func_80224F5C_In *unk2C;
};
struct func_80224F5C_Arg1 {
    struct func_80224F5C_Mid *unk0;
};
struct func_80224F5C_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
typedef struct func_80224F5C_V {
    s32 a;
    s32 b;
    s32 c;
} func_80224F5C_V;

extern u16 func_80010550(struct func_80224F5C_Arg1 *, u8 *);
extern void func_8013A28C(struct func_80224F5C_Arg1 *, func_80224F5C_V);
#define func_80224BEC func_80224BEC__decl1277
extern void func_80224BEC(struct func_80224F5C_Arg0 *, struct func_80224F5C_Arg1 *, struct func_80224F5C_Bits *);
extern u16 D_8022560C(u8 *);
extern u16 D_80224AC4(s32, u8);
void func_802256E4(s32 arg0, s32 arg1, s32 arg2);
extern void func_80224E00(struct func_80224F5C_Arg0 *, s16);

u16 func_80224F5C(struct func_80224F5C_Arg0 *arg0, struct func_80224F5C_Arg1 *arg1) {
    u8 *sp34;
    struct func_80224F5C_Bits *sp30;
    s16 sp2E;
    u16 sp2C;
    u16 sp2A;
    func_80224F5C_V sp1C;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        sp30 = (struct func_80224F5C_Bits *)&D_801BC03C;
    } else {
        sp30 = (struct func_80224F5C_Bits *)&D_801BC3D8;
    }
    sp2E = 0;
    func_80224BEC(arg0, arg1, sp30);
    sp2C = func_80010550(arg1, sp34);
    if ((sp2A = D_8022560C(sp34)) == 6 || (u8)sp2A == 4 || (u8)sp2A == 5) {
        if (sp2C == 0) {
            return 1;
        }
        if ((u8)sp2A == 6) {
            sp2E = 0x1000;
            sp30->f = sp30->f ^ 1;
        } else if ((u8)sp2A == 4) {
            sp2E = (sp30->f == 3) ? 0x800 : 0x1800;
        } else if ((u8)sp2A == 5) {
            sp2E = (sp30->f == 3) ? 0x1800 : 0x800;
        }
        arg1->unk0->unk2C->unk12 = arg1->unk0->unk2C->unk12 + sp2E;
        arg1->unk0->unk2C->unk12 = arg1->unk0->unk2C->unk12 & 0x1FFF;
        func_802256E4((s32)&sp1C, (s32)arg0, 0);
        func_8013A28C(arg1, sp1C);
        func_80224E00(arg0, sp2E);
        func_80010550(arg1, sp34);
        return 0;
    }
    sp2A = D_80224AC4((s32)arg0, 0);
    if (sp2A == 0) {
        func_802256E4((s32)&sp1C, (s32)arg0, 0);
        func_8013A28C(arg1, sp1C);
        func_80010550(arg1, sp34);
    }
    return sp2A;
}
#undef func_80224BEC
#undef func_80224E00
#undef func_802256E4



struct func_8022518C_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
};
struct func_8022518C_StructArg {
    u8 pad0[0x68];
    struct func_8022518C_StructInner *unk68;
};
struct func_8022518C_StructState {
    u8 pad0[0x328];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
};
#define WRAP2(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

void func_8022518C(struct func_8022518C_StructArg *arg0) {
    struct func_8022518C_StructState *var_v1;
    struct func_8022518C_StructInner *var_v0;
    f32 fa0;
    f32 fa1;
    f64 sum;
    s32 var_a1;
    s32 var_a2;
    s32 var_a0;
    s16 var_v0_2;

    if ((s32)arg0 == D_801BBCCC) {
        var_v1 = (struct func_8022518C_StructState *)&D_801BC03C;
    } else {
        var_v1 = (struct func_8022518C_StructState *)&D_801BC3D8;
    }
    var_v0 = arg0->unk68;
    fa0 = (f32) ((f64) (-var_v0->unk6) / 20.0);
    fa1 = (f32) ((f64) var_v0->unk8 / 20.0);
    switch (var_v1->unk328) {
    case 0:
        sum = (f64) ((fa0 * fa0) + (fa1 * fa1));
        if (10.0 < sum) {
            var_v1->unk329 = 0;
            var_v1->unk32A = func_8001EF38(fa0, fa1);
            var_v1->unk328 = var_v1->unk328 + 1;
        }
        break;
    case 1:
        var_v1->unk329++;
        if (var_v1->unk329 < 5) {
            sum = (f64) ((fa0 * fa0) + (fa1 * fa1));
            if (sum < 5.0) {
                var_v1->unk329 = 0;
                var_v1->unk328 = var_v1->unk328 + 1;
            }
        } else {
            var_v1->unk328 = 0;
        }
        break;
    case 2:
        var_v1->unk329++;
        if (var_v1->unk329 < 5) {
            sum = (f64) ((fa0 * fa0) + (fa1 * fa1));
            if (10.0 < sum) {
                var_v0_2 = func_8001EF38(fa0, fa1);
                var_a2 = WRAP2((s16) (var_v0_2 - var_v1->unk32A));
                if (var_a2 < 0) {
                    var_a1 = WRAP2((s16) (var_v0_2 - var_v1->unk32A));
                    var_a0 = -var_a1;
                } else {
                    var_a1 = WRAP2((s16) (var_v0_2 - var_v1->unk32A));
                    var_a0 = var_a1;
                }
                if (var_a0 < 0x300) {
                    var_v1->unk329 = 0;
                    var_v1->unk32A = var_v0_2;
                    var_v1->unk328 = var_v1->unk328 + 1;
                }
            }
        } else {
            var_v1->unk328 = 0;
        }
        break;
    case 3:
    case 4:
        break;
    default:
        var_v1->unk328 = 0;
        break;
    }
}




s32 func_802253B8(s32 arg0) {
    if ((arg0 == D_801BBBF0.unkDC) && (D_801BBBF0.unk2C != 0xF)) {
        return 0;
    }
    if ((D_801BBBF0.unk2C == 0xA) || (D_801BBBF0.unk2C == 0xB)) {
        return 1;
    }
    return 0x80;
}


s32 func_80151870(s32);

s32 func_80225410(s32 arg0) {
    s32 temp_v0;
    s32 temp_a0;

    temp_v0 = func_802253B8(arg0);
    temp_a0 = temp_v0 & 0xFF;
    if (!(temp_v0 & 0x80)) {
        return func_80151870(temp_a0) & 0xFF;
    }
    return 5;
}

#define func_802253B8 func_802253B8__func_80225450

s32 func_80002A94(u8);
s32 func_80002B44(u8);
s32 func_80002BAC(u8);
s32 func_802253B8(s32 arg0);

u8 func_80225450(s32 arg0, u8 arg1) {
    u8 s0;
    u8 ret;

    s0 = arg0 = func_802253B8(arg0);
    ret = 0;
    if (!(arg0 & 0x80)) {
        if (arg1 == 1) {
            ret = arg0 = func_80002B44(s0);
        } else {
            ret = arg0 = func_80002BAC(s0);
        }
        if (arg0 != 0) {
            ret = arg0 = func_80002A94(s0);
            if (arg0 == 0) {
                if (arg1 == 1) {
                    ret = func_80002B44(s0);
                } else {
                    ret = func_80002BAC(s0);
                }
            }
        }
    }
    return ret;
}
#undef func_802253B8


s32 func_801518D4(s32, u8, u16);                    /* extern */

s32 func_802254F8(s32 arg0, u16 arg1, u8 arg2) {
    s32 temp_v0;

    temp_v0 = func_802253B8(arg0);
    if (!(temp_v0 & 0x80)) {
        return func_801518D4(temp_v0 & 0xFF, arg2, arg1) & 0xFF;
    }
    return 0;
}

#define func_80225450 func_80225450__func_80225540

extern void func_80225450(s32 a0, s32 a1);

void func_80225540(s32 a0) {
    func_80225450(a0, 0);
}
#undef func_80225450


extern s32 *D_8023C8D0[];



s32 func_80225560(void *arg0, u8 arg1) {
    u8 *var_v1;

    var_v1 = *(u8 **)((u8 *)arg0 + 0x5C);

    if (arg1 >= 0x26) {
        arg1 = 0;
    }
    return D_8023C8D0[var_v1[0x75]][arg1];
}



s32 func_8022559C(s32 arg0) {
    s32 *row;
    u16 var_v0;
    u8 var_a0;

    for (var_v0 = 0; var_v0 < 0xA; var_v0++) {
        row = (s32 *) D_8023C8D0[var_v0];
        for (var_a0 = 0; var_a0 < 0x26; var_a0++) {
            if (arg0 == row[var_a0]) {
                return var_a0;
            }
        }
    }
    return 0xFF;
}



s32 func_8022560C(u8 *arg0) {
    s32 *row;
    s32 var_a1;
    s32 val;

    row = (s32 *)D_8023C8D0[arg0[0x75]];
    val = *(s32 *)(arg0 + 0x1C);
    var_a1 = 0;
    do {
        if (val == row[var_a1]) {
            return var_a1;
        }
        var_a1 = (var_a1 + 1) & 0xFF;
    } while (var_a1 < 0x26);
    return 0xFF;
}

#define D_801BC03C D_801BC03C__func_80225664
#define D_801BC3D8 D_801BC3D8__func_80225664


typedef struct func_80225664_Local {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} func_80225664_Local;

extern func_80225664_Struct D_801BC03C;
extern func_80225664_Struct D_801BC3D8;

void *func_80225664(void *arg0, s32 arg1, s32 arg2) {
    func_80225664_Struct *var_v0;
    func_80225664_Local sp;

    if (arg1 == D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    sp.unk0 = arg2;
    sp.unk4 = 0;
    sp.unk8 = var_v0->unk10;
    sp.unk6 = 0;
    if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
        sp.unk6 = 0x10;
    }
    *(func_80225664_Local *) arg0 = sp;
    return arg0;
}
#undef D_801BC03C
#undef D_801BC3D8


#define func_80225560 func_80225560__func_802256E4
#define func_80225664 func_80225664__func_802256E4
s32 func_80225560(void *arg0, u8 arg1);
void *func_80225664(void *arg0, s32 arg1, s32 arg2);


void func_802256E4(s32 arg0, s32 arg1, s32 arg2)
{
    u32 selector = *(u32 *)&arg2;

    func_80225664((void *)arg0, arg1, func_80225560((void *)arg1, (u8)selector));
}
#undef func_80225560
#undef func_80225664

extern f32 D_8002FC20(f32);

typedef struct func_80225724_Struct {
    u8 pad0[0x35C];
    f32 unk35C;
    u8 pad360[4];
    f32 unk364;
} func_80225724_Struct;

void func_80225724(f32 *arg0, f32 *arg1) {
    f32 s;
    f32 d;
    f32 a;
    f32 t;

    s = D_8002FC20(((func_80225724_Struct *)&D_801BBBF0)->unk35C * ((func_80225724_Struct *)&D_801BBBF0)->unk35C + ((func_80225724_Struct *)&D_801BBBF0)->unk364 * ((func_80225724_Struct *)&D_801BBBF0)->unk364);
    d = s;
    if ((f64)s <= 0.0) {
        d = 1.0f;
    }
    t = *arg0 * ((func_80225724_Struct *)&D_801BBBF0)->unk35C + *arg1 * ((func_80225724_Struct *)&D_801BBBF0)->unk364;
    if (t < 0.0f) {
        a = -t;
    } else {
        a = t;
    }
    a = a / d;
    *arg0 = (a * 1.0f * ((func_80225724_Struct *)&D_801BBBF0)->unk35C) / d;
    *arg1 = (a * 1.0f * ((func_80225724_Struct *)&D_801BBBF0)->unk364) / d;
}

#define func_80225724 func_80225724__func_802257F4
void func_80225724(f32 *arg0, f32 *arg1);


struct func_802257F4_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
};

#define arg0 ((struct func_802257F4_Struct *) arg0_)
s32 func_802257F4(s32 arg0_, s16 arg1, s16 arg2) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 t;

    sp4C = (f32) ((f64) arg0->unk8 + 10.0);
    sp48 = D_8001EAD0(arg0->unk12);
    sp44 = D_8001EB64(arg0->unk12);
    if (func_80108480(arg0->unk4 + sp44 * (f32) arg1, sp4C, arg0->unkC - sp48 * (f32) arg1, arg0->unk4 + sp44 * (f32) arg2, sp4C, arg0->unkC - sp48 * (f32) arg2)) {
        t = (f32) (s16) (arg1 - arg2);
        sp40 = t * sp44;
        sp3C = -sp48 * t;
        func_80225724(&sp40, &sp3C);
        arg0->unk4 = arg0->unk4 + sp40;
        arg0->unkC = arg0->unkC + sp3C;
        return 1;
    }
    return 0;
}
#undef func_80225724

#define func_80225724 func_80225724__func_80225930


void func_80225724(f32 *, f32 *);
typedef struct func_80225930_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} func_80225930_Struct;

s32 func_80225930(s32 a0, s16 arg1, s16 arg2) {
#define arg0 ((func_80225930_Struct *)a0)
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 d;

    sp4C = (f32) ((f64) arg0->unk8 + 10.0);
    sp48 = func_8001EAD0(arg0->unk12);
    sp44 = func_8001EB64(arg0->unk12);
    if (func_80108480(arg0->unk4 + sp48 * (f32) arg1, sp4C, arg0->unkC + sp44 * (f32) arg1, arg0->unk4 + sp48 * (f32) arg2, sp4C, arg0->unkC + sp44 * (f32) arg2) != 0) {
        d = (s16) (arg1 - arg2);
        sp40 = d * sp48;
        sp3C = d * sp44;
        func_80225724(&sp40, &sp3C);
        arg0->unk4 = arg0->unk4 + sp40;
        arg0->unkC = arg0->unkC + sp3C;
        return 1;
    }
    return 0;
}
#undef arg0
#undef func_80225724


struct func_80225A68_Struct {
    u8 pad0[0x68];
    f32 unk68;
    f32 unk6C;
    u8 pad70[4];
    u8 unk74;
};
struct func_80225A68_Arg {
    u8 pad0[0x5C];
    struct func_80225A68_Struct *unk5C;
};

u8 func_80225A68(struct func_80225A68_Arg *arg0) {
    struct func_80225A68_Struct *s = arg0->unk5C;
    if (s->unk74 == 0) {
        return 3;
    }
    if (s->unk68 < s->unk6C) {
        return (u32)(s->unk6C + 0.9);
    }
    return (u32)(s->unk68 + 0.9);
}


typedef struct func_80225BF0_StructInner {
    u8 pad0[0x68];
    f32 unk68;
    u8 pad6C[0x74 - 0x6C];
    u8 unk74;
} func_80225BF0_StructInner;

typedef struct func_80225BF0_Struct {
    u8 pad0[0x5C];
    func_80225BF0_StructInner *unk5C;
} func_80225BF0_Struct;

s32 func_80225BF0(func_80225BF0_Struct *arg0) {
    func_80225BF0_StructInner *temp_v1;

    temp_v1 = arg0->unk5C;
    if (temp_v1->unk74 == 0) {
        return 3;
    }
    return (u32) ((f64) temp_v1->unk68 + 0.9) & 0xFF;
}

struct func_80225F58_B { u8 pad[0x2C]; s32 unk2C; };
struct func_80225F58_A { u8 pad[0x24]; struct func_80225F58_B *unk24; u8 pad2[0x4C-0x28]; u8 unk4C; u8 pad3; u8 unk4E; };


struct func_80225CB4_Inner {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x60 - 0x54];
    f32 unk60;
};
struct func_80225CB4_Struct {
    u8 pad0[0x5C];
    struct func_80225CB4_Inner *unk5C;
};

extern u8 D_80225A68(void *, u8);

u8 func_80225CB4(struct func_80225F58_A *arg0, f32 arg1) {
    struct func_80225CB4_Inner *p;
    f32 a;
    u8 ret;
    u8 v;
    s32 r;

    p = ((struct func_80225CB4_Struct *)arg0)->unk5C;
    a = p->unk60;
    if (p->unk50 - a < a) {
        v = (u32)((f64)a + 0.9);
    } else {
        v = (u32)((f64)(p->unk50 - a) + 0.9);
    }
    r = D_80225A68(arg0, v) & 0xFF;
    if (arg1 <= 0.0) {
        arg1 = 0.0f;
    } else if (arg1 >= 1.0) {
        arg1 = 1.0f;
    }
    ret = (u32)((f32)(v - r) * arg1 + (f32)(u32)r);
    return ret;
}

#define func_80225930 func_80225930__func_80225F58
#define func_80225CB4 func_80225CB4__func_80225F58
#define func_80225F58_A func_80225F58_A__func_80225F58
#define func_80225F58_B func_80225F58_B__func_80225F58
struct func_80225F58_B { u8 pad[0x2C]; s32 unk2C; };
struct func_80225F58_A { u8 pad[0x24]; struct func_80225F58_B *unk24; u8 pad2[0x4C-0x28]; u8 unk4C; u8 pad3; u8 unk4E; };
extern s32 func_80225930(s32, s16, s16);
extern u8 func_80225CB4(struct func_80225F58_A *, f32);

s32 func_80225F58(struct func_80225F58_A *arg0, f32 arg1) {
    s32 sp2C;
    u8 sp2B;

    sp2C = arg0->unk24->unk2C;
    sp2B = arg0->unk4E;
    arg0->unk4E = func_80225CB4(arg0, arg1);
    arg0->unk4C = func_80225BF0((void *)arg0);
    if (func_80225930(sp2C, sp2B, arg0->unk4E) != 0) {
        return 2;
    }
    if (func_80225930(sp2C, -sp2B, (s16)-arg0->unk4E) != 0) {
        return 1;
    }
    return 0;
}
#undef func_80225930
#undef func_80225CB4
#undef func_80225F58_A
#undef func_80225F58_B


s32 func_80226010(struct func_80225F58_A *arg0, f32 arg1) {
    s32 sp2C;
    u8 sp2B;

    sp2C = arg0->unk24->unk2C;
    sp2B = arg0->unk4C;
    arg0->unk4C = func_80225CB4(arg0, arg1);
    arg0->unk4E = func_80225BF0((func_80225BF0_Struct *)arg0);
    if (func_802257F4(sp2C, (s16)sp2B, arg0->unk4C) != 0) {
        return 1;
    }
    if (func_802257F4(sp2C, (s16)-sp2B, (s16)-arg0->unk4C) != 0) {
        return 2;
    }
    return 0;
}

#define func_802257F4 func_802257F4__func_802260C8
#define func_80225930 func_80225930__func_802260C8

extern s32 func_802257F4(s32, s16, s16);
extern s32 func_80225930(s32, s16, s16);

struct func_802260C8_StructInner {
    u8 pad[0x2C];
    s32 unk2C;
};
struct func_802260C8_Struct {
    u8 pad[0x24];
    struct func_802260C8_StructInner *unk24;
    u8 pad28[0x4C - 0x28];
    u8 unk4C;
    u8 pad4D;
    u8 unk4E;
};

s32 func_802260C8(struct func_802260C8_Struct *arg0) {
    s32 inner;
    u8 first;
    u8 second;

    first = arg0->unk4C;
    second = arg0->unk4E;
    inner = arg0->unk24->unk2C;
    arg0->unk4E = first;
    arg0->unk4C = second;
    if (func_802257F4(inner, (s16) first, arg0->unk4C)) {
        return 1;
    }
    if (func_802257F4(inner, (s16) -first, (s16) -arg0->unk4C)) {
        return 2;
    }
    if (func_80225930(inner, (s16) second, arg0->unk4E)) {
        return 1;
    }
    if (func_80225930(inner, (s16) -second, (s16) -arg0->unk4E)) {
        return 2;
    }
    return 0;
}
#undef func_802257F4
#undef func_80225930

#define func_80223B2C func_80223B2C__func_802261CC
struct func_802261CC_V {
    s32 a, b, c;
};
struct func_802261CC_In {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0xB0 - 0xE];
    struct func_802261CC_V unkB0;
    struct func_802261CC_V unkBC;
};
struct func_802261CC_Arg {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4C - 0x28];
    u8 unk4C;
    u8 pad4D;
    u8 unk4E;
    u8 pad4F[0x5C - 0x4F];
    struct func_802261CC_In *unk5C;
    u8 pad60[3];
    u8 unk63;
};
struct func_802261CC_Out {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
};
struct func_802261CC_G {
    u8 pad0[0x2C];
    s32 unk2C;
};
extern s32 func_80126944();
extern void func_80223B2C(struct func_802261CC_Arg *, struct func_802261CC_Out *, struct func_802261CC_V, struct func_802261CC_V);

s32 func_802261CC(struct func_802261CC_Arg *arg0, struct func_802261CC_G **arg1) {
    struct func_802261CC_In *in;
    s32 a0;
    struct func_802261CC_Out sp;
    u8 old;
    u8 s1;

    in = arg0->unk5C;
    s1 = 0;
    if (func_80126944() != 1) return 0;
    if (in == NULL) return 0;
    if (arg0->unk63 == 0) return 0;
    if (arg0->unk24 == 0) return 0;
    if (*arg1 == NULL) return 0;
    if (((s32 *)arg1)[in->unkC - 1] == 0) return 0;
    func_80223B2C(arg0, &sp, in->unkB0, in->unkBC);
    old = arg0->unk4C;
    a0 = (*arg1)->unk2C;
    arg0->unk4C = (u32)((f64)sp.unk8 + 0.9);
    if (func_802257F4(a0, old, arg0->unk4C)) s1 = 2;
    if (func_802257F4(a0, -old, -arg0->unk4C)) s1 |= 1;
    old = arg0->unk4E;
    arg0->unk4E = (u32)((f64)sp.unkC + 0.9);
    if (func_80225930(a0, old, arg0->unk4E)) s1 |= 8;
    if (func_80225930(a0, -old, -arg0->unk4E)) s1 |= 4;
    return s1;
}
#undef func_80223B2C

#define func_80224B64_Globals func_80224B64_Globals__func_802264D0
#define func_802253B8_Struct func_802253B8_Struct__func_802264D0
struct func_802253B8_Struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0xDC - 0x2E];
    s32 unkDC;
};
struct func_80224B64_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};


struct func_802264D0_StructActor {
    u8 pad[0x36];
    u16 kind;
};
union func_802264D0_StructTable { u16 values[2][2]; u32 alignment[2]; };
union func_802264D0_StructOther { u16 value; u32 alignment; };
extern union func_802264D0_StructTable D_8023C90C;
extern void func_801DFCAC(s32, u8 *, u8 *);
extern void func_80020718(u16);

void func_802264D0(s32 arg0, u16 arg1)
{
    u16 firstKind;
    union func_802264D0_StructOther other;
    union func_802264D0_StructTable table;
    u8 x;
    u8 y;

    other.value = ((struct func_802264D0_StructActor *)
        (arg0 != D_801BBBF0.unkDC ? D_801BBBF0.unkDC :
         ((struct func_80224B64_Globals *)&D_801BBBF0)->unkEC))->kind;
    firstKind = ((struct func_802264D0_StructActor *)arg0)->kind;
    table = D_8023C90C;
    if ((firstKind == 0x29 || firstKind == 0x2D || firstKind == 0x2C || firstKind == 0x2B ||
         firstKind == 0x2E || firstKind == 0x31 || firstKind == 0x32 || firstKind == 0x57 ||
         firstKind == 0x58 || firstKind == 0x59) && arg1 == 0x281) {
        func_801DFCAC(arg0, &x, &y);
        arg1 = table.values[y][x];
    }
    if (0xF6 == firstKind || 0xF4 == firstKind || 0xF5 == firstKind) {
        switch (arg1) {
        case 0x281:
            func_80020718(0x22D);
        case 0x3B3:
        case 0x3B4:
        case 0x3B5:
        case 0x3B6:
        case 0x3B7:
        case 0x3B8:
        case 0x3B9:
        case 0x3BA:
            arg1 = 0x229;
            break;
        case 0x3BD:
            arg1 = 0x230;
            break;
        case 0x27B:
            arg1 = 0x22B;
            break;
        }
    } else if (other.value == 0xF6 || other.value == 0xF4 || other.value == 0xF5) {
        switch (arg1) {
        case 0x27B:
        case 0x3B3:
        case 0x3B7:
            arg1 = 0x22B;
            break;
        case 0x3B4:
        case 0x3B8:
            arg1 = 0x22C;
            break;
        case 0x3B5:
        case 0x3B9:
            arg1 = 0x22D;
            break;
        case 0x3BB:
            arg1 = 0x22A;
            break;
        case 0x3BC:
            arg1 = 0x22F;
            break;
        case 0x3BD:
            arg1 = 0x230;
            break;
        }
    }
    func_80020718(arg1);
}
#undef func_80224B64_Globals
#undef func_802253B8_Struct

#define func_802264D0 func_802264D0__func_802266CC

extern void func_802264D0(s32 a0, u16 a1);

void func_802266CC(s32 arg0, u16 arg1) {
    s32 var_a0;

    if (arg0 != D_801BBBF0.unkDC) {
        var_a0 = D_801BBBF0.unkDC;
    } else {
        var_a0 = ((struct func_80224B64_Globals *)&D_801BBBF0)->unkEC;
    }
    func_802264D0(var_a0, arg1);
}
#undef func_802264D0


typedef struct func_80226710_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80226710_StructVec;

typedef struct func_80226710_StructC {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
} func_80226710_StructC;

typedef struct func_80226710_StructB {
    u8 pad0[0x2C];
    func_80226710_StructC *unk2C;
} func_80226710_StructB;

typedef struct func_80226710_StructA {
    u8 pad0[0x24];
    func_80226710_StructB *unk24;
} func_80226710_StructA;

extern void func_801DC9C4(func_80226710_StructVec v, u16 w, f32 f);

void func_80226710(func_80226710_StructA *arg0, u16 arg1, f32 arg2) {
    func_80226710_StructC *temp_v0;
    func_80226710_StructVec sp20;

    temp_v0 = arg0->unk24->unk2C;
    sp20.x = temp_v0->x;
    sp20.y = temp_v0->y;
    sp20.z = temp_v0->z;
    func_801DC9C4(sp20, arg1, arg2);
}


typedef struct func_80226780_StructInner {
    u8 pad0[0x6C];
    u16 unk6C;
    u8 pad6E[0x70 - 0x6E];
    void *unk70;
} func_80226780_StructInner;

typedef struct func_80226780_StructTail {
    u8 pad0[0x74];
    u8 unk74;
} func_80226780_StructTail;

typedef struct func_80226780_StructOuter {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80226780_StructTail *unk5C;
} func_80226780_StructOuter;

extern u16 D_801BBC1C;
extern u8 D_8023C8F8[];

void func_80226780(func_80226780_StructOuter *arg0) {
    func_80226780_StructInner *temp_v0;
    func_80226780_StructTail *temp_v1;

    temp_v1 = arg0->unk5C;
    if ((D_801BBC1C != 0xA) && (temp_v1->unk74 == 3) && (arg0->unk36 == 0x11B)) {
        temp_v0 = func_80005670(arg0, D_8023C8F8);
        if (temp_v0 != NULL) {
            temp_v0->unk6C = 0;
            temp_v0->unk70 = arg0;
        }
    }
}

#define func_8022693C func_8022693C__func_802267E8

typedef struct func_802267E8_Bits {
    u32 a:1;
    u32 b:2;
    u32 pad:8;
    u32 c:2;
    u32 rest:19;
} func_802267E8_Bits;
void func_8022693C(s32 arg0, s32 arg1);

#undef func_8022693C
#define func_80226710 func_80226710__func_802267E8_dac6847b
#define func_80226710_StructA func_80226710_StructA__func_802267E8_dac6847b
#define func_80226710_StructB func_80226710_StructB__func_802267E8_dac6847b
#define func_80226710_StructC func_80226710_StructC__func_802267E8_dac6847b
#define func_8022693C func_8022693C__func_802267E8_dac6847b
typedef struct func_80226710_StructC {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
} func_80226710_StructC;
typedef struct func_80226710_StructB {
    u8 pad0[0x2C];
    func_80226710_StructC *unk2C;
} func_80226710_StructB;
typedef struct func_80226710_StructA {
    u8 pad0[0x24];
    func_80226710_StructB *unk24;
} func_80226710_StructA;
void func_80226710(func_80226710_StructA *arg0, u16 arg1, f32 arg2);


typedef struct func_802267E8_State {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 unk30_0:1;
    u32 unk30_1:2;
    u32 unk30_3:8;
    u32 unk30_11:2;
    u32 unk30_13:19;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
} func_802267E8_State;
void func_8022693C(s32 arg0, s32 arg1);

void func_802267E8(u8 *arg0, s32 arg1) {
    u16 *p;
    func_802267E8_State *s0;
    func_802267E8_State *s1;

    p = (u16 *)(arg0 + 0x6C);
    s0 = (func_802267E8_State *)D_801BC3D8;
    s1 = (func_802267E8_State *)D_801BC03C;

    if (((D_801BCC21 >= 10) && (D_801BCC21 != 0xF)) || (s0->unk2 <= 0) || (s0->unk30_1 != 0) || (s1->unk2 <= 0) || (s1->unk30_1 != 0)) {
        func_800058DC(arg0, func_8022693C);
    }
    if (D_801BCC21 == 7) {
        if (s1->unk2D9 != 0xB && s1->unk2D9 != 0xD && s1->unk2D9 != 0xE && s1->unk2D9 != 0x12 && s1->unk2D9 != 0x11 && s1->unk2D9 != 0x14) {
            *p = 0;
        }
    }
    if (D_801BCC21 == 5) {
        if (s0->unk30_11 == 0) {
            *p = *p + 1;
            if (*p >= 0x12D) {
                func_80226710(*(void **)(arg0 + 0xC), 0x507, 1.0f);
                *p = 0;
            }
        }
    }
}
#undef func_80226710
#undef func_80226710_StructA
#undef func_80226710_StructB
#undef func_80226710_StructC
#undef func_8022693C
#define func_8022693C func_8022693C__func_802267E8
#undef func_8022693C


extern void func_80005700(s32 arg0, s32 arg1);

void func_8022693C(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    func_80005700(arg0, *p);
}


void func_8022695C(s32 arg0) {

}


void func_80226964(s32 arg0) {

}


void func_8022696C(void) {
}

