#include "common.h"


extern s16 D_801BBD7E;




void func_801C3B10(s32 arg0) {
    s32 *p;
    p = &arg0;
    D_801BBD7E = *p;
}





u16 func_801C3B20(void) {
    return D_801BBD7E;
}




void func_801C3B2C(u16 arg0) {
    (&D_801BBD7E)[1] = arg0;
}


#define D_801BBD80 D_801BBD80__func_801C3B3C


extern u16 D_801BBD80;

u16 func_801C3B3C(void) {
    return D_801BBD80;
}
#undef D_801BBD80


struct func_801C3B48_Struct {
    u8 pad[0xE];
    s16 unkE;
};
extern struct func_801C3B48_Struct D_801BBD86;

s32 func_801C3B48(s32 arg0) {
    s32 *p = &arg0;
    D_801BBD86.unkE = *p;
    return 1;
}

extern struct func_801C3D90_StructA D_801BBBF0;

#define D_801BBBF0 D_801BBBF0__func_801C3B5C
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C3B5C
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C3B5C
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;


struct func_801C3B5C_Struct {
    u8 pad[0x1A4];
    u16 unk1A4;
};

u16 func_801C3B5C(void) {
    struct func_801C3B5C_Struct *s = (struct func_801C3B5C_Struct *)&D_801BBBF0;
    u16 value;

    value = s->unk1A4;
    s->unk1A4 = 0;
    return value;
}
#undef D_801BBBF0
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB


void func_801C3B70(void) {
    D_801BBD86.unkE = 0;
}


extern s32 D_801BBD98;

void func_801C3B7C(s32 arg0) {
    D_801BBD98 = arg0;
}



s32 func_801C3B88(void) {
    return D_801BBD98;
}


extern s32 D_801BBD9C;

void func_801C3B94(s32 arg0) {
    D_801BBD9C = arg0;
}



s32 func_801C3BA0(void) {
    return D_801BBD9C;
}


struct func_801C3BAC_Struct {
    u8 pad[2];
    s16 unk2;
};

extern struct func_801C3BAC_Struct D_801BBDA0;

void func_801C3BAC(u16 arg0) {
    D_801BBDA0.unk2 = arg0;
}


extern u16 D_801BBDA2;

u16 func_801C3BBC(void) {
    return D_801BBDA2;
}


void func_801C3BC8(void) {
    u32 base;

    base = (u32) &D_801BBBF0;
    if (*(s32 *) (base + 0x1E4) == 0) {
        *(s32 *) (base + 0x1E4) = *(s32 *) (*(u32 *) (base + 0xDC) + 0x54);
    }
}


extern void func_801C4A5C(void *, s32);

void func_801C3BF0(void) {
    s32 val;

    val = *(s32 *) ((u8 *) &D_801BBBF0 + 0x1E4);
    if (val != 0) {
        *(s32 *) (*(u8 **) ((u8 *) &D_801BBBF0 + 0xDC) + 0x54) = val;
        func_801C4A5C(*(void **) ((u8 *) &D_801BBBF0 + 0xDC), 0);
        *(s32 *) ((u8 *) &D_801BBBF0 + 0x1E4) = 0;
    }
}


void func_801C3C3C(s32 arg0) {
    if (*(s32 *)((u8 *)&D_801BBBF0 + 0x1E4) != 0) {
        *(s32 *)((u8 *)*(void **)((u8 *)&D_801BBBF0 + 0xDC) + 0x54) = arg0;
    }
}


extern f32 func_8002FC20(f32);

struct func_801C3C60_Vec {
    u8 pad[0x438];
    f32 unk438;
    f32 unk43C;
    f32 unk440;
};

struct func_801C3C60_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801C3C60_Mid {
    u8 pad[0x2C];
    struct func_801C3C60_Node *unk2C;
};

struct func_801C3C60_Actor {
    u8 pad[0x24];
    struct func_801C3C60_Mid *unk24;
};

s32 func_801C3C60(struct func_801C3C60_Actor *arg0, f32 arg1) {
    f32 temp_fv1;
    f32 temp_fa1;
    f32 temp_ft4;

    temp_fv1 = ((struct func_801C3C60_Vec *) &D_801BBBF0)->unk438;
    temp_fa1 = ((struct func_801C3C60_Vec *) &D_801BBBF0)->unk43C;
    temp_ft4 = ((struct func_801C3C60_Vec *) &D_801BBBF0)->unk440;
    if (func_8002FC20((temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4)) <= arg1) {
        arg0->unk24->unk2C->unk4 = arg0->unk24->unk2C->unk4 + temp_fv1;
        arg0->unk24->unk2C->unk8 = arg0->unk24->unk2C->unk8 + temp_fa1;
        arg0->unk24->unk2C->unkC = arg0->unk24->unk2C->unkC + temp_ft4;
        return 1;
    }
    return 0;
}

struct func_801C4848_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct func_801C4848_Obj {
    u8 pad0[0x2C];
    struct func_801C4848_Vec *vec;
};
extern struct func_801C4848_Obj *D_801BBCD0;

s32 func_801C3D20(f32 arg0, f32 arg1, f32 arg2) {
    struct func_801C4848_Vec *temp_v0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v0 = D_801BBCD0->vec;
    temp_fv0 = temp_v0->x - arg0;
    temp_fv1 = temp_v0->y - arg1;
    if (func_8002FC20((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) <= arg2) {
        return 1;
    }
    return 0;
}


struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};

struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};


s32 func_801C3D90(void) {
    if ((D_801BBBF0.unkE0 != 0) && (D_801BBBF0.unkDC->unk63 != 0)) {
        return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/file009/801C3B10/D_801E29D0.s")

/* hh-block asm/nonmatchings/file009/801C3B10/_ro_func_801C3DC8.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file009/801C3B10/func_801C3DC8.s","D_801E2B3C"],[".rodata","asm/nonmatchings/file009/801C3B10/func_801C3DC8.s","D_801E2B80"]]} */
#pragma GLOBAL_ASM("asm/nonmatchings/file009/801C3B10/_ro_func_801C3DC8.s")


extern u8 D_801E2B3C[];
extern u8 D_801E2B80[];
extern void func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#ifdef D
#define N (D_801BBCD8->n)
#else
struct func_801C3DC8_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};
struct func_801C3DC8_Struct {
    u8 pad0[0x2C];
    struct func_801C3DC8_Node *n;
};
extern struct func_801C4058_Struct *D_801BBCD8;
#define N (((struct func_801C3DC8_Struct *)D_801BBCD8)->n)
#endif

s32 func_801C3DC8(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    func_8011AAF4(D_801E2B3C, 0x18C, arg0, 0, 1, 0.0f,
        N->u30 + ((arg1 - N->u30) * arg7),
        N->u34 + ((arg2 - N->u34) * arg7),
        N->u38 + ((arg3 - N->u38) * arg7), 0.0f,
        N->u3C + ((arg4 - N->u3C) * arg7),
        N->u40 + ((arg5 - N->u40) * arg7),
        N->u44 + ((arg6 - N->u44) * arg7), 0.0f, arg8, -1, -1);
    if (((s32) ((f64) (arg1 - N->u30) * 0.5) == 0) && ((s32) ((f64) (arg2 - N->u34) * 0.5) == 0) && ((s32) ((f64) (arg3 - N->u38) * 0.5) == 0) && ((s32) ((f64) (arg4 - N->u3C) * 0.5) == 0) && ((s32) ((f64) (arg5 - N->u40) * 0.5) == 0) && ((s32) ((f64) (arg6 - N->u44) * 0.5) == 0)) {
        func_8011AAF4(D_801E2B80, 0x194, arg0, 0, 1, 0.0f, arg1, arg2, arg3, 0.0f, arg4, arg5, arg6, 0.0f, arg8, -1, -1);
        return 0;
    }
    return 1;
}
#undef N

/* hh-block asm/nonmatchings/file009/801C3B10/_ro_func_801C4058.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file009/801C3B10/func_801C4058.s","D_801E2BC4"]]} */
#pragma GLOBAL_ASM("asm/nonmatchings/file009/801C3B10/_ro_func_801C4058.s")


extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern u8 D_801E2BC4[];
extern s16 D_8001EF38(f32, f32);
struct func_801C4058_Struct {
    u8 pad0[0x2C];
    struct func_801C4058_Node *n;
};
struct func_801C4058_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};

#define D_801BBCD8 D_801BBCD8__func_801C4058
#define func_801C4058_Node func_801C4058_Node__func_801C4058
#define func_801C4058_Struct func_801C4058_Struct__func_801C4058
struct func_801C4058_Struct {
    u8 pad0[0x2C];
    struct func_801C4058_Node *n;
};
struct func_801C4058_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};
extern struct func_801C4058_Struct *D_801BBCD8;

void func_801C4058(s32 arg0, f32 arg1, f32 arg2, s16 arg3) {
    u16 angle;
    f32 dx, dz, d;
    s32 b;
    f32 c;
    struct func_801C4058_Node *n;
    s16 a;
    f32 s;

    n = D_801BBCD8->n;
    dx = n->u30 - n->u3C;
    dz = n->u38 - n->u44;
    a = D_8001EF38(dx, dz) + arg3;
    angle = a & 0x1FFF;
    d = func_8002FC20(dx * dx + dz * dz) + arg2;
    b = (s16)angle;
    s = func_8001EAD0(b);
    c = func_8001EB64(b);
    func_8011AAF4(D_801E2BC4, 0x1B6, arg0, 0, 1, 0.0f, s * d + D_801BBCD8->n->u3C, D_801BBCD8->n->u34 + arg1, c * d + D_801BBCD8->n->u44, 0.0f, D_801BBCD8->n->u3C, D_801BBCD8->n->u40, D_801BBCD8->n->u44, 0.0f, 35.0f, -1, -1);
}
#undef D_801BBCD8
#undef func_801C4058_Node
#undef func_801C4058_Struct

/* hh-block asm/nonmatchings/file009/801C3B10/_ro_func_801C419C.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file009/801C3B10/func_801C419C.s","D_801E2C08"]]} */
#pragma GLOBAL_ASM("asm/nonmatchings/file009/801C3B10/_ro_func_801C419C.s")


extern u8 D_801E2C08[];
struct func_801C419C_Struct {
    u8 pad0[0x2C];
    struct func_801C419C_Node *n;
};
struct func_801C419C_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};

#define D_801BBCD8 D_801BBCD8__func_801C419C
#define func_801C4058_Node func_801C4058_Node__func_801C419C
#define func_801C4058_Struct func_801C4058_Struct__func_801C419C
struct func_801C4058_Struct {
    u8 pad0[0x2C];
    struct func_801C4058_Node *n;
};
struct func_801C4058_Node {
    u8 pad0[0x30];
    f32 u30, u34, u38, u3C, u40, u44;
};
extern struct func_801C4058_Struct *D_801BBCD8;

void func_801C419C(s32 arg0, f32 arg1, f32 arg2, s16 arg3, f32 arg4) {
    s16 a;
    f32 dx, dz, d;
    s32 b;
    f32 c;
    struct func_801C4058_Node *n;
    f32 sq;
    f32 s;

    n = D_801BBCD8->n;
    dx = n->u30 - n->u3C;
    dz = n->u38 - n->u44;
    a = D_8001EF38(dx, dz) + arg3;
    a &= 0x1FFF;
    sq = dx * dx + dz * dz;
    d = func_8002FC20(sq) + arg2;
    b = a;
    s = func_8001EAD0((s16)b);
    c = func_8001EB64((s16)b);
    func_8011AAF4(D_801E2C08, 0x1D5, arg0, 0, 1, 0.0f, s * d + D_801BBCD8->n->u3C, D_801BBCD8->n->u34 + arg1, c * d + D_801BBCD8->n->u44, 0.0f, D_801BBCD8->n->u3C, D_801BBCD8->n->u40, D_801BBCD8->n->u44, 0.0f, arg4, -1, -1);
}
#undef D_801BBCD8
#undef func_801C4058_Node
#undef func_801C4058_Struct

#define func_801C4750 func_801C4750__func_801C42DC

typedef struct func_801C42DC_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
    u8 padF2F[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} func_801C42DC_Struct;

extern s32 D_801C4700(s32, s32, u32);
f32 func_801C4750(f32 arg0, f32 arg1, f32 arg2);

#define D (*(func_801C42DC_Struct *)&D_801BBBF0)

s32 func_801C42DC(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, s8 arg6, s8 arg7, s8 arg8, u8 arg9, u8 arg10, u8 arg11, s8 arg12, s8 arg13, s8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, f32 arg19, f32 arg20, u8 arg21, f32 arg22) {
    D.unkF20 = D_801C4700(D.unkF20, arg0, arg21);
    D.unkF21 = D_801C4700(D.unkF21, arg1, arg21);
    D.unkF22 = D_801C4700(D.unkF22, arg2, arg21);
    D.unkF23 = D_801C4700(D.unkF23, arg3, arg21);
    D.unkF24 = D_801C4700(D.unkF24, arg4, arg21);
    D.unkF25 = D_801C4700(D.unkF25, arg5, arg21);
    D.unkF26 = D_801C4700(D.unkF26, arg6, arg21);
    D.unkF27 = D_801C4700(D.unkF27, arg7, arg21);
    D.unkF28 = D_801C4700(D.unkF28, arg8, arg21);
    D.unkF29 = D_801C4700(D.unkF29, arg9, arg21);
    D.unkF2A = D_801C4700(D.unkF2A, arg10, arg21);
    D.unkF2B = D_801C4700(D.unkF2B, arg11, arg21);
    D.unkF2C = D_801C4700(D.unkF2C, arg12, arg21);
    D.unkF2D = D_801C4700(D.unkF2D, arg13, arg21);
    D.unkF2E = D_801C4700(D.unkF2E, arg14, arg21);
    D.unkF32 = D_801C4700(D.unkF32, arg15, arg21);
    D.unkF33 = D_801C4700(D.unkF33, arg16, arg21);
    D.unkF34 = D_801C4700(D.unkF34, arg17, arg21);
    D.unkF35 = D_801C4700(D.unkF35, arg18, arg21);
    D.unk29C = func_801C4750(D.unk29C, arg19, arg22);
    D.unk2A0 = func_801C4750(D.unk2A0, arg20, arg22);
    return arg0 == D.unkF20 && arg1 == D.unkF21 && arg2 == D.unkF22 && arg3 == D.unkF23
        && arg4 == D.unkF24 && arg5 == D.unkF25 && arg6 == D.unkF26 && arg7 == D.unkF27
        && arg8 == D.unkF28 && arg9 == D.unkF29 && arg10 == D.unkF2A && arg11 == D.unkF2B
        && arg12 == D.unkF2C && arg13 == D.unkF2D && arg14 == D.unkF2E && arg15 == D.unkF32
        && arg16 == D.unkF33 && arg17 == D.unkF34 && arg18 == D.unkF35
        && arg19 == D.unk29C && arg20 == D.unk2A0;
}
#undef func_801C4750


s32 func_801C4700(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == arg1) {
        return arg1;
    }
    if (arg0 < arg1) {
        arg0 = arg0 + arg2;
        if (arg0 >= arg1) {
            arg0 = arg1;
        }
        goto block_ret;
    }
    arg0 = arg0 - arg2;
    if (arg1 < arg0) {
        goto block_ret;
    }
    arg0 = arg1;
block_ret:
    return arg0;
}


f32 func_801C4750(f32 arg0, f32 arg1, f32 arg2) {
    if (arg0 == arg1) {
        return arg1;
    }
    if (arg2 < 0.0f) {
        arg2 = -arg2;
    }
    if (arg0 < arg1) {
        arg0 = arg0 + arg2;
        if (arg1 <= arg0) {
            arg0 = arg1;
        }
    } else {
        arg0 = arg0 - arg2;
        if (arg0 <= arg1) {
            arg0 = arg1;
        }
    }
    return arg0;
}

#define D_801BBCD0 D_801BBCD0__func_801C47E0
#define func_801C3C60_Actor func_801C3C60_Actor__func_801C47E0
#define func_801C3C60_Mid func_801C3C60_Mid__func_801C47E0
#define func_801C3C60_Node func_801C3C60_Node__func_801C47E0
#define func_801C4848_Obj func_801C4848_Obj__func_801C47E0
#define func_801C4848_Vec func_801C4848_Vec__func_801C47E0
struct func_801C4848_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct func_801C4848_Obj {
    u8 pad0[0x2C];
    struct func_801C4848_Vec *vec;
};
extern struct func_801C4848_Obj *D_801BBCD0;
struct func_801C3C60_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct func_801C3C60_Mid {
    u8 pad[0x2C];
    struct func_801C3C60_Node *unk2C;
};
struct func_801C3C60_Actor {
    u8 pad[0x24];
    struct func_801C3C60_Mid *unk24;
};


s32 func_801C47E0(struct func_801C3C60_Actor *arg0, f32 arg1) {
    f32 d;

    d = ((arg0->unk24->unk2C->unk4 - D_801BBCD0->vec->x) * (arg0->unk24->unk2C->unk4 - D_801BBCD0->vec->x)) +
        ((arg0->unk24->unk2C->unkC - D_801BBCD0->vec->y) * (arg0->unk24->unk2C->unkC - D_801BBCD0->vec->y));
    if (d < (arg1 * arg1)) {
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef func_801C3C60_Actor
#undef func_801C3C60_Mid
#undef func_801C3C60_Node
#undef func_801C4848_Obj
#undef func_801C4848_Vec




struct func_801C4848_Arg {
    u8 pad0[0x24];
    struct func_801C4848_Obj *obj;
};

void func_8001EF38(f32, f32);

void func_801C4848(struct func_801C4848_Arg *arg0) {
    struct func_801C4848_Vec *a;
    struct func_801C4848_Vec *b;

    a = D_801BBCD0->vec;
    b = arg0->obj->vec;
    func_8001EF38(a->x - b->x, a->y - b->y);
}


typedef struct func_801C4890_StructC {
    u8 pad[0x12];
    s16 unk12;
} func_801C4890_StructC;

typedef struct func_801C4890_StructB {
    u8 pad[0x2C];
    func_801C4890_StructC *unk2C;
} func_801C4890_StructB;

typedef struct func_801C4890_StructA {
    u8 pad[0x24];
    func_801C4890_StructB *unk24;
} func_801C4890_StructA;

s32 func_801C4890(func_801C4890_StructA *arg0, s16 arg1, s16 arg2) {
    func_801C4890_StructC *temp_v1;
    s16 temp_v0;
    s32 temp_a3;
    s32 temp_a0;

    temp_v1 = arg0->unk24->unk2C;
    temp_v0 = temp_v1->unk12;
    temp_a3 = temp_v0 - arg1;
    if (temp_a3 < 0) {
        temp_a0 = -temp_a3;
    } else {
        temp_a0 = temp_a3;
    }
    if (arg2 >= temp_a0) {
        temp_v1->unk12 = arg1;
        return 1;
    }
    if ((arg1 - temp_v0) >= 0x1000) {
        temp_v1->unk12 = (s16) (temp_v0 - arg2);
    } else {
        temp_v1->unk12 = (s16) (temp_v0 + arg2);
    }
    return 0;
}


struct func_801C4908_B { u8 pad0[4]; f32 x; u8 pad1[4]; f32 z; u8 pad2[2]; s16 unk12; };
struct func_801C4908_M { u8 pad[0x2C]; struct func_801C4908_B *b; };
struct func_801C4908_A { u8 pad[0x24]; struct func_801C4908_M *m; };

s32 func_801C4908(struct func_801C4908_A *arg0, f32 arg1, f32 arg2, s16 arg3) {
    s16 v0;
    s16 a0;
    struct func_801C4908_B *b;

    b = arg0->m->b;
    v0 = D_8001EF38(arg1 - b->x, arg2 - b->z);
    b = arg0->m->b;
    a0 = v0 - b->unk12;
    if (a0 & 0x1000) {
        a0 = (a0 & 0x1FFF) - 0x2000;
    } else {
        a0 = a0 & 0x1FFF;
    }
    if ((f64)(a0 < 0 ? -a0 : a0) < (f64)arg3) {
        b->unk12 = v0;
        return 0;
    }
    if (a0 >= 0) {
        b->unk12 = (s32)((f64)b->unk12 + (f64)arg3);
        b = arg0->m->b;
        b->unk12 &= 0x1FFF;
        return 1;
    }
    b->unk12 = (s32)((f64)b->unk12 - (f64)arg3);
    b = arg0->m->b;
    b->unk12 &= 0x1FFF;
    return 2;
}

#define D_801BBBF0 D_801BBBF0__func_801C4A5C
#define D_801BC918 D_801BC918__func_801C4A5C
#define D_801E0B30 D_801E0B30__func_801C4A5C
#define D_801E0B74 D_801E0B74__func_801C4A5C
#define D_801E4020 D_801E4020__func_801C4A5C
#define func_80130C40 func_80130C40__func_801C4A5C
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C4A5C
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C4A5C
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;


typedef struct func_801C4A5C_StructNode {
    u8 pad[4]; f32 x, y, z; u8 pad10[2]; s16 angle;
} func_801C4A5C_StructNode;
typedef struct func_801C4A5C_StructMid {
    u8 pad[0x2C]; func_801C4A5C_StructNode *a, *b;
} func_801C4A5C_StructMid;
typedef struct func_801C4A5C_StructActor {
    u8 pad[0x24]; func_801C4A5C_StructMid *mid;
    u8 pad28[0x24]; u8 width, height, depth; s8 offset;
    u8 pad50[4]; u32 flags;
} func_801C4A5C_StructActor;
typedef struct func_801C4A5C_StructGlobal {
    u8 pad[0xE0]; func_801C4A5C_StructMid *mid;
    u8 padE4[0xD40 - 0xE4]; f32 x[16], y[16], z[16];
    u8 padE00[0xC0]; u32 flags; u8 padEC4[0x2C]; u16 state;
} func_801C4A5C_StructGlobal;
typedef struct func_801C4A5C_StructEntry { u16 flag, index; } func_801C4A5C_StructEntry;
extern func_801C4A5C_StructEntry D_801E0B30[];
extern u8 D_801E0B74;
extern f32 D_801E4020[6];
extern f32 D_801BC918[];

#define g ((func_801C4A5C_StructGlobal *)&D_801BBBF0)
extern void func_80130C40(s16, f32 *, f32 *);

#define act ((func_801C4A5C_StructActor *)arg0)
void func_801C4A5C(void *arg0, s32 arg1)
{
    s8 i;
    f32 *px, *py, *pz;
    func_801C4A5C_StructMid *mid;
    s16 *angle;
    func_801C4A5C_StructNode *node;
    f32 dx, dy, dz;
    f32 *outx, *outy, *outz;
    func_801C4A5C_StructEntry *entry;
    u32 flag;

    g->flags = act->flags;
    entry = D_801E0B30;
    if (arg1 == 2) {
        g->x[0] = act->mid->a->x;
        g->y[0] = (f32)act->offset + (act->mid->a->y + (f32)(u32)act->height * 0.125);
        g->z[0] = act->mid->a->z;
        for (i = 7; i < 9; i++) {
            g->x[i] = act->mid->a->x;
            g->y[i] = (f32)act->offset + (act->mid->a->y + (f32)(u32)act->height * 0.125);
            g->z[i] = act->mid->a->z;
        }
        for (i = 12; i < 16; i++) {
            g->x[i] = act->mid->a->x;
            g->y[i] = (f32)act->offset + (act->mid->a->y + (f32)(u32)act->height * 0.125);
            g->z[i] = act->mid->a->z;
        }
        return;
    }
    if (arg1 == 1) {
        outx = D_801BC918 + 0x36;
        outy = D_801BC918 + 0x46;
        outz = D_801BC918 + 0x56;
    } else {
        outx = D_801BC918 + 6;
        outy = D_801BC918 + 0x16;
        outz = D_801BC918 + 0x26;
        if (act->mid != NULL) {
            if (D_801E0B74) {
                D_801E4020[3] = D_801E4020[0];
                D_801E4020[4] = D_801E4020[1];
                D_801E4020[5] = D_801E4020[2];
                mid = g->mid;
                D_801E4020[0] = mid->a->x;
                D_801E4020[1] = mid->a->y;
                D_801E4020[2] = mid->a->z;
            } else {
                D_801E4020[0] = D_801E4020[1] = D_801E4020[2] = 0.0f;
                D_801E0B74 = 1;
            }
        } else {
            D_801E4020[0] = D_801E4020[1] = D_801E4020[2] = 0.0f;
            D_801E4020[3] = D_801E4020[4] = D_801E4020[5] = 0.0f;
            D_801E0B74 = 0;
        }
    }
    mid = act->mid;
    if (mid == NULL) return;
    node = mid->a;
    if (node != NULL) {
        px = &node->x; py = &node->y; pz = &node->z;
        angle = &node->angle;
    } else {
        angle = &mid->b->angle; px = &mid->b->x; py = &mid->b->y; pz = &mid->b->z;
    }
    while (entry->flag) {
        if (entry->flag & g->flags) {
            flag = entry->flag;
            switch ((s32)flag) {
            case 1:
                dx = 0.0f; dy = (f32)act->offset; dz = 0.0f;
                break;
            case 2:
                dx = 0.0f;
                if (g->state & 0x1000) dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                else dy = (f32)act->offset + (f32)(u32)act->height * 5.0 * 0.125;
                dz = (f32)(u32)act->depth;
                break;
            case 4:
                dx = -(f32)(u32)act->width;
                dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                dz = 0.0f;
                break;
            case 8:
                dx = (f32)(u32)act->width;
                dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                dz = 0.0f;
                break;
            case 16:
                dx = 0.0f;
                dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                dz = -(f32)(u32)act->depth;
                break;
            case 32:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height; dz = 0.0f;
                break;
            case 64:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 0.015625;
                dz = (f32)(u32)act->depth;
                break;
            case 128:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = (f32)(u32)act->height * 0.5;
                break;
            case 256:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = -(f32)(u32)act->height * 0.5;
                break;
            case 512:
                dx = 0.0f; dy = (f32)act->offset + (f32)(u32)act->height * 2.0 * 0.125;
                dz = -(f32)(u32)act->depth;
                break;
            case 1024:
                if (arg1) {
                    dx = -(f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = (f32)(u32)act->depth * 0.95;
                } else {
                    dx = -(f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = 0.0f;
                }
                break;
            case 2048:
                if (arg1) {
                    dx = (f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = (f32)(u32)act->depth * 0.95;
                } else {
                    dx = (f32)(u32)act->width;
                    dy = (f32)act->offset + (f32)(u32)act->height * 3.0 * 0.125;
                    dz = 0.0f;
                }
                break;
            case 4096:
                dx = -(f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = (f32)(u32)act->height * 0.25;
                break;
            case 8192:
                dx = (f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = (f32)(u32)act->height * 0.25;
                break;
            case 16384:
                dx = -(f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = -(f32)(u32)act->height * 0.25;
                break;
            case 32768:
                dx = (f32)(u32)act->width * 0.8;
                dy = (f32)act->offset + (f32)(u32)act->height * 0.03125;
                dz = -(f32)(u32)act->height * 0.25;
                break;
            }
            func_80130C40((s16)-*angle, &dx, &dz);
            if (arg1) {
                outx[entry->index] = *px + dx;
                outy[entry->index] = *py + dy;
                outz[entry->index] = *pz + dz;
            } else {
                switch (entry->flag) {
                case 1:
                case 32:
                    outx[entry->index] = *px;
                    outy[entry->index] = *py + (f32)(u32)((u8 *)arg0)[0x4D] * 0.5;
                    outz[entry->index] = *pz;
                    break;
                case 1024:
                case 2048:
                    outx[entry->index] = *px + dx;
                    outy[entry->index] = *py + dy;
                    outz[entry->index] = *pz + dz;
                    break;
                case 128:
                    outx[0] = *px;
                    outy[0] = *py + (f32)(u32)((u8 *)arg0)[0x4D] * 0.125;
                    outz[0] = *pz;
                default:
                    outx[entry->index] = *px;
                    outy[entry->index] = *py + dy;
                    outz[entry->index] = *pz;
                    break;
                }
            }
        }
        entry++;
    }
}
#undef g
#undef act
#undef D_801BBBF0
#undef D_801BC918
#undef D_801E0B30
#undef D_801E0B74
#undef D_801E4020
#undef func_80130C40
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB


extern s32 func_80108480(s32, s32, s32, s32, f32, f32);


s32 func_801C5A1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 *fp;
    fp = (f32 *) &arg2;
    if (func_80108480(arg0, arg1, arg2, arg3, fp[2], ((f32 *)&arg3)[2]) != 0) {
        return 1;
    }
    return 0;
}

#define D_801BBBF0 D_801BBBF0__func_801C5A5C
#define D_801E0B30 D_801E0B30__func_801C5A5C
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C5A5C
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C5A5C
#define func_801C4A5C_StructEntry func_801C4A5C_StructEntry__func_801C5A5C
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;
typedef struct func_801C4A5C_StructEntry { u16 flag, index; } func_801C4A5C_StructEntry;
extern func_801C4A5C_StructEntry D_801E0B30[];
extern f32 D_801E4020[6];
s32 func_801C7B18(void);
extern s32 func_80126944(void);
extern u16 D_8017DC42;

struct func_801C5A5C_StructIn2 {
    u8 pad[0x1C];
    s32 unk1C;
};
struct func_801C5A5C_StructIn1 {
    u8 pad[0x5C];
    struct func_801C5A5C_StructIn2 *unk5C;
};
struct func_801C5A5C_StructNode {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_801C5A5C_StructMid {
    u8 pad[0x2C];
    struct func_801C5A5C_StructNode *unk2C;
    struct func_801C5A5C_StructNode *unk30;
};
struct func_801C5A5C_StructArg {
    u8 pad[0x24];
    struct func_801C5A5C_StructMid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
};
struct func_801C5A5C_StructGlobal {
    u8 pad0[0x28];
    u8 unk28;
    u8 pad29[0xDC - 0x29];
    struct func_801C5A5C_StructIn1 *unkDC;
    struct func_801C5A5C_StructMid *unkE0;
    u8 padE4[0x35A - 0xE4];
    u8 unk35A;
    u8 pad35B;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x380 - 0x374];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    s32 unk38C;
    u8 pad390[0xD40 - 0x390];
    f32 unkD40[16];
    f32 unkD80[16];
    f32 unkDC0[16];
    f32 unkE00[16];
    f32 unkE40[16];
    f32 unkE80[16];
    u32 unkEC0;
    s32 unkEC4;
    u8 padEC8[0xED8 - 0xEC8];
    f32 unkED8;
    f32 unkEDC;
    f32 unkEE0;
    f32 unkEE4;
    f32 unkEE8;
    f32 unkEEC;
    u16 unkEF0;
    u16 unkEF2;
    u8 padEF4;
    u8 unkEF5;
    u8 unkEF6;
    u8 unkEF7;
    s32 unkEF8;
};
struct func_801C5A5C_StructResult {
    u8 pad[0xEC6];
    u16 flags;
};
struct func_801C5A5C_StructFlag {
    unsigned int flag : 16;
    unsigned int index : 16;
};

#define H ((struct func_801C5A5C_StructGlobal *)&D_801BBBF0)
/* its own private alias of func_801C5A1C (6 float args), not func_801C7B18's */
s32 func_801C5A1C__func_801C5A5C(f32, f32, f32, f32, f32, f32);
#define COLLISION func_801C5A1C__func_801C5A5C
#define SQRT_TWO(x, y) func_8002FC20(x)
#define FABS(x) ((x) < 0.0f ? -(x) : (x))
#define IDX(a) (a)[p[1]]

#define UPD_X() \
    if (H->unk368 < 0.0f) { fs2 = -H->unk368; } else { fs2 = H->unk368; } \
    if (fs5 < 0.0f) { fv0 = -fs5; } else { fv0 = fs5; } \
    if (fv0 < fs2) { fs5 = H->unk368; }
#define UPD_Z() \
    if (H->unk370 < 0.0f) { fs2 = -H->unk370; } else { fs2 = H->unk370; } \
    if (fs4 < 0.0f) { fv0 = -fs4; } else { fv0 = fs4; } \
    if (fv0 < fs2) { fs4 = H->unk370; }

#undef COLLISION
#undef D_801BBBF0
#undef D_801E0B30
#undef FABS
#undef H
#undef SQRT_TWO
#undef UPD_X
#undef UPD_Z
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB
#undef func_801C4A5C_StructEntry
#define D_801BBBF0 D_801BBBF0__func_801C5A5C_2d60ddce
#define D_801E0B30 D_801E0B30__func_801C5A5C_2d60ddce
#define func_801C3B20 func_801C3B20__func_801C5A5C_2d60ddce
#define func_801C3B48 func_801C3B48__func_801C5A5C_2d60ddce
#define func_801C3B7C func_801C3B7C__func_801C5A5C_2d60ddce
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C5A5C_2d60ddce
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C5A5C_2d60ddce
#define func_801C4A5C_StructEntry func_801C4A5C_StructEntry__func_801C5A5C_2d60ddce
#define func_801C5A1C func_801C5A1C__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructArg func_801C5A5C_StructArg__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructFlag func_801C5A5C_StructFlag__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructGlobal func_801C5A5C_StructGlobal__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructIn1 func_801C5A5C_StructIn1__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructIn2 func_801C5A5C_StructIn2__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructMid func_801C5A5C_StructMid__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructNode func_801C5A5C_StructNode__func_801C5A5C_2d60ddce
#define func_801C5A5C_StructResult func_801C5A5C_StructResult__func_801C5A5C_2d60ddce
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;
typedef struct func_801C4A5C_StructEntry { u16 flag, index; } func_801C4A5C_StructEntry;
extern func_801C4A5C_StructEntry D_801E0B30[];
u16 func_801C3B20(void);
s32 func_801C3B48(s32 arg0);
void func_801C3B7C(s32 arg0);
s32 func_801C5A1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

struct func_801C5A5C_StructIn2 {
    u8 pad[0x1C];
    s32 unk1C;
};
struct func_801C5A5C_StructIn1 {
    u8 pad[0x5C];
    struct func_801C5A5C_StructIn2 *unk5C;
};
struct func_801C5A5C_StructNode {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_801C5A5C_StructMid {
    u8 pad[0x2C];
    struct func_801C5A5C_StructNode *unk2C;
    struct func_801C5A5C_StructNode *unk30;
};
struct func_801C5A5C_StructArg {
    u8 pad[0x24];
    struct func_801C5A5C_StructMid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
};
struct func_801C5A5C_StructGlobal {
    u8 pad0[0x28];
    u8 unk28;
    u8 pad29[0xDC - 0x29];
    struct func_801C5A5C_StructIn1 *unkDC;
    struct func_801C5A5C_StructMid *unkE0;
    u8 padE4[0x35A - 0xE4];
    u8 unk35A;
    u8 pad35B;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x380 - 0x374];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    s32 unk38C;
    u8 pad390[0xD40 - 0x390];
    f32 unkD40[16];
    f32 unkD80[16];
    f32 unkDC0[16];
    f32 unkE00[16];
    f32 unkE40[16];
    f32 unkE80[16];
    u32 unkEC0;
    s32 unkEC4;
    u8 padEC8[0xED8 - 0xEC8];
    f32 unkED8;
    f32 unkEDC;
    f32 unkEE0;
    f32 unkEE4;
    f32 unkEE8;
    f32 unkEEC;
    u16 unkEF0;
    u16 unkEF2;
    u8 padEF4;
    u8 unkEF5;
    u8 unkEF6;
    u8 unkEF7;
    s32 unkEF8;
};
struct func_801C5A5C_StructResult {
    u8 pad[0xEC6];
    u16 flags;
};
struct func_801C5A5C_StructFlag {
    unsigned int flag : 16;
    unsigned int index : 16;
};

#define H ((struct func_801C5A5C_StructGlobal *)&D_801BBBF0)
/* its own private alias of func_801C5A1C (6 float args), not func_801C7B18's */
#define COLLISION func_801C5A1C__func_801C5A5C
#define SQRT_TWO(x, y) func_8002FC20(x)
#define FABS(x) ((x) < 0.0f ? -(x) : (x))

#define UPD_X() \
    if (H->unk368 < 0.0f) { fs2 = -H->unk368; } else { fs2 = H->unk368; } \
    if (fs5 < 0.0f) { fv0 = -fs5; } else { fv0 = fs5; } \
    if (fv0 < fs2) { fs5 = H->unk368; }
#define UPD_Z() \
    if (H->unk370 < 0.0f) { fs2 = -H->unk370; } else { fs2 = H->unk370; } \
    if (fs4 < 0.0f) { fv0 = -fs4; } else { fv0 = fs4; } \
    if (fv0 < fs2) { fs4 = H->unk370; }
/* copy the three floats at unk35C..unk364 */
#define COPY_VEC35C(x, y, z) \
    do { \
        x = H->unk35C; \
        y = H->unk360; \
        z = H->unk364; \
    } while (0)

u16 func_801C5A5C(void *a0) {
    struct func_801C5A5C_StructArg *arg0 = a0;
    struct func_801C5A5C_StructMid *m;
    struct func_801C5A5C_StructIn2 *s6;
    f32 spA8;
    u16 *p;
    s32 t;
    f32 *sp9C;
    f32 *sp98;
    f32 *sp94;
    u8 sp93;
    s32 s1;
    f32 fs0;
    f32 fs1;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 fs2, fa0, fv0;
    f32 fs4;
    f32 fs5;
    u8 v;

    s6 = H->unkDC->unk5C;
    H->unkEC4 = 0;
    sp80 = 0.0f;
    sp7C = 0.0f;
    spA8 = 0.0f;
    m = arg0->unk24;
    p = (u16 *)D_801E0B30;
    fs4 = 0.0f;
    fs5 = 0.0f;
    if (m != NULL) {
        if (m->unk2C != NULL) {
            sp9C = &m->unk2C->unk4;
            sp98 = &m->unk2C->unk8;
            sp94 = &m->unk2C->unkC;
        } else {
            sp9C = &m->unk30->unk4;
            sp98 = &m->unk30->unk8;
            sp94 = &m->unk30->unkC;
        }
        {
            for (; *p != 0; p += 2) {
                if (*p & H->unkEC0) {
                    switch (*p) {
                    case 0x1:
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]], H->unkE80[p[1]]) != 0) {
                            v = H->unk35A;
                            if ((v == 0x1A) && !(H->unkEF0 & 0x8000)) {
                                if ((s32) D_8017DC42 > 0) {
                                    t = s6->unk1C;
                                    if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                        func_801C3B7C(H->unk38C);
                                        H->unkEF2 = (u16) (H->unkEF0 | 0x200);
                                        break;
                                    }
                                } else {
                                    H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                }
                            }
                            if (v != 0x12 && v != 0x21) {
                                if (((f64) H->unk35C != 0.0) || ((f64) H->unk364 != 0.0)) {
                                    H->unk368 = H->unk380 - H->unkE00[p[1]];
                                    H->unk370 = H->unk388 - H->unkE80[p[1]];
                                }
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 |= 0x40;
                                }
                            }
                        }
                        {
                            fa0 = H->unkE00[p[1]] + fs5;
                            fv0 = H->unkE80[p[1]] + fs4;
                            if (COLLISION(fa0, H->unkD80[p[1]], fv0, fa0, (f32) ((f64) H->unkE40[p[1]] - 1.0), fv0) != 0) {
                                H->unkEF6 = H->unk35A;
                                if ((H->unk35A == 0x1A) && !(H->unkEF0 & 0x8000)) {
                                    if ((s32) D_8017DC42 > 0) {
                                        t = s6->unk1C;
                                        if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                            func_801C3B7C(H->unk38C);
                                            H->unkEF2 = (u16) (H->unkEF0 | 0x200);
                                            H->unkEF0 = (u16) (H->unkEF0 | 1);
                                            break;
                                        }
                                    } else {
                                        H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                    }
                                } else if (H->unk35A == 0x16) {
                                    H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                    break;
                                } else {
                                    if ((H->unk35A == 0x13) && (func_801C3B20() == 0)) {
                                        func_801C3B48(1);
                                        func_801C3B7C(H->unk38C);
                                        arg0->unk40 = 0.0f;
                                        arg0->unk48 = 0.0f;
                                    }
                                }
                                if (H->unk35A != 9) {
                                    if ((f64) SQRT_TWO((H->unk35C * H->unk35C) + (H->unk360 * H->unk360) + (H->unk364 * H->unk364), H->unk360) != 0.0) {
                                        COPY_VEC35C(H->unkED8, H->unkEDC, H->unkEE0);
                                    }
                                    if ((f64) H->unk36C >= 1.0) {
                                        H->unk36C = (f32) ((f64) H->unk384 - ((f64) H->unkE40[p[1]] - 1.0));
                                    }
                                    if ((f64) H->unk360 != 0.0) {
                                        if (spA8 < H->unk36C) {
                                            spA8 = H->unk36C;
                                        }
                                        if (H->unk36C != 0.0f) {
                                            H->unkEC4 |= *p;
                                        }
                                    }
                                    if ((H->unk35A == 5) && (H->unkEF5 == 0) && (H->unk28 == 0)) {
                                        H->unkEF8 = H->unk38C;
                                        continue;
                                    } else if (H->unkEF5 == 0) {
                                        H->unkEF8 = 0;
                                        continue;
                                    }
                                }
                            } else {
                                H->unkEF6 = 0;
                            }
                        }
                        break;
                    case 0x2:
                        if (H->unkEF0 & 1) { break; }
                        {
                            if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                                H->unkEF7 = H->unk35A;
                                if (H->unk35A == 0x12) {
                                    break;
                                } else if (H->unk35A == 0x21) {
                                    break;
                                } else {
                                    if ((f64) SQRT_TWO((H->unk35C * H->unk35C) + (H->unk360 * H->unk360) + (H->unk364 * H->unk364), H->unk360) != 0.0) {
                                        COPY_VEC35C(H->unkEE4, H->unkEE8, H->unkEEC);
                                    }
                                    UPD_X()
                                    UPD_Z()
                                    if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                        H->unkEC4 |= *p;
                                    }
                                    if (!(H->unkEF0 & 0x1000) && (t = s6->unk1C, (t != 0x0168004C)) && (t != 0x0168004F) && (t != 0x01680050) && (t != 0x0168002A) && (t != 0x01680053) && (t != 0x0168003A) && (t != 0x0168003B) && (t != 0x01680051) && (t != 0x01680052) && (H->unkEF8 == 0) && (func_80126944() != 1)) {
                                        if (!(H->unkEF0 & 0x1000) && !(H->unkEF0 & 0x8000) && (H->unk35A == 0x1A)) {
                                            if ((s32) D_8017DC42 > 0) {
                                                t = s6->unk1C;
                                                if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                                    func_801C3B7C(H->unk38C);
                                                    H->unkEF2 = H->unkEF0;
                                                    break;
                                                }
                                            } else {
                                                H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                                break;
                                            }
                                        } else if (H->unk35A == 0x15) {
                                            break;
                                        } else if ((H->unk35A == 0xB) && (H->unkEC4 & 1)) {
                                            s1 = 0;
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) func_8001EAD0((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) func_8001EB64((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs2 = func_8001EAD0(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) func_8001EB64(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xB)) {
                                                s1 = 1;
                                            }
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) func_8001EAD0((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) func_8001EB64((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs2 = func_8001EAD0(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) func_8001EB64(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xB)) {
                                                s1 = (s1 + 2) & 0xFF;
                                            }
                                            if ((s1 != 1) && (s1 != 2) && (s1 == 3) && (H->unkEF5 == 0)) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = (u8) (s1 + 0x27);
                                                continue;
                                            }
                                        } else if ((H->unk35A == 0xC) && (H->unkEC4 & 1)) {
                                            s1 = 0;
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) func_8001EAD0((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) func_8001EB64((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs2 = func_8001EAD0(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) func_8001EB64(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xC)) {
                                                s1 = 1;
                                            }
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) func_8001EAD0((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) func_8001EB64((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs2 = func_8001EAD0(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) func_8001EB64(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == 0xC)) {
                                                s1 = (s1 + 2) & 0xFF;
                                            }
                                            if ((s1 != 1) && (s1 != 2) && (s1 == 3) && (H->unkEF5 == 0)) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = (u8) (s1 + 0x2A);
                                                continue;
                                            }
                                        } else if (H->unk35A == 0x1B) {
                                            if (H->unkEF5 == 0) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = 0xA;
                                                continue;
                                            }
                                        } else if ((H->unk35A == 0x1C) || (H->unk35A == 0x17)) {
                                            sp93 = H->unk35A;
                                            s1 = 0;
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) func_8001EAD0((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) func_8001EB64((s16) (H->unkE0->unk2C->unk12 + 0x800)) * 3.0));
                                            fs2 = func_8001EAD0(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) func_8001EB64(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == sp93)) {
                                                s1 = 1;
                                            }
                                            fs1 = (f32) ((f64) H->unkD40[p[1]] + ((f64) func_8001EAD0((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs0 = (f32) ((f64) H->unkDC0[p[1]] + ((f64) func_8001EB64((s16) (H->unkE0->unk2C->unk12 + 0x1800)) * 3.0));
                                            fs2 = func_8001EAD0(H->unkE0->unk2C->unk12);
                                            if ((COLLISION(fs1, H->unkD80[p[1]], fs0, (f32) (((f64) fs2 * 6.0) + (f64) fs1), H->unkE40[p[1]] + spA8, (f32) (((f64) func_8001EB64(H->unkE0->unk2C->unk12) * 6.0) + (f64) fs0)) != 0) && (H->unk35A == sp93)) {
                                                s1 = (s1 + 2) & 0xFF;
                                            }
                                            if ((s1 != 1) && (s1 != 2) && (s1 == 3)) {
                                                if (H->unkEF5 == 0) {
                                                    H->unkEF8 = H->unk38C;
                                                    H->unkEF5 = 0xD;
                                                    continue;
                                                } else {
                                                    H->unkEF5 = 0xD;
                                                    continue;
                                                }
                                            }
                                        } else if (H->unk35A == 0xA) {
                                            if (H->unkEF5 == 0) {
                                                H->unkEF8 = H->unk38C;
                                                H->unkEF5 = 0xB;
                                                continue;
                                            }
                                        } else if ((H->unk35A == 6) && (H->unkEF5 == 0)) {
                                            if (func_801C3B20() == 0) {
                                                func_801C3B48(1);
                                                func_801C3B7C(H->unk38C);
                                                arg0->unk40 = 0.0f;
                                                arg0->unk48 = 0.0f;
                                                continue;
                                            }
                                        } else if ((H->unk35A == 7) && (H->unkEF5 == 0)) {
                                            if (func_801C3B20() == 0) {
                                                func_801C3B48(2);
                                                func_801C3B7C(H->unk38C);
                                                arg0->unk40 = 0.0f;
                                                arg0->unk48 = 0.0f;
                                                continue;
                                            }
                                        } else if (H->unkEF5 == 0) {
                                            H->unkEF8 = 0;
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                H->unkEF7 = 0;
                            }
                        }
                        break;
                    case 0x4:
                    case 0x8:
                    case 0x10:
                    case 0x80:
                    case 0x100:
                    case 0x200:
                    case 0x1000:
                    case 0x2000:
                    case 0x4000:
                    case 0x8000:
                        if (H->unkEF0 & 1) { break; }
                        {
                            if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                                if (H->unk35A == 0x12) {
                                    break;
                                } else if (H->unk35A == 0x21) {
                                    break;
                                } else if (!(H->unkEF0 & 0x1000) && !(H->unkEF0 & 0x8000) && (H->unk35A == 0x1AU)) {
                                    if ((s32) D_8017DC42 > 0) {
                                        t = s6->unk1C;
                                        if ((t != 0x01680012) && (t != 0x01680013) && (t != 0x01680014)) {
                                            func_801C3B7C(H->unk38C);
                                            H->unkEF2 = H->unkEF0;
                                            break;
                                        }
                                    } else {
                                        H->unkEF0 = (u16) (H->unkEF0 | 0x8000);
                                    }
                                }
                                {
                                    if ((f64) SQRT_TWO((H->unk35C * H->unk35C) + (H->unk360 * H->unk360) + (H->unk364 * H->unk364), H->unk360) != 0.0) {
                                        COPY_VEC35C(H->unkEE4, H->unkEE8, H->unkEEC);
                                    }
                                    UPD_X()
                                    UPD_Z()
                                    if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                        H->unkEC4 |= *p;
                                    }
                                }
                            }
                        }
                        break;
                    case 0x400:
                        sp78 = fs5;
                        sp74 = fs4;
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                            if (H->unk35A == 0x12) {
                                break;
                            } else if (H->unk35A == 0x21) {
                                break;
                            } else if (H->unk35A == 0x1A) {
                                break;
                            } else {
                                if (H->unk368 < 0.0f) { fs2 = -H->unk368; } else { fs2 = H->unk368; }
                                if (fs5 < 0.0f) { fv0 = -fs5; } else { fv0 = fs5; }
                                if (fv0 < fs2) { sp80 = H->unk368; }
                                if (H->unk370 < 0.0f) { fs2 = -H->unk370; } else { fs2 = H->unk370; }
                                if (fs4 < 0.0f) { fv0 = -fs4; } else { fv0 = fs4; }
                                if (fv0 < fs2) { sp7C = H->unk370; }
                                H->unk368 = H->unk380 - H->unkE00[p[1]];
                                H->unk370 = H->unk388 - H->unkE80[p[1]];
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 |= *p;
                                }
                            }
                        }
                        break;
                    case 0x800:
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                            if (H->unk35A == 0x12) {
                                break;
                            } else if (H->unk35A == 0x21) {
                                break;
                            } else if (H->unk35A == 0x1A) {
                                break;
                            } else {
                                {s32 w = H->unkEC4;
                                if (w & 0x400) {
                                    H->unk368 = H->unk380 - H->unkE00[p[1]];
                                    H->unk370 = H->unk388 - H->unkE80[p[1]];
                                }
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 = w | ((struct func_801C5A5C_StructFlag *)p)->flag;
                                }
                                break;}
                            }
                        } else {
                            if (((f64) FABS(sp80) > 0) || ((fs2 = FABS(sp7C)), ((f64) fs2 > 0))) {
                                if ((f64) FABS(sp80) > 0) {
                                    fs5 = sp80;
                                } else {
                                    fs5 = sp78;
                                }
                                if ((f64) FABS(sp7C) > 0) {
                                    fs4 = sp7C;
                                } else {
                                    fs4 = sp74;
                                }
                            }
                        }
                        continue;
                    case 0x20:
                        COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], (f32) ((f64) H->unkE40[p[1]] + 1.0), H->unkE80[p[1]]);
                        if (H->unk36C != 0.0f) {
                            if (H->unk36C < spA8) {
                                spA8 = H->unk36C;
                            }
                            H->unkEC4 |= *p;
                        }
                        break;
                    case 0x40:
                        if (COLLISION(H->unkD40[p[1]], H->unkD80[p[1]], H->unkDC0[p[1]], H->unkE00[p[1]], H->unkE40[p[1]] + spA8, H->unkE80[p[1]]) != 0) {
                            if ((H->unk35A == 0xD) && ((t = s6->unk1C, (t == 0x0168003F)) || (t == 0x01680040))) {
                                spA8 = 2.5f;
                                break;
                            }
                            if ((H->unk35A != 0x12) && (H->unk35A != 0x21)) {
                                if (((f64) H->unk35C != 0.0f) || ((f64) H->unk364 != 0.0)) {
                                    H->unk368 = H->unk380 - H->unkE00[p[1]];
                                    H->unk370 = H->unk388 - H->unkE80[p[1]];
                                }
                                UPD_X()
                                UPD_Z()
                                if ((H->unk368 != 0.0f) || (H->unk370 != 0.0f)) {
                                    H->unkEC4 |= *p;
                                }
                            }
                        }
                        {
                            fa0 = H->unkE00[p[1]] + fs5;
                            fv0 = H->unkE80[p[1]] + fs4;
                            if ((COLLISION(fa0, H->unkD80[p[1]], fv0, fa0, (f32) ((f64) H->unkE40[p[1]] - 1.0), fv0) != 0) && (H->unk35A != 9)) {
                                if ((f64) H->unk36C >= 1.0) {
                                    H->unk36C = (f32) ((f64) H->unk384 - ((f64) H->unkE40[p[1]] - 1.0));
                                }
                                if ((f64) H->unk360 != 0.0) {
                                    if (spA8 < H->unk36C) {
                                        spA8 = H->unk36C;
                                    }
                                    if (H->unk36C != 0.0f) {
                                        H->unkEC4 |= 1;
                                    }
                                }
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
    if ((H->unkEC4 & 1) && (H->unkEC4 & 0x20)) {
        H->unkE0->unk2C->unk4 = D_801E4020[3];
        H->unkE0->unk2C->unk8 = D_801E4020[4];
        H->unkE0->unk2C->unkC = D_801E4020[5];
        return 0;
    }
    if (arg0->unk2C & 0x200) {
        if ((H->unkEF6 == 0x16) || (H->unkEF6 == 0x1A)) {
            spA8 = 0.0f;
        }
        *sp9C += fs5;
        *sp98 += spA8;
        *sp94 += fs4;
        return ((struct func_801C5A5C_StructResult *)&D_801BBBF0)->flags;
    }
    return 0;
}
#undef H
#undef COLLISION
#undef SQRT_TWO
#undef FABS
#undef UPD_X
#undef UPD_Z
#undef COPY_VEC35C
#undef D_801BBBF0
#undef D_801E0B30
#undef func_801C3B20
#undef func_801C3B48
#undef func_801C3B7C
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB
#undef func_801C4A5C_StructEntry
#undef func_801C5A1C
#undef func_801C5A5C_StructArg
#undef func_801C5A5C_StructFlag
#undef func_801C5A5C_StructGlobal
#undef func_801C5A5C_StructIn1
#undef func_801C5A5C_StructIn2
#undef func_801C5A5C_StructMid
#undef func_801C5A5C_StructNode
#undef func_801C5A5C_StructResult
#define COLLISION func_801C5A1C__func_801C5A5C
#define D_801BBBF0 D_801BBBF0__func_801C5A5C
#define D_801E0B30 D_801E0B30__func_801C5A5C
#define FABS(x) ((x) < 0.0f ? -(x) : (x))
#define H ((struct func_801C5A5C_StructGlobal *)&D_801BBBF0)
#define SQRT_TWO(x, y) func_8002FC20(x)
#define UPD_X() \
#define UPD_Z() \
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C5A5C
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C5A5C
#define func_801C4A5C_StructEntry func_801C4A5C_StructEntry__func_801C5A5C
#undef H
#undef COLLISION
#undef SQRT_TWO
#undef FABS
#undef IDX
#undef UPD_X
#undef UPD_Z
#undef D_801BBBF0
#undef D_801E0B30
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB
#undef func_801C4A5C_StructEntry


struct func_801C787C_StructV { f32 x, y, z; };
struct func_801C787C_StructG {
    u8 pad[0xEC4];
    s32 unkEC4;
    u8 padEC8[0xED8 - 0xEC8];
    struct func_801C787C_StructV v[2];
    u8 padEF0[0xEF6 - 0xEF0];
    u8 unkEF6;
};
struct func_801C787C_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    f32 unk44;
    u8 pad48[0x58 - 0x48];
    s32 unk58;
};
extern u16 func_801C5A5C(void *);
struct func_801C787C_StructP { s32 a, b; };
extern struct func_801C787C_StructP D_801E0B78;

#define G ((struct func_801C787C_StructG *)&D_801BBBF0)

void func_801C787C(struct func_801C787C_StructA *arg0) {
    struct func_801C787C_StructV sp60[2];
    f32 sp58[2];
    u8 i;
    u16 sp54;

    *(struct func_801C787C_StructP *)sp58 = D_801E0B78;
    if (arg0->unk2C & 0x100) {
        if (arg0->unk30 & 4) {
            arg0->unk30 |= 2;
        } else {
            arg0->unk30 &= ~2;
        }
        arg0->unk30 &= ~4;
        arg0->unk30 &= ~8;
        sp54 = func_801C5A5C(arg0);
        arg0->unk58 = G->unkEC4;
        if (sp54 != 0) {
            i = 0;
            do {
                sp60[i].x = G->v[i].x;
                sp60[i].y = G->v[i].y;
                sp60[i].z = G->v[i].z;
                sp58[i] = G->v[i].x * G->v[i].x + G->v[i].y * G->v[i].y + G->v[i].z * G->v[i].z;
                sp58[i] = func_8002FC20(sp58[i]);
                if ((f64)sp58[i] != 0.0) {
                    sp60[i].y = sp60[i].y / sp58[i];
                } else {
                    sp60[i].y = 5.0f;
                }
                i++;
            } while (i < 2);
            if ((sp54 & 1) && G->unkEF6 != 0x16 && G->unkEF6 != 0x1A) {
                arg0->unk30 |= 4;
                arg0->unk44 = 0.0f;
            }
            if ((sp54 & 0x20) && G->unkEF6 != 0x16 && G->unkEF6 != 0x1A) {
                arg0->unk44 = 0.0f;
            }
            if ((sp54 & 0xFDE) && (f64)sp60[1].y != 5.0) {
                if ((f64)(sp60[1].y < 0.0f ? -sp60[1].y : sp60[1].y) < 0.01) {
                    arg0->unk30 |= 8;
                    return;
                }
                if (G->unkEF6 != 0x16 && G->unkEF6 != 0x1A) {
                    arg0->unk44 = 0.0f;
                    arg0->unk30 |= 4;
                }
            }
        }
    }
}

#define D_801BBBF0 D_801BBBF0__func_801C7B18
#define func_800075B4 func_800075B4__func_801C7B18
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C7B18
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C7B18
#define func_801C5A1C func_801C5A1C__func_801C7B18
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;


typedef struct func_801C7B18_Vec { f32 x, y, z; } func_801C7B18_Vec;
typedef struct func_801C7B18_Node { u8 pad0[4]; f32 x, y, z; u8 pad10[2]; s16 angle; } func_801C7B18_Node;
typedef struct func_801C7B18_Mid { u8 pad0[0x2C]; func_801C7B18_Node *node; } func_801C7B18_Mid;
typedef struct func_801C7B18_Inner { u8 pad0[0x4C]; u8 unk4C; u8 unk4D; u8 pad4E; s8 unk4F; } func_801C7B18_Inner;
typedef struct func_801C7B18_G {
    u8 pad0[0xDC];
    func_801C7B18_Inner *inner;
    func_801C7B18_Mid *mid;
    u8 padE4[0x35C - 0xE4];
    func_801C7B18_Vec v35C;
    u8 pad368[0x380 - 0x368];
    func_801C7B18_Vec v380;
} func_801C7B18_G;

#define GG ((func_801C7B18_G *)&D_801BBBF0)
#define U(x) ((f32)(u32)(x))
#define NODE (GG->mid->node)

s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern f32 func_800075B4(func_801C7B18_Vec, func_801C7B18_Vec);

s32 func_801C7B18(void) {
    func_801C7B18_Vec a;
    func_801C7B18_Vec b;
    f32 dx;
    f32 dz;
    f32 y;
    u8 hit1;
    u8 hit2;
    f32 v[3];

    if (func_801C5A1C(NODE->x, NODE->y + 2.0, NODE->z, NODE->x, NODE->y - 5.0, NODE->z) != 0) {
        v[0] = GG->v35C.x;
        v[1] = GG->v35C.y;
        v[2] = GG->v35C.z;
        if (v[0] != 0.0 || v[2] != 0.0) {
            return 0;
        }
    } else {
        return 0;
    }
    y = (f32)GG->inner->unk4F + (NODE->y + U(GG->inner->unk4D) * 0.0625);
    dx = func_8001EAD0(NODE->angle);
    dx = U(GG->inner->unk4D) * dx;
    dz = func_8001EB64(NODE->angle);
    dz = U(GG->inner->unk4D) * dz;
    hit1 = func_801C5A1C(NODE->x, y, NODE->z, NODE->x + dx, y, NODE->z + dz);
    a.x = GG->v380.x;
    a.y = GG->v380.y;
    a.z = GG->v380.z;
    hit2 = func_801C5A1C(NODE->x, y, NODE->z, NODE->x - dx, y, NODE->z - dz);
    b.x = GG->v380.x;
    b.y = GG->v380.y;
    b.z = GG->v380.z;
    if (hit1 && hit2) {
        if (func_800075B4(a, b) <= U(GG->inner->unk4D)) {
            return 0;
        }
    }
    dx = func_8001EAD0((s16)(NODE->angle + 0x800));
    dx = U(GG->inner->unk4C) * dx * 1.5;
    dz = func_8001EB64((s16)(NODE->angle + 0x800));
    dz = U(GG->inner->unk4C) * dz * 1.5;
    hit1 = func_801C5A1C(NODE->x, y, NODE->z, NODE->x + dx, y, NODE->z + dz);
    a.x = GG->v380.x;
    a.y = GG->v380.y;
    a.z = GG->v380.z;
    hit2 = func_801C5A1C(NODE->x, y, NODE->z, NODE->x - dx, y, NODE->z - dz);
    b.x = GG->v380.x;
    b.y = GG->v380.y;
    b.z = GG->v380.z;
    if (hit1 && hit2) {
        if (func_800075B4(a, b) <= U(GG->inner->unk4D)) {
            return 0;
        }
    }
    return 1;
}
#undef GG
#undef U
#undef NODE
#undef D_801BBBF0
#undef func_800075B4
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB
#undef func_801C5A1C


s32 func_8010843C(f32, f32, s32, s32, f32, f32);

#define D_801BBBF0 D_801BBBF0__func_801C7FEC
#define func_8010843C func_8010843C__func_801C7FEC
#define func_801C3D90_StructA func_801C3D90_StructA__func_801C7FEC
#define func_801C3D90_StructB func_801C3D90_StructB__func_801C7FEC
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;


s32 func_8010843C(f32, f32, f32, s32, f32, f32);

void func_801C7FEC(f32 arg0, f32 arg1, f32 arg2, void *arg3, void *arg4, void *arg5) {
    if (func_8010843C(arg0, arg1, arg2, *(s32 *)arg3, *(f32 *)arg4, *(f32 *)arg5) == 1) {
        *(f32 *)arg3 = *(f32 *)((u8 *)&D_801BBBF0 + 0x374);
        *(f32 *)arg4 = *(f32 *)((u8 *)&D_801BBBF0 + 0x378);
        *(f32 *)arg5 = *(f32 *)((u8 *)&D_801BBBF0 + 0x37C);
    }
}
#undef D_801BBBF0
#undef func_8010843C
#undef func_801C3D90_StructA
#undef func_801C3D90_StructB

