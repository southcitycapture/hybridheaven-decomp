#include "common.h"


extern s32 D_801DB640;
extern s32 D_801DB648;
extern s32 D_801DB660;
extern s32 D_801DB664;
extern s32 D_801DB684;
extern s32 D_801DB688;
extern void func_801D4D48();
s32 func_801CC654(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *func_8013B570(void *, u16, u8, u8, s32);

void func_801D4C90(s32 arg0, s32 arg1) {
    D_801DB640 = arg0;
    D_801DB660 = 0;
    D_801DB664 = 0;
    D_801DB684 = 1;
    D_801DB648 = 0;
    D_801DB688 = func_801CC654(arg0, 0x118, 0, 0x118, 3, 0x118, 0, 0x118, 3, 1, 0, 0);
    func_8013B570(arg0, 0x11B, 0, 4, (void *)func_801D4D48);
}


struct func_801D4D48_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801D4DA4();

void func_801D4D48(struct func_801D4D48_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x118, 0);
        gobjSetMidProc(arg0, func_801D4DA4);
        return;
    }
    gobjSetMidProc(arg0, func_801D4D48);
}

extern s32 D_801DB67C;
extern s32 D_801DB680;

typedef struct func_801D4DA4_StructData {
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
} func_801D4DA4_StructData;
typedef struct func_801D4DA4_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801D4DA4_StructData *unk2C;
    s32 unk30;
} func_801D4DA4_StructObject;
typedef struct func_801D4DA4_StructSource {
    u16 *unk0;
    void **unk4;
} func_801D4DA4_StructSource;
extern func_801D4DA4_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_801DB668[];
extern u8 D_801D4DA4[];
void func_801D4F1C();
extern u8 *D_801DB678;
extern u8 D_80171CF0[];
#define OBJ ((func_801D4DA4_StructObject *)D_801DB678)

void func_801D4DA4(func_801D4DA4_StructObject *arg0, func_801D4DA4_StructObject *arg1) {
    func_801D4DA4_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB67C != 0) {
            D_801DB678 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB668);
            *(s32 *)((u8 *)OBJ->unk2C + 0x28) = (s32)*(*(func_801D4DA4_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(func_801D4DA4_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(func_801D4DA4_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB680;
        } else {
            D_801DB678 = 0;
            D_801DB680 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))func_801D4F1C);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D4DA4);
}

extern u8 D_801E1630;
struct func_801D5250_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801D5250_Struct D_801E1640;
extern s32 D_801DB644;
extern u8 D_801E1650;
extern u8 D_801E1660;
#define func_801D52B8 func_801D52B8__decl120
extern void func_801D52B8(s32 arg0);
extern s32 gobjCollectDobjs(void *);
extern u8 D_8008DA88[];
struct func_801D4F1C_V { s32 a; s32 b; s32 c; };
struct func_801D4F1C_O { u8 pad[0x5C]; struct func_801D4F1C_V v; };
struct func_801D4F1C_P { u8 pad[0x2C]; struct func_801D4F1C_O *p2C; };
struct func_801D4F1C_S { u8 pad[0x5C]; u8 *p5C; };
struct func_801D4F1C_A { u8 pad[0x4]; struct func_801D4F1C_P *p4; };
extern s32 func_801CC540();
extern void func_8013A28C(u8 *, struct func_801D4F1C_V);
extern void *func_8013A334(void *, void *, void *, u16);
extern s32 func_80011140(void *, void *, struct func_801D4F1C_V, u32);
extern s32 func_80010550();
extern u8 D_801BC025[];
extern u8 D_801D4F1C[];

void func_801D4F1C(struct func_801D4F1C_S *arg0, struct func_801D4F1C_A *arg1) {
    u8 *p;
    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D4F1C);
        return;
    }
    if (D_801DB660 != 0) {
        gobjCollectDobjs(arg0);
        func_8013A28C(D_8008DA88, *(struct func_801D4F1C_V *)D_801DB660);
        p = arg0->p5C;
        p[0x76] = 1;
        D_801DB660 = 0;
    }
    p = (u8 *)D_801DB664;
    if (p != 0) {
        if (func_80011140(arg1, arg0->p5C, *(struct func_801D4F1C_V *)p, (u32)*(f32 *)(p + 8)) != 0) {
            D_801DB664 = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->p5C) != 0) {
            D_801DB684 = 1;
        } else {
            D_801DB684 = 0;
        }
        *(struct func_801D4F1C_V *)&D_801E1640 = arg1->p4->p2C->v;
        *(struct func_801D4F1C_V *)&D_801E1630 = *(struct func_801D4F1C_V *)(D_801BC025 + 3);
        D_801DB644 = (s32)arg1;
        func_8013A334(&D_801E1650, arg1, arg0->p5C, 0xF);
        func_8013A334(&D_801E1660, arg1, arg0->p5C, 0x12);
    }
    if (D_801DB67C != 0) {
        D_801DB678[0x22] = D_801DB680;
    }
    if (D_801DB648 != 0) {
        func_801D52B8((s32)arg0);
    }
}
#undef func_801D52B8



void func_801D517C(s32 arg0) {
    D_801DB67C = arg0;
}



void func_801D5188(s32 arg0) {
    D_801DB680 = arg0;
}



s32 func_801D5194(void) {
    return D_801DB664 != 0;
}



s32 func_801D51A4(void) {
    if (D_801DB664 != 0) {
        return 0;
    }
    if (D_801DB660 != 0) {
        return 0;
    }
    return D_801DB684;
}


u8 *func_801D51E4(void) {
    return &D_801E1630;
}

#define D_801DB68C D_801DB68C__func_801D51F0
#define D_801E1678 D_801E1678__func_801D51F0
#define func_801C0B2C func_801C0B2C__func_801D51F0
extern u64 func_801C0B2C();
extern s32 D_801DB68C;
u64 D_801E1670;
extern s32 D_801E1678;

void func_801D51F0(s32 arg0) {
    if ((D_801DB648 = arg0) != 0) {
        D_801DB68C = 0;
        D_801E1670 = func_801C0B2C();
        D_801E1678 = 0;
        return;
    }
    func_8012D844((void *)D_801DB640, 0x118, 0);
}
#undef D_801DB68C
#undef D_801E1678
#undef func_801C0B2C




s32 func_801D5250(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1640.unk0) {
        return 0;
    }
    return D_801E1640.unk4 == arg1;
}



s32 func_801D5288(void) {
    return D_801DB640;
}



s32 func_801D5294(void) {
    return D_801DB644;
}


u8 *func_801D52A0(void) {
    return &D_801E1650;
}


u8 *func_801D52AC(void) {
    return &D_801E1660;
}


#define D_801DB690 D_801DB690__func_801D52B8
#define D_801DD590 D_801DD590__func_801D52B8
#define D_801E1678 D_801E1678__func_801D52B8
#define func_80034C24 func_80034C24__func_801D52B8
#define func_801C0B2C func_801C0B2C__func_801D52B8
extern f64 func_80034C24(u64);
extern u64 func_801C0B2C(void);
extern f64 D_801DD590;
u64 D_801E1670;
extern u32 D_801E1678;

struct func_801D52B8_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct func_801D52B8_Struct D_801DB690[];

#undef D_801DB690
#undef D_801E1678
#undef func_80034C24
#undef func_801C0B2C
#define D_801DB690 D_801DB690__func_801D52B8_8e266d7a
#define D_801E1678 D_801E1678__func_801D52B8_8e266d7a
#define func_80034C24 func_80034C24__func_801D52B8_8e266d7a
#define func_801C0B2C func_801C0B2C__func_801D52B8_8e266d7a
#define func_801D52B8_Struct func_801D52B8_Struct__func_801D52B8_8e266d7a
extern f64 func_80034C24();
extern u64 func_801C0B2C();
u64 D_801E1670;
extern u32 D_801E1678;

struct func_801D52B8_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct func_801D52B8_Struct D_801DB690[];

void func_801D52B8(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = func_801C0B2C() - D_801E1670;
    if (D_801DB690[D_801E1678].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB690[D_801E1678].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        func_8012D844(arg0, 0x118, 0);
        goto end;
    c1:
        func_8012D844(arg0, 0x118, 1);
        goto end;
    c2:
        func_8012D844(arg0, 0x118, 2);
    end:
        n = ++D_801E1678;
        if (n >= 0xF) {
            D_801E1670 = func_801C0B2C();
        }
        D_801E1678 %= 15;
    }
}
#undef D_801DB690
#undef D_801E1678
#undef func_80034C24
#undef func_801C0B2C
#undef func_801D52B8_Struct
#define D_801DB690 D_801DB690__func_801D52B8
#define D_801E1678 D_801E1678__func_801D52B8
#define func_80034C24 func_80034C24__func_801D52B8
#define func_801C0B2C func_801C0B2C__func_801D52B8
#undef D_801DB690
#undef D_801DD590
#undef D_801E1678
#undef func_80034C24
#undef func_801C0B2C

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool func_801D52B8 801DD590 801DD598 */
