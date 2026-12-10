#include "common.h"

#define func_801D2304 func_801D2304__func_801D22A0
extern void *func_8013B570(void *, u16, u8, u8, s32);

extern s32 D_801E1400;
extern s32 D_801DB258;
extern s32 D_801DB25C;
extern s32 D_801DB280;
extern s32 D_801DB240;
extern void func_801D2304();

void func_801D22A0(s32 arg0, s32 arg1) {
    D_801E1400 = arg0;
    D_801DB258 = 0;
    D_801DB25C = 0;
    D_801DB280 = 1;
    D_801DB240 = 0;
    func_8013B570(arg0, 0x32, 0, 4, func_801D2304);
}
#undef func_801D2304

#define func_801D2360 func_801D2360__func_801D2304

struct func_801D2304_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801D2360();

void func_801D2304(struct func_801D2304_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x32, 0);
        gobjSetMidProc(arg0, func_801D2360);
        return;
    }
    gobjSetMidProc(arg0, func_801D2304);
}
#undef func_801D2360

#define func_801D24D8 func_801D24D8__func_801D2360
extern s32 D_801DB278;
extern s32 D_801DB27C;
struct func_801D24D8_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct func_801D24D8_StructQ { u8 pad[0x76]; u8 u76; };
struct func_801D24D8_StructR { u8 pad[4]; struct func_801D24D8_StructS *u4; };
struct func_801D24D8_StructS { u8 pad[0x2C]; struct func_801D24D8_StructP *u2C; };
struct func_801D24D8_StructT { u8 pad[0x5C]; struct func_801D24D8_StructQ *u5C; };
extern u8 *D_801DB274;
void func_801D24D8(struct func_801D24D8_StructT *arg0, struct func_801D24D8_StructR *arg1);

typedef struct func_801D2360_StructData {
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
} func_801D2360_StructData;
typedef struct func_801D2360_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801D2360_StructData *unk2C;
    s32 unk30;
} func_801D2360_StructObject;
typedef struct func_801D2360_StructSource {
    u16 *unk0;
    void **unk4;
} func_801D2360_StructSource;
extern func_801D2360_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_80171CF0[];
extern u8 D_801DB260[];
#define OBJ ((func_801D2360_StructObject *)D_801DB274)

void func_801D2360(func_801D2360_StructObject *arg0, func_801D2360_StructObject *arg1) {
    func_801D2360_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB278 != 0) {
            D_801DB274 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB260);
            *(s32 *)((u8 *)OBJ->unk2C + 0x28) = (s32)*(*(func_801D2360_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(func_801D2360_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(func_801D2360_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB27C;
        } else {
            D_801DB274 = 0;
            D_801DB27C = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))func_801D24D8);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))func_801D2360);
}
#undef func_801D24D8

#define func_801D2810 func_801D2810__func_801D24D8
extern u8 D_801E1408;
struct func_801D27D8_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801D27D8_Struct D_801E1418;

extern s32 gobjCollectDobjs(void *);
extern s32 func_801CC540();
extern s32 func_80010550(void *, void *);
struct func_801D24D8_StructA { s32 a, b, c; };
struct func_801D24D8_StructB { s32 a, b; f32 c; };
extern s32 func_80011140(void *, void *, struct func_801D24D8_StructB, u32);
extern void func_8013A28C(void *, struct func_801D24D8_StructA);
extern void func_801D2810(void *);
extern u8 D_8008DA88[];
extern u8 D_801D24D8[];
extern u8 D_801BC025[];

void func_801D24D8(struct func_801D24D8_StructT *arg0, struct func_801D24D8_StructR *arg1) {
    struct func_801D24D8_StructB *p;
    struct func_801D24D8_StructQ *q;
    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D24D8);
        return;
    }
    if (D_801DB258 != 0) {
        gobjCollectDobjs((s32)arg0);
        func_8013A28C(D_8008DA88, *(struct func_801D24D8_StructA *)D_801DB258);
        q = arg0->u5C;
        q->u76 = 1;
        D_801DB258 = 0;
    }
    p = (struct func_801D24D8_StructB *)D_801DB25C;
    if (p != 0) {
        if (func_80011140(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            D_801DB25C = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->u5C) != 0) {
            D_801DB280 = 1;
        } else {
            D_801DB280 = 0;
        }
        *(struct func_801D24D8_StructA *)&D_801E1418 = *(struct func_801D24D8_StructA *)&arg1->u4->u2C->u5C;
        *(struct func_801D24D8_StructA *)&D_801E1408 = *(struct func_801D24D8_StructA *)&D_801BC025[3];
    }
    if (D_801DB278 != 0) {
        D_801DB274[0x22] = D_801DB27C;
    }
    if (D_801DB240 != 0) {
        func_801D2810(arg0);
    }
}
#undef func_801D2810



void func_801D2704(s32 arg0) {
    D_801DB278 = arg0;
}



void func_801D2710(s32 arg0) {
    D_801DB27C = arg0;
}


extern u64 func_801C0B2C();
extern s32 D_801DB270;
u8 func_801D2810_bss_prefix[0x28];
u64 D_801E1428;
extern s32 D_801E1430;

void func_801D271C(s32 arg0) {
    if ((D_801DB240 = arg0) != 0) {
        D_801DB270 = 0;
        D_801E1428 = func_801C0B2C();
        D_801E1430 = 0;
        return;
    }
    func_8012D844((void *)D_801E1400, 0x32, 0);
}



s32 func_801D277C(void) {
    return D_801DB25C != 0;
}



s32 func_801D278C(void) {
    if (D_801DB25C != 0) {
        return 0;
    }
    if (D_801DB258 != 0) {
        return 0;
    }
    return D_801DB280;
}


u8 *func_801D27CC(void) {
    return &D_801E1408;
}




s32 func_801D27D8(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1418.unk0) {
        return 0;
    }
    return D_801E1418.unk4 == arg1;
}

#define D_801E1430 D_801E1430__func_801D2810
u8 func_801D2810_bss_prefix[0x28];


struct func_801D2810_Struct {
    f32 unk0;
    s32 unk4;
};
extern f64 func_80034C24();
extern struct func_801D2810_Struct D_801DB284[];
u64 D_801E1428;
extern u32 D_801E1430;

void func_801D2810(void *arg0) {
    u64 d;
    s32 k;

    d = func_801C0B2C() - D_801E1428;
    if ((f64)D_801DB284[D_801E1430].unk0 <= func_80034C24(d) / (1e+06)) {
        k = D_801DB284[D_801E1430].unk4;
        if (k == 0) goto c0;
        if (k == 1) goto c1;
        if (k != 2) goto end;
        goto c2;
c0:
        func_8012D844(arg0, 0x32, 0);
        goto end;
c1:
        func_8012D844(arg0, 0x32, 1);
        goto end;
c2:
        func_8012D844(arg0, 0x32, 2);
end:
        D_801E1430 = D_801E1430 + 1;
        if (D_801E1430 >= 0xF) {
            D_801E1428 = func_801C0B2C();
        }
        D_801E1430 = D_801E1430 % 15U;
    }
}
#undef D_801E1430

#define func_801D29C4 func_801D29C4__func_801D2970

extern s32 D_801DB314;
extern s32 D_801DB318;
extern s32 D_801DB31C;
extern void func_801D29C4();

void func_801D2970(s32 arg0, s32 arg1) {
    D_801DB314 = 0;
    D_801DB318 = 0;
    D_801DB31C = 1;
    func_8013B570(arg0, 0x2F, 0, 4, &func_801D29C4);
}
#undef func_801D29C4

#define func_801D2A0C func_801D2A0C__func_801D29C4
struct func_801D2A0C_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct func_801D2A0C_StructQ { u8 pad[0x76]; u8 u76; };
struct func_801D2A0C_StructR { u8 pad[4]; struct func_801D2A0C_StructS *u4; };
struct func_801D2A0C_StructS { u8 pad[0x2C]; struct func_801D2A0C_StructP *u2C; };
struct func_801D2A0C_StructT { u8 pad[0x5C]; struct func_801D2A0C_StructQ *u5C; };
void func_801D2A0C(struct func_801D2A0C_StructT *arg0, struct func_801D2A0C_StructR *arg1);

extern u8 D_801D29C4[];

struct func_801D17D0_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void func_801D29C4(struct func_801D17D0_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))func_801D2A0C);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D29C4);
}
#undef func_801D2A0C

extern u8 D_801E1440;
extern u8 D_801E1450;
extern u8 D_801D2A0C[];

void func_801D2A0C(struct func_801D2A0C_StructT *arg0, struct func_801D2A0C_StructR *arg1) {
    struct func_801D24D8_StructB *p;
    struct func_801D2A0C_StructQ *q;
    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D2A0C);
        return;
    }
    if (D_801DB314 != 0) {
        gobjCollectDobjs((s32)arg0);
        func_8013A28C(D_8008DA88, *(struct func_801D24D8_StructA *)D_801DB314);
        q = arg0->u5C;
        q->u76 = 1;
        D_801DB314 = 0;
    }
    p = (struct func_801D24D8_StructB *)D_801DB318;
    if (p != 0) {
        if (func_80011140(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            D_801DB318 = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->u5C) != 0) {
            D_801DB31C = 1;
        } else {
            D_801DB31C = 0;
        }
        *(struct func_801D24D8_StructA *)&D_801E1450 = *(struct func_801D24D8_StructA *)&arg1->u4->u2C->u5C;
        *(struct func_801D24D8_StructA *)&D_801E1440 = *(struct func_801D24D8_StructA *)&D_801BC025[3];
    }
}



s32 func_801D2C00(void) {
    return D_801DB318 != 0;
}



s32 func_801D2C10(void) {
    if (D_801DB318 != 0) {
        return 0;
    }
    if (D_801DB314 != 0) {
        return 0;
    }
    return D_801DB31C;
}


u8 *func_801D2C50(void) {
    return &D_801E1440;
}

#define D_801E1450 D_801E1450__func_801D2C5C

struct func_801D2C5C_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct func_801D2C5C_Struct D_801E1450;

s32 func_801D2C5C(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1450.unk0) {
        return 0;
    }
    return D_801E1450.unk4 == arg1;
}
#undef D_801E1450

