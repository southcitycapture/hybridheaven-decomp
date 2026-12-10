#include "common.h"

#define func_801D5484 func_801D5484__func_801D5420

extern s32 D_801DB710;
extern s32 D_801DB730;
extern s32 D_801DB734;
extern s32 D_801DB754;
extern s32 D_801DB718;
extern void func_801D5484();

extern void *func_8013B570(void *, u16, u8, u8, s32);
void func_801D5420(s32 arg0, s32 arg1) {
    D_801DB710 = arg0;
    D_801DB730 = 0;
    D_801DB734 = 0;
    D_801DB754 = 1;
    D_801DB718 = 0;
    func_8013B570(arg0, 0x34, 0, 4, func_801D5484);
}
#undef func_801D5484

#define func_801D54E0 func_801D54E0__func_801D5484

struct func_801D5484_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801D54E0();

void func_801D5484(struct func_801D5484_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x34, 0);
        gobjSetMidProc(arg0, func_801D54E0);
        return;
    }
    gobjSetMidProc(arg0, func_801D5484);
}
#undef func_801D54E0

#define func_801D5658 func_801D5658__func_801D54E0
extern s32 D_801DB74C;
extern s32 D_801DB750;
extern u8 *D_801DB748;
extern void func_801D5658(void *, void *);

typedef struct func_801D54E0_StructData {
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
} func_801D54E0_StructData;
typedef struct func_801D54E0_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801D54E0_StructData *unk2C;
    s32 unk30;
} func_801D54E0_StructObject;
typedef struct func_801D54E0_StructSource {
    u16 *unk0;
    void **unk4;
} func_801D54E0_StructSource;
extern func_801D54E0_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_80171CF0[];
extern u8 D_801DB738[];
#define OBJ ((func_801D54E0_StructObject *)D_801DB748)

void func_801D54E0(func_801D54E0_StructObject *arg0, func_801D54E0_StructObject *arg1) {
    func_801D54E0_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB74C != 0) {
            D_801DB748 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB738);
            *(s32 *)((u8 *)OBJ->unk2C + 0x28) = (s32)(*(func_801D54E0_StructSource **)(D_80171CF0 + 0x980))->unk4[1];
            OBJ->unk2C->unk0 = *(*(func_801D54E0_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(func_801D54E0_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB750;
        } else {
            D_801DB748 = 0;
            D_801DB750 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))func_801D5658);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))func_801D54E0);
}
#undef func_801D5658

#define func_801D54E0_StructData func_801D54E0_StructData__func_801D5658
#define func_801D54E0_StructObject func_801D54E0_StructObject__func_801D5658
#define func_801D5A00 func_801D5A00__func_801D5658
extern u8 D_8008DA88[];
extern u8 D_801BC025[];
extern s32 D_801DB714;
extern u8 D_801E1680;
struct func_801D5998_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801D5998_Struct D_801E1690;
extern u8 D_801E16A0;
extern u8 D_801E16B0;
typedef struct func_801D54E0_StructData {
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
} func_801D54E0_StructData;
typedef struct func_801D54E0_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801D54E0_StructData *unk2C;
    s32 unk30;
} func_801D54E0_StructObject;
#define OBJ ((func_801D54E0_StructObject *)D_801DB748)
extern s32 gobjCollectDobjs(void *);
extern s32 func_80010550(s32, void *);
struct func_801D5C18_Struct { s32 a; s32 b; s32 c; };
extern s32 func_80011140(s32, void *, struct func_801D5C18_Struct, u32);
extern s32 func_801CC540();
struct func_801D5C18_StructF { s32 a; s32 b; f32 c; };


#define func_801D5658_S12 func_801D5C18_Struct
#define func_801D5658_S12F func_801D5C18_StructF
struct func_801D5658_Obj { u8 pad[0x5C]; u8 *unk5C; };
struct func_801D5658_Q { u8 pad[0x4]; struct func_801D5658_R *unk4; };
struct func_801D5658_R { u8 pad[0x2C]; struct func_801D5658_T *unk2C; };
struct func_801D5658_T { u8 pad[0x5C]; struct func_801D5658_S12 v; };
extern void func_8013A1B4();
extern void *func_8013A334(void *, void *, void *, u16);
extern void func_801D5A00(void *);
extern u8 D_801D5658[];

void func_801D5658(void *arg0, void *arg1) {
    void *p;

    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5658);
        return;
    }
    if (D_801DB730 != 0) {
        gobjCollectDobjs(arg0);
        func_8013A1B4(D_8008DA88, *(struct func_801D5658_S12 *)D_801DB730, 0x1BFFFF);
        p = ((struct func_801D5658_Obj *)arg0)->unk5C;
        ((u8 *)p)[0x76] = 1;
        D_801DB730 = 0;
    }
    p = (struct func_801D5658_S12F *)D_801DB734;
    if (p != 0) {
        if (func_80011140((s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C, *(struct func_801D5658_S12 *)p, (u32)((struct func_801D5658_S12F *)p)->c) != 0) {
            D_801DB734 = 0;
        }
    } else {
        if (func_80010550((s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C) != 0) {
            D_801DB754 = 1;
        } else {
            D_801DB754 = 0;
        }
        *(struct func_801D5658_S12 *)&D_801E1690 = ((struct func_801D5658_Q *)arg1)->unk4->unk2C->v;
        *(struct func_801D5658_S12 *)&D_801E1680 = *(struct func_801D5658_S12 *)(D_801BC025 + 3);
        D_801DB714 = (s32)arg1;
        func_8013A334(&D_801E16A0, (s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C, 0xF);
        func_8013A334(&D_801E16B0, (s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C, 0x12);
    }
    if (D_801DB74C != 0) {
        OBJ->unk22 = D_801DB750;
    }
    if (D_801DB718 != 0) {
        func_801D5A00(arg0);
    }
}
#undef func_801D54E0_StructData
#undef func_801D54E0_StructObject
#undef func_801D5A00



void func_801D58C4(s32 arg0) {
    D_801DB74C = arg0;
}



void func_801D58D0(s32 arg0) {
    D_801DB750 = arg0;
}



s32 func_801D58DC(void) {
    return D_801DB734 != 0;
}



s32 func_801D58EC(void) {
    if (D_801DB734 != 0) {
        return 0;
    }
    if (D_801DB730 != 0) {
        return 0;
    }
    return D_801DB754;
}


u8 *func_801D592C(void) {
    return &D_801E1680;
}

extern u64 func_801C0B2C();
extern s32 D_801DB758;
u64 D_801E16C0;
u8 func_801D5A00_bss_suffix[0x8];
extern s32 D_801E16C8;

void func_801D5938(s32 arg0) {
    if ((D_801DB718 = arg0) != 0) {
        D_801DB758 = 0;
        D_801E16C0 = func_801C0B2C();
        D_801E16C8 = 0;
        return;
    }
    func_8012D844((void *)D_801DB710, 0x34, 0);
}

#define D_801E1690 D_801E1690__func_801D5998
#define func_801D5998_Struct func_801D5998_Struct__func_801D5998

struct func_801D5998_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct func_801D5998_Struct D_801E1690;

s32 func_801D5998(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1690.unk0) {
        return 0;
    }
    return D_801E1690.unk4 == arg1;
}
#undef D_801E1690
#undef func_801D5998_Struct



s32 func_801D59D0(void) {
    return D_801DB710;
}



s32 func_801D59DC(void) {
    return D_801DB714;
}


u8 *func_801D59E8(void) {
    return &D_801E16A0;
}


u8 *func_801D59F4(void) {
    return &D_801E16B0;
}

#define D_801E16C8 D_801E16C8__func_801D5A00
extern f64 func_80034C24();
u64 D_801E16C0;
u8 func_801D5A00_bss_suffix[0x8];
extern u32 D_801E16C8;

struct func_801D5A00_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct func_801D5A00_Struct D_801DB75C[];

void func_801D5A00(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = func_801C0B2C() - D_801E16C0;
    if (D_801DB75C[D_801E16C8].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB75C[D_801E16C8].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        func_8012D844(arg0, 0x34, 0);
        goto end;
    c1:
        func_8012D844(arg0, 0x34, 1);
        goto end;
    c2:
        func_8012D844(arg0, 0x34, 2);
    end:
        n = ++D_801E16C8;
        if (n >= 0xF) {
            D_801E16C0 = func_801C0B2C();
        }
        D_801E16C8 %= 15;
    }
}
#undef D_801E16C8

