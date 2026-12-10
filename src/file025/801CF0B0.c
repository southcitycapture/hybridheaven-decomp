#include "common.h"

#define func_801CF124 func_801CF124__func_801CF0B0
/* the handlers of this file call these with their own record types (unprototyped, as in the original file) */
extern s32 gobjCollectDobjs(void *);
extern s32 func_80010550();
extern s32 func_80011140();
extern void func_8013A28C();

extern s32 func_8013B570(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void func_801CF124();
extern s32 D_801DADE0;
extern s32 D_801DADFC;
extern s32 D_801DAE00;
extern s32 D_801DAE08;
extern s32 D_801DADE4;
extern s32 D_801DAE0C;
extern s32 D_801E1230;

void func_801CF0B0(s32 arg0, s32 arg1) {
    D_801E1230 = arg0;
    D_801DADFC = 0;
    D_801DAE00 = 0;
    D_801DAE08 = 1;
    D_801DADE0 = 0;
    D_801DADE4 = 0;
    D_801DAE0C = 0;
    func_8013B570(arg0, 0x30, 0, 4, func_801CF124);
}
#undef func_801CF124

#define func_801CF180 func_801CF180__func_801CF124

struct func_801CF124_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801CF180();

void func_801CF124(struct func_801CF124_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x30, 0);
        gobjSetMidProc(arg0, func_801CF180);
        return;
    }
    gobjSetMidProc(arg0, func_801CF124);
}
#undef func_801CF180

#define func_80010550 func_80010550__func_801CF180
#define func_80011140 func_80011140__func_801CF180
#define func_8013A28C func_8013A28C__func_801CF180
#define func_801CF5A0 func_801CF5A0__func_801CF180
#define func_801CF700 func_801CF700__func_801CF180
#define func_801CF860 func_801CF860__func_801CF180
extern u8 D_801E1238;
struct func_801CF418_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801CF418_Struct D_801E1248;
void func_801CF860(s32 arg0);
extern u8 D_8008DA88[];

struct func_801CF180_Struct { s32 x; s32 y; f32 z; };
struct func_801CF180_Obj { u8 pad[0x5C]; struct func_801CF180_Struct v; };
struct func_801CF180_Cam { u8 pad[0x2C]; struct func_801CF180_Obj *o; };
struct func_801CF180_Arg { u8 pad[4]; struct func_801CF180_Cam *c; };
struct func_801CF180_Q { u8 pad[0x76]; u8 f; };
struct func_801CF180_P { u8 pad[0x5C]; struct func_801CF180_Q *q; };

extern u8 D_801BC025[];
extern s32 func_801CC540();
extern void func_8013A28C(u8 *, struct func_801CF180_Struct);
extern s32 func_80011140(void *, void *, struct func_801CF180_Struct, u32);
extern s32 func_80010550(void *, void *);
extern void func_801CF5A0(void *);
extern void func_801CF700(void *);

void func_801CF180(struct func_801CF180_P *arg0, s32 arg1_) {
    struct func_801CF180_Arg *arg1 = (struct func_801CF180_Arg *)arg1_;
    struct func_801CF180_Struct *p;
    struct func_801CF180_Q *q;
    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, func_801CF180);
        return;
    }
    if (D_801DADFC != 0) {
        gobjCollectDobjs(arg0);
        func_8013A28C(D_8008DA88, *(struct func_801CF180_Struct *)D_801DADFC);
        q = arg0->q;
        q->f = 1;
        D_801DADFC = 0;
    }
    p = (struct func_801CF180_Struct *)D_801DAE00;
    if (p != 0) {
        if (func_80011140(arg1, arg0->q, *p, (u32)p->z) != 0) {
            D_801DAE00 = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->q) != 0) {
            D_801DAE08 = 1;
        } else {
            D_801DAE08 = 0;
        }
        *(struct func_801CF180_Struct *)&D_801E1248 = arg1->c->o->v;
        *(struct func_801CF180_Struct *)&D_801E1238 = *(struct func_801CF180_Struct *)(D_801BC025 + 3);
    }
    if (D_801DADE0 != 0) func_801CF5A0(arg0);
    if (D_801DADE4 != 0) func_801CF700(arg0);
    if (D_801DAE0C != 0) func_801CF860(arg0);
}
#undef func_80010550
#undef func_80011140
#undef func_8013A28C
#undef func_801CF5A0
#undef func_801CF700
#undef func_801CF860



s32 func_801CF3BC(void) {
    return D_801DAE00 != 0;
}



s32 func_801CF3CC(void) {
    if (D_801DAE00 != 0) {
        return 0;
    }
    if (D_801DADFC != 0) {
        return 0;
    }
    return D_801DAE08;
}


u8 *func_801CF40C(void) {
    return &D_801E1238;
}




s32 func_801CF418(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1248.unk0) {
        return 0;
    }
    return D_801E1248.unk4 == arg1;
}


extern u64 func_801C0B2C(void);
extern s32 D_801DAE04;
u8 func_801CF5A0_bss_prefix[0x28];
u64 D_801E1258;
extern s32 D_801E1260;

void func_801CF450(s32 arg0) {
    D_801DADE0 = arg0;
    if (D_801DADE0 != 0) {
        D_801DAE04 = 0;
        D_801E1258 = func_801C0B2C();
        D_801E1260 = 0;
    } else {
        func_8012D844((void *) D_801E1230, 0x30, 0);
    }
}

#define func_801C0B2C func_801C0B2C__func_801CF4B0

extern s64 func_801C0B2C();
u8 func_801CF5A0_bss_prefix[0x28];
u64 D_801E1258;
u8 func_801CF700_bss_prefix[0x8];
u64 D_801E1268;
extern s32 D_801E1270;

void func_801CF4B0(s32 arg0) {
    D_801DADE4 = arg0;
    if (D_801DADE4 != 0) {
        D_801DAE04 = 1;
        D_801E1268 = func_801C0B2C();
        D_801E1270 = 0;
        return;
    }
    func_8012D844((void *)D_801E1230, 0x30, 0);
}
#undef func_801C0B2C


extern void func_801C3370(s32, s32, f32, u8, s32, s32, s32, s32);

void func_801CF514(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1230);
        func_801C3370(D_801E1230, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DAE0C = 1;
        return;
    }
    D_801DAE0C = 0;
}



s32 func_801CF590(void) {
    return D_801DAE0C == 0;
}

#define D_801E1260 D_801E1260__func_801CF5A0
#define func_801C0B2C func_801C0B2C__func_801CF5A0
u8 func_801CF5A0_bss_prefix[0x28];

extern u64 func_801C0B2C();
extern f64 func_80034C24();
struct func_801CF5A0_Struct { f32 a; s32 b; };
extern struct func_801CF5A0_Struct D_801DAE10[];

u64 D_801E1258;
extern u32 D_801E1260;

void func_801CF5A0(void *arg0) {
    s64 d;
    s32 b;

    d = func_801C0B2C() - D_801E1258;
    if (D_801DAE10[D_801E1260].a <= func_80034C24(d) / 1000000.0) {
        b = D_801DAE10[D_801E1260].b;
        if (b == 0) goto c0;
        if (b == 1) goto c1;
        if (b != 2) goto dj;
        if (1) goto c2;
    c0:
        func_8012D844(arg0, 0x30, 0);
        if (1) goto dj;
    c1:
        func_8012D844(arg0, 0x30, 1);
        if (1) goto dj;
    c2:
        func_8012D844(arg0, 0x30, 2);
    dj:
        D_801E1260++;
        if (D_801E1260 >= 0xF) {
            D_801E1258 = func_801C0B2C();
        }
        D_801E1260 %= 15;
    }
}
#undef D_801E1260
#undef func_801C0B2C

#define D_801E1270 D_801E1270__func_801CF700
#define func_801C0B2C func_801C0B2C__func_801CF700
u8 func_801CF700_bss_prefix[0x8];


typedef struct {
    f32 thr;
    s32 action;
} func_801CF700_Struct;
extern u64 func_801C0B2C();
extern func_801CF700_Struct D_801DAE88[];

u64 D_801E1268;
extern u32 D_801E1270;

void func_801CF700(void *arg0) {
    s64 d;

    d = func_801C0B2C() - D_801E1268;
    if (D_801DAE88[D_801E1270].thr <= func_80034C24(d) / 1000000.0) {
        s32 k = D_801DAE88[D_801E1270].action;
        if (k == 0) goto c0;
        if (k == 1) goto c1;
        if (k != 2) goto end;
        goto c2;
c0:
        func_8012D844(arg0, 0x30, 0);
        goto end;
c1:
        func_8012D844(arg0, 0x30, 1);
        goto end;
c2:
        func_8012D844(arg0, 0x30, 2);
end:
        D_801E1270 = D_801E1270 + 1;
        if (D_801E1270 >= 5) {
            D_801E1268 = func_801C0B2C();
        }
        D_801E1270 = D_801E1270 % 5;
    }
}
#undef D_801E1270
#undef func_801C0B2C


extern s32 func_801C354C(s32);

void func_801CF860(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAE0C = func_801C354C(arg0) == 0;
}

#define func_801CF8F4 func_801CF8F4__func_801CF890

extern s32 D_801DAEB0;
extern s32 D_801DAECC;
extern s32 D_801DAED0;
extern s32 D_801DAEF0;
extern s32 D_801DAEF4;
extern void func_801CF8F4();

void func_801CF890(s32 arg0, s32 arg1) {
    D_801DAEB0 = arg0;
    D_801DAECC = 0;
    D_801DAED0 = 0;
    D_801DAEF0 = 1;
    D_801DAEF4 = 0;
    func_8013B570(arg0, 0x11C, 0, 4, func_801CF8F4);
}
#undef func_801CF8F4

#define func_801CF950 func_801CF950__func_801CF8F4

struct func_801CF8F4_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_801CF950();

void func_801CF8F4(struct func_801CF8F4_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x118, 0);
        gobjSetMidProc(arg0, func_801CF950);
        return;
    }
    gobjSetMidProc(arg0, func_801CF8F4);
}
#undef func_801CF950

#define func_801CFAC8 func_801CFAC8__func_801CF950
extern u8 D_80171CF0[];
extern u8 *D_801DAEE4;
extern s32 D_801DAEE8;
extern s32 D_801DAEEC;

typedef struct func_801CF950_StructData {
    u16 unk0;
    u8 pad2[2];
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
    u32 unk28;
    u16 unk2C;
} func_801CF950_StructData;
typedef struct func_801CF950_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801CF950_StructData *unk2C;
    s32 unk30;
} func_801CF950_StructObject;
typedef struct func_801CF950_StructSource {
    u16 *unk0;
    void **unk4;
} func_801CF950_StructSource;
extern func_801CF950_StructObject *dobjCreateChild(void *, s32, void *);
struct func_801CFAC8_S;
struct func_801CFAC8_A;
void func_801CFAC8(struct func_801CFAC8_S *arg0, struct func_801CFAC8_A *arg1);
extern u8 D_801DAED4[];
#define OBJ ((func_801CF950_StructObject *)D_801DAEE4)

void func_801CF950(func_801CF950_StructObject *arg0, func_801CF950_StructObject *arg1) {
    func_801CF950_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DAEE8 != 0) {
            D_801DAEE4 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DAED4);
            *(s32 *)((u8 *)OBJ->unk2C + 0x28) = (s32)*(*(func_801CF950_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(func_801CF950_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(func_801CF950_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DAEEC;
        } else {
            D_801DAEE4 = 0;
            D_801DAEEC = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))func_801CFAC8);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))func_801CF950);
}
#undef func_801CFAC8

#define func_80011140 func_80011140__func_801CFAC8
#define func_8013A28C func_8013A28C__func_801CFAC8
#define func_801CFE90 func_801CFE90__func_801CFAC8
extern u8 D_801E1280;
struct func_801CFE28_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801CFE28_Struct D_801E1290;
extern s32 D_801DAEB4;
extern u8 D_801E12A0;
extern u8 D_801E12B0;
void func_801CFE90(s32 arg0);
struct func_801CFAC8_V { s32 a; s32 b; s32 c; };
struct func_801CFAC8_O { u8 pad[0x5C]; struct func_801CFAC8_V v; };
struct func_801CFAC8_P { u8 pad[0x2C]; struct func_801CFAC8_O *p2C; };
struct func_801CFAC8_S { u8 pad[0x5C]; u8 *p5C; };
struct func_801CFAC8_A { u8 pad[0x4]; struct func_801CFAC8_P *p4; };
extern void func_8013A28C(u8 *, struct func_801CFAC8_V);
extern void *func_8013A334(void *, void *, void *, u16);
extern s32 func_80011140(void *, void *, struct func_801CFAC8_V, u32);
extern u8 D_801CFAC8[];

void func_801CFAC8(struct func_801CFAC8_S *arg0, struct func_801CFAC8_A *arg1) {
    u8 *p;
    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801CFAC8);
        return;
    }
    if (D_801DAECC != 0) {
        gobjCollectDobjs(arg0);
        func_8013A28C(D_8008DA88, *(struct func_801CFAC8_V *)D_801DAECC);
        p = arg0->p5C;
        p[0x76] = 1;
        D_801DAECC = 0;
    }
    p = (u8 *)D_801DAED0;
    if (p != 0) {
        if (func_80011140(arg1, arg0->p5C, *(struct func_801CFAC8_V *)p, (u32)*(f32 *)(p + 8)) != 0) {
            D_801DAED0 = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->p5C) != 0) {
            D_801DAEF0 = 1;
        } else {
            D_801DAEF0 = 0;
        }
        *(struct func_801CFAC8_V *)&D_801E1290 = arg1->p4->p2C->v;
        *(struct func_801CFAC8_V *)&D_801E1280 = *(struct func_801CFAC8_V *)(D_801BC025 + 3);
        D_801DAEB4 = (s32)arg1;
        func_8013A334(&D_801E12A0, arg1, arg0->p5C, 0xF);
        func_8013A334(&D_801E12B0, arg1, arg0->p5C, 0x12);
    }
    if (D_801DAEE8 != 0) {
        D_801DAEE4[0x22] = D_801DAEEC;
    }
    if (D_801DAEF4 != 0) {
        func_801CFE90((s32)arg0);
    }
}
#undef func_80011140
#undef func_8013A28C
#undef func_801CFE90



void func_801CFD28(s32 arg0) {
    D_801DAEE8 = arg0;
}



void func_801CFD34(s32 arg0) {
    D_801DAEEC = arg0;
}



s32 func_801CFD40(void) {
    return D_801DAED0 != 0;
}



s32 func_801CFD50(void) {
    if (D_801DAED0 != 0) {
        return 0;
    }
    if (D_801DAECC != 0) {
        return 0;
    }
    return D_801DAEF0;
}


u8 *func_801CFD90(void) {
    return &D_801E1280;
}



void func_801CFD9C(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801DAEB0);
        func_801C3370(D_801DAEB0, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DAEF4 = 1;
        return;
    }
    D_801DAEF4 = 0;
}



s32 func_801CFE18(void) {
    return D_801DAEF4 == 0;
}




s32 func_801CFE28(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1290.unk0) {
        return 0;
    }
    return D_801E1290.unk4 == arg1;
}



s32 func_801CFE60(void) {
    return D_801DAEB0;
}



s32 func_801CFE6C(void) {
    return D_801DAEB4;
}


u8 *func_801CFE78(void) {
    return &D_801E12A0;
}


u8 *func_801CFE84(void) {
    return &D_801E12B0;
}



void func_801CFE90(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAEF4 = func_801C354C(arg0) == 0;
}

#define func_801CFF24 func_801CFF24__func_801CFEC0

extern s32 D_801E12C0;
extern s32 D_801DAF18;
extern s32 D_801DAF1C;
extern s32 D_801DAF40;
extern s32 D_801DAF00;
extern void func_801CFF24();

void func_801CFEC0(s32 arg0, s32 arg1) {
    D_801E12C0 = arg0;
    D_801DAF18 = 0;
    D_801DAF1C = 0;
    D_801DAF40 = 1;
    D_801DAF00 = 0;
    func_8013B570(arg0, 0x57, 0, 4, func_801CFF24);
}
#undef func_801CFF24

#define func_801D003C func_801D003C__func_801CFF24
extern s32 D_801DAF44;

extern void func_801D003C();
extern u8 D_801CFF24[];

struct func_801CFF24_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void func_801CFF24(struct func_801CFF24_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x57, 0);
        if (D_801DAF44 != 0) {
            gobjCollectDobjs(arg0);
            *(s32 *)(*(s32 *)(*(s32 *)(D_8008DA88 + 0x30) + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x18);
            *(u16 *)(*(s32 *)(*(s32 *)(D_8008DA88 + 0x30) + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(*(s32 *)(D_8008DA88 + 0x30) + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
            *(s32 *)(*(s32 *)(*(s32 *)(D_8008DA88 + 0x24) + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x1C);
            *(u16 *)(*(s32 *)(*(s32 *)(D_8008DA88 + 0x24) + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(*(s32 *)(D_8008DA88 + 0x24) + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
        }
        gobjSetMidProc(arg0, func_801D003C);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801CFF24);
}
#undef func_801D003C

#define func_801D01B4 func_801D01B4__func_801D003C
extern s32 D_801DAF38;
extern s32 D_801DAF3C;
extern u8 *D_801DAF34;
extern void func_801D01B4();
extern u8 D_801D003C[];

typedef struct func_801D003C_StructData {
    u16 unk0;
    u8 pad2[2];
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
    u32 unk28;
    u16 unk2C;
} func_801D003C_StructData;
typedef struct func_801D003C_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801D003C_StructData *unk2C;
    s32 unk30;
} func_801D003C_StructObject;
typedef struct func_801D003C_StructSource {
    u16 *unk0;
    void **unk4;
} func_801D003C_StructSource;
extern u8 D_801DAF20[];
#undef OBJ
#define OBJ ((func_801D003C_StructObject *)D_801DAF34)

void func_801D003C(func_801D003C_StructObject *arg0, func_801D003C_StructObject *arg1) {
    func_801D003C_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DAF38 != 0) {
            D_801DAF34 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DAF20);
            *(s32 *)((u8 *)OBJ->unk2C + 0x28) = (s32)(*(func_801D003C_StructSource **)(D_80171CF0 + 0x10E0))->unk4[0];
            OBJ->unk2C->unk0 = *(*(func_801D003C_StructSource **)(D_80171CF0 + 0x10E0))->unk0;
            OBJ->unk2C->unk2C = (*(func_801D003C_StructSource **)(D_80171CF0 + 0x10E0))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DAF3C;
        } else {
            D_801DAF34 = 0;
            D_801DAF3C = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))func_801D01B4);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D003C);
}
#undef func_801D01B4

#define D_801DAF34 D_801DAF34__func_801D01B4
#define func_801D0528 func_801D0528__func_801D01B4
extern u8 D_801E12C8;
extern u8 D_801E12D8;

extern void func_801D0528(void *);
extern s32 D_801DAF34;
extern u8 D_801D01B4[];

struct func_801CEA50_S3 {
    s32 a;
    s32 b;
    s32 c;
};
struct func_801CEA50_F3 {
    s32 a;
    s32 b;
    f32 c;
};
struct func_801CEA50_P {
    u8 pad[0x5C];
    s32 u5C;
    s32 u60;
    s32 u64;
};
struct func_801CEA50_O2 {
    u8 pad[0x2C];
    struct func_801CEA50_P *u2C;
};
struct func_801CEA50_O {
    u8 pad[4];
    struct func_801CEA50_O2 *u4;
};
struct func_801D01B4_In {
    u8 pad[0x76];
    u8 unk76;
};
struct func_801D01B4_A0 {
    u8 pad[0x5C];
    struct func_801D01B4_In *unk5C;
};
void func_801D01B4(struct func_801D01B4_A0 *arg0, struct func_801CEA50_O *arg1) {
    struct func_801CEA50_F3 *p;

    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D01B4);
        return;
    }
    if (D_801DAF18 != 0) {
        gobjCollectDobjs(arg0);
        func_8013A28C(D_8008DA88, *(struct func_801CEA50_S3 *)D_801DAF18);
        p = (struct func_801CEA50_F3 *)arg0->unk5C;
        ((struct func_801D01B4_In *)p)->unk76 = 1;
        D_801DAF18 = 0;
    }
    p = (struct func_801CEA50_F3 *)D_801DAF1C;
    if (p != 0) {
        if (func_80011140(arg1, arg0->unk5C, *p, (u32)p->c) != 0) {
            D_801DAF1C = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->unk5C) != 0) {
            D_801DAF40 = 1;
        } else {
            D_801DAF40 = 0;
        }
        *(struct func_801CEA50_S3 *)&D_801E12D8 = *(struct func_801CEA50_S3 *)&arg1->u4->u2C->u5C;
        *(struct func_801CEA50_S3 *)&D_801E12C8 = *(struct func_801CEA50_S3 *)(D_801BC025 + 3);
    }
    if (D_801DAF38 != 0) {
        *(u8 *)(D_801DAF34 + 0x22) = D_801DAF3C;
    }
    if (D_801DAF00 != 0) {
        func_801D0528(arg0);
    }
}
#undef D_801DAF34
#undef func_801D0528



void func_801D03E0(s32 arg0) {
    D_801DAF38 = arg0;
}



void func_801D03EC(s32 arg0) {
    D_801DAF3C = arg0;
}



s32 func_801D03F8(void) {
    return D_801DAF1C != 0;
}



s32 func_801D0408(void) {
    if (D_801DAF1C != 0) {
        return 0;
    }
    if (D_801DAF18 != 0) {
        return 0;
    }
    return D_801DAF40;
}


u8 *func_801D0448(void) {
    return &D_801E12C8;
}

#define D_801E12D8 D_801E12D8__func_801D0454

struct func_801D0454_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct func_801D0454_Struct D_801E12D8;

s32 func_801D0454(s32 arg0, u16 arg1) {
    if (arg0 != D_801E12D8.unk0) {
        return 0;
    }
    return D_801E12D8.unk4 == arg1;
}
#undef D_801E12D8



void func_801D048C(s32 arg0) {
    D_801DAF44 = arg0;
}

#define func_801C0B2C func_801C0B2C__func_801D0498
extern u64 func_801C0B2C();


extern s32 D_801DAF30;
extern u64 D_801E12E8;
extern s32 D_801E12F0;

struct func_801D0498_Struct {
    u8 pad[0x80];
    u64 value;
};

void func_801D0498(s32 arg0) {
    D_801DAF00 = arg0;
    if (D_801DAF00 != 0) {
        D_801DAF30 = 0;
        ((struct func_801D0498_Struct *) &D_801E1268)->value = func_801C0B2C();
        D_801E12F0 = 0;
    } else {
        func_8012D844((void *) D_801E12C0, 0x57, 0);
    }
}
#undef func_801C0B2C



void func_801D04F8(void) {
    gobjCollectDobjs(D_801E12C0);
    *(u8 *)(*(u8 **)(D_8008DA88 + 0x4C) + 0x22) = 0;
}

#define func_801C0B2C func_801C0B2C__func_801D0528
#define func_801D0498_Struct func_801D0498_Struct__func_801D0528
extern u64 func_801C0B2C();
struct func_801D0498_Struct {
    u8 pad[0x80];
    u64 value;
};

typedef struct {
    f32 time;
    s32 type;
} func_801D0528_Struct;
extern func_801D0528_Struct D_801DAF48[];
#define LAST (((struct func_801D0498_Struct *)&D_801E1268)->value)
#define IDX (*(u32 *)&D_801E12F0)

void func_801D0528(void *arg0) {
    u64 d;

    d = func_801C0B2C() - LAST;
    if (D_801DAF48[IDX].time <= func_80034C24(d) / 1000000.0) {
        switch (D_801DAF48[IDX].type) {
        case 0:
            func_8012D844(arg0, 0x57, 0);
            break;
        case 1:
            func_8012D844(arg0, 0x57, 1);
            break;
        case 2:
            func_8012D844(arg0, 0x57, 2);
            break;
        }
        IDX += 1;
        if (IDX >= 15) {
            LAST = func_801C0B2C(IDX);
        }
        IDX = IDX % 15;
    }
}
#undef func_801C0B2C
#undef func_801D0498_Struct

