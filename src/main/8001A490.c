#define func_8001E768 func_8001E768__merge_frozen
#define func_8001C0B0 func_8001C0B0__merge_frozen
#include "common.h"


typedef struct func_8001A490_StructTable {
    void *values[10];
} func_8001A490_StructTable;

typedef struct func_8001A490_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} func_8001A490_StructEnt;

extern func_8001A490_StructTable D_800442E8;
extern void func_80005E44(s32, void *);
extern void func_800058DC(s32, void (*)(void));
struct func_8001A584_StructObj;
struct func_8001A584_StructEnt;
extern struct func_8001A584_StructEnt D_8008EEA0[];
#define func_8001A584 func_8001A584__decl
void func_8001A584(s32 arg0, struct func_8001A584_StructObj **a1);

#define E(i) ((func_8001A490_StructEnt *)D_8008EEA0)[i]

#undef E
#define D_800442E8 D_800442E8__func_8001A490
#define D_8008EEA0 D_8008EEA0__func_8001A490
#define func_8001A490_StructEnt func_8001A490_StructEnt__func_8001A490
#define func_8001A490_StructTable func_8001A490_StructTable__func_8001A490
#define func_8001A584 func_8001A584__func_8001A490
#define func_8001A584_StructEnt func_8001A584_StructEnt__func_8001A490
#define func_8001A584_StructObj func_8001A584_StructObj__func_8001A490
#define func_8001A584_StructOut func_8001A584_StructOut__func_8001A490
#define E(i) ((func_8001A490_StructEnt *)D_8008EEA0)[i]
typedef struct func_8001A584_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} func_8001A584_StructEnt;
typedef struct func_8001A584_StructOut {
    s16 x;
    s16 y;
    u8 b4, b5, b6, b7, b8, b9, bA, bB;
    u16 w0C;
    u16 w0E;
    u16 w10;
} func_8001A584_StructOut;
typedef struct func_8001A584_StructObj {
    u8 pad[0x2C];
    func_8001A584_StructOut *out;
} func_8001A584_StructObj;


typedef struct func_8001A490_StructTable {
    void *values[10];
} func_8001A490_StructTable;

typedef struct func_8001A490_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} func_8001A490_StructEnt;

extern func_8001A490_StructTable D_800442E8;
struct func_8001A584_StructObj;
struct func_8001A584_StructEnt;
extern struct func_8001A584_StructEnt D_8008EEA0[];
void func_8001A584(s32 arg0, struct func_8001A584_StructObj **a1);

#define E(i) ((func_8001A490_StructEnt *)D_8008EEA0)[i]

void func_8001A490(s32 arg0, s32 arg1) {
    void **values;
    func_8001A490_StructTable table;
    s32 i;

    table = D_800442E8;
    values = table.values;
    for (i = 0; i < 10; i++) {
        E(i).flag = 0;
        E(i).x = 0;
        E(i).y = 0;
        E(i).b6 = 0;
        E(i).b7 = 0;
        E(i).b8 = 0;
        E(i).b9 = 0;
        E(i).bA = 0;
        E(i).bB = 0;
        E(i).bC = 0;
        E(i).bD = 0;
        E(i).w0E = 0;
        E(i).w10 = 0;
        E(i).w12 = 0;
        func_80005E44(arg0, values[i]);
    }
    func_80005E44(arg0, values[3]);
    func_800058DC(arg0, (void (*)(void))func_8001A584);
}
#undef E
#undef D_800442E8
#undef D_8008EEA0
#undef func_8001A490_StructEnt
#undef func_8001A490_StructTable
#undef func_8001A584
#undef func_8001A584_StructEnt
#undef func_8001A584_StructObj
#undef func_8001A584_StructOut
#define E(i) ((func_8001A490_StructEnt *)D_8008EEA0)[i]


typedef struct func_8001A584_StructOut {
    s16 x;
    s16 y;
    u8 b4, b5, b6, b7, b8, b9, bA, bB;
    u16 w0C;
    u16 w0E;
    u16 w10;
} func_8001A584_StructOut;

typedef struct func_8001A584_StructObj {
    u8 pad[0x2C];
    func_8001A584_StructOut *out;
} func_8001A584_StructObj;

typedef struct func_8001A584_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} func_8001A584_StructEnt;

extern u8 D_801BBF8E;
extern s32 func_801302CC();

#undef func_8001A584
#define D_8008EEA0 D_8008EEA0__func_8001A584
#define func_8001A584_StructEnt func_8001A584_StructEnt__func_8001A584
#define func_8001A584_StructObj func_8001A584_StructObj__func_8001A584
#define func_8001A584_StructOut func_8001A584_StructOut__func_8001A584


typedef struct func_8001A584_StructOut {
    s16 x;
    s16 y;
    u8 b4, b5, b6, b7, b8, b9, bA, bB;
    u16 w0C;
    u16 w0E;
    u16 w10;
} func_8001A584_StructOut;

typedef struct func_8001A584_StructObj {
    u8 pad[0x2C];
    func_8001A584_StructOut *out;
} func_8001A584_StructObj;

typedef struct func_8001A584_StructEnt {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 b6, b7, b8, b9, bA, bB, bC, bD;
    u16 w0E;
    u16 w10;
    u16 w12;
} func_8001A584_StructEnt;

extern func_8001A584_StructEnt D_8008EEA0[];

typedef struct func_8001A584_StructIter {
    func_8001A584_StructObj **arg1;
    func_8001A584_StructEnt *e;
    s32 i;
    s32 end;
} func_8001A584_StructIter;

void func_8001A584(s32 arg0, func_8001A584_StructObj **a1) {
    func_8001A584_StructIter iter;

    for (iter.e = D_8008EEA0, iter.arg1 = a1, iter.i = 0, iter.end = 0x28;
         iter.i != iter.end; iter.i += 4) {
        if (iter.e->flag == 1) {
            iter.e->flag = 0;
            (*iter.arg1)->out->x = iter.e->x;
            (*iter.arg1)->out->y = iter.e->y;
            (*iter.arg1)->out->b4 = iter.e->b6;
            (*iter.arg1)->out->b5 = iter.e->b7;
            (*iter.arg1)->out->b6 = iter.e->b8;
            (*iter.arg1)->out->b7 = iter.e->b9;
            (*iter.arg1)->out->b8 = iter.e->bA;
            (*iter.arg1)->out->b9 = iter.e->bB;
            (*iter.arg1)->out->bA = iter.e->bC;
            (*iter.arg1)->out->bB = iter.e->bD;
            (*iter.arg1)->out->w0C = iter.e->w0E;
            (*iter.arg1)->out->w0E = iter.e->w10;
            (*iter.arg1)->out->w10 = iter.e->w12;
            if (iter.e->x == 0x7D0) {
                (*iter.arg1)->out->x = (0x140 - iter.e->w0E) / 2;
            }
        }
        iter.e++;
        iter.arg1++;
    }
    if (D_801BBF8E == 0) {
        (*iter.arg1)->out->b7 = 0;
        return;
    }
    if (func_801302CC() == 0) {
        (*iter.arg1)->out->x = 0xC5;
        (*iter.arg1)->out->y = 0x8F;
        (*iter.arg1)->out->w0C = 0x50;
        (*iter.arg1)->out->w0E = 0x50;
    } else {
        (*iter.arg1)->out->x = 0xF1;
        (*iter.arg1)->out->y = 0x88;
        (*iter.arg1)->out->w0C = 0x3C;
        (*iter.arg1)->out->w0E = 0x3C;
    }
    (*iter.arg1)->out->b4 = 0;
    (*iter.arg1)->out->b5 = 0;
    (*iter.arg1)->out->b6 = 0;
    (*iter.arg1)->out->b7 = 0x60;
    (*iter.arg1)->out->b8 = 0;
    (*iter.arg1)->out->b9 = 0;
    (*iter.arg1)->out->bA = 0;
    (*iter.arg1)->out->bB = 0;
    (*iter.arg1)->out->w10 = 0;
    D_801BBF8E = 0;
}
#undef D_8008EEA0
#undef func_8001A584_StructEnt
#undef func_8001A584_StructObj
#undef func_8001A584_StructOut
#define func_8001A584 func_8001A584__decl

#define va_arg(ap, type) (*(type *)((ap = (u8 *)(((u32)ap + 3) & ~3) + 4) - 4))

void func_8001A804(u8 arg0, u8 *arg1, ...) {
    u8 *ap;
    s32 i;
    u8 c;

    ap = (u8 *)(&arg1 + 1);
    D_8008EEA0[arg0].flag = 1;
    c = *arg1;
    if (c != 0) {
        i = 0;
        do {
            if (c != ' ') {
                if (c == 'p') {
                    c = arg1[++i];
                    if (c == 'x') D_8008EEA0[arg0].x = va_arg(ap, s32);
                    if (c == 'y') D_8008EEA0[arg0].y = va_arg(ap, s32);
                }
                if (c == 's') {
                    c = arg1[++i];
                    if (c == 'x') D_8008EEA0[arg0].w0E = va_arg(ap, s32);
                    if (c == 'y') D_8008EEA0[arg0].w10 = va_arg(ap, s32);
                    if (c == 'f') D_8008EEA0[arg0].w12 = va_arg(ap, s32);
                }
                if (c == 'w') {
                    c = arg1[++i];
                    if (c == 'r') D_8008EEA0[arg0].b6 = va_arg(ap, s32);
                    if (c == 'g') D_8008EEA0[arg0].b7 = va_arg(ap, s32);
                    if (c == 'b') D_8008EEA0[arg0].b8 = va_arg(ap, s32);
                    if (c == 'a') D_8008EEA0[arg0].b9 = va_arg(ap, s32);
                }
                if (c == 'f') {
                    c = arg1[++i];
                    if (c == 'r') D_8008EEA0[arg0].bA = va_arg(ap, s32);
                    if (c == 'g') D_8008EEA0[arg0].bB = va_arg(ap, s32);
                    if (c == 'b') D_8008EEA0[arg0].bC = va_arg(ap, s32);
                    if (c == 'a') D_8008EEA0[arg0].bD = va_arg(ap, s32);
                }
            }
            c = arg1[++i];
        } while (c != 0);
    }
}

#define D_8004444C D_8004444C__func_8001AA50
#define D_800444E0 D_800444E0__func_8001AA50
#define D_800444EC D_800444EC__func_8001AA50
#define D_800444F4 D_800444F4__func_8001AA50
#define D_8008EF70 D_8008EF70__func_8001AA50
#define D_800F51C0 D_800F51C0__func_8001AA50
#define D_800FB3C0 D_800FB3C0__func_8001AA50
#define D_801077C0 D_801077C0__func_8001AA50
#define func_80001060 func_80001060__func_8001AA50
#define func_80006214 func_80006214__func_8001AA50
#define func_8001ADD4_Blk700 func_8001ADD4_Blk700__func_8001AA50
#define func_8001ADD4_BlkE00 func_8001ADD4_BlkE00__func_8001AA50
#define func_8001ADD4_StructA func_8001ADD4_StructA__func_8001AA50
#define func_8001ADD4_StructB func_8001ADD4_StructB__func_8001AA50
#define func_8001ADD4_StructEnt func_8001ADD4_StructEnt__func_8001AA50
#define func_8001ADD4_StructObj func_8001ADD4_StructObj__func_8001AA50
#define func_8001ADD4_StructOut func_8001ADD4_StructOut__func_8001AA50
#define func_8001B0B0 func_8001B0B0__func_8001AA50
#define func_8001B0B0_Struct func_8001B0B0_Struct__func_8001AA50
#define func_8001B0B0_StructSub func_8001B0B0_StructSub__func_8001AA50
#define E8 ((func_8001ADD4_StructEnt *)D_8008EF70)
typedef struct func_8001ADD4_Blk700 { u8 d[0x700]; } func_8001ADD4_Blk700;
extern func_8001ADD4_Blk700 D_800F51C0[];
typedef struct func_8001ADD4_BlkE00 { u8 d[0xE00]; } func_8001ADD4_BlkE00;
extern func_8001ADD4_BlkE00 D_800FB3C0[];
extern s64 D_801077C0[];
extern u8 D_8008EF70[];
typedef struct func_8001ADD4_StructA { u16 b[5]; } func_8001ADD4_StructA;
typedef struct func_8001ADD4_StructB { u8 b[8]; } func_8001ADD4_StructB;
typedef struct func_8001ADD4_StructEnt {
    u8 a;
    u8 b;
    s16 c;
    s16 d;
    s16 e;
    func_8001ADD4_StructA f;
    func_8001ADD4_StructB g;
    u8 pad[0x100];
} func_8001ADD4_StructEnt;
#define E8 ((func_8001ADD4_StructEnt *)D_8008EF70)
extern void func_80006214(s32);
typedef struct func_8001ADD4_StructOut {
    s16 s0;
    s16 s2;
    u8 b4;
    u8 pad5;
    s16 s6;
    s16 s8;
    u8 bA;
    u8 bB;
    void *p0C;
    void *p10;
    void *p14;
    void *p18;
} func_8001ADD4_StructOut;
typedef struct func_8001ADD4_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    struct func_8001ADD4_StructOut *unk2C;
} func_8001ADD4_StructObj;
typedef struct func_8001B0B0_StructSub {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad;
    s16 unk6;
    u16 unk8;
    u8 unkA;
} func_8001B0B0_StructSub;
typedef struct func_8001B0B0_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    func_8001B0B0_StructSub *unk2C;
} func_8001B0B0_Struct;
void func_8001B0B0(s32 arg0, func_8001B0B0_Struct **arg1);


typedef struct func_8001AA50_StructTen {
    u16 values[5];
} func_8001AA50_StructTen;
extern func_8001AA50_StructTen D_800444E0;
typedef struct func_8001AA50_StructHalfwords {
    u16 values[4];
} func_8001AA50_StructHalfwords;
extern func_8001AA50_StructHalfwords D_800444EC;
typedef struct func_8001AA50_StructPointers {
    void *values[8];
} func_8001AA50_StructPointers;
extern func_8001AA50_StructPointers D_800444F4;
extern u8 D_8004444C[];
extern s32 func_80001060(void);

void func_8001AA50(s32 arg0, func_8001ADD4_StructObj **arg1)
{
    s32 i;
    func_8001AA50_StructTen a;
    func_8001AA50_StructHalfwords b;
    func_8001AA50_StructPointers c;

    a = D_800444E0;
    b = D_800444EC;
    c = D_800444F4;
    for (i = 0; i < 28; i++) {
        E8[i].a = 0;
        E8[i].b = 0;
        E8[i].c = 0;
        E8[i].d = 0;
        E8[i].e = 0;
        *(func_8001AA50_StructTen *)&E8[i].f = a;
        *(func_8001AA50_StructHalfwords *)&E8[i].g = b;
        func_80005E44(arg0, c.values[i >> 2]);
    }
    func_80005E44(arg0, D_8004444C);
    func_80006214(arg0);
    for (i = 0; i != 28; i++) {
        arg1[i]->unk22 = 0;
        arg1[i]->unk2C->s0 = 0;
        arg1[i]->unk2C->s2 = 0;
        arg1[i]->unk2C->b4 = 0;
        arg1[i]->unk2C->s6 = 0;
        arg1[i]->unk2C->s8 = 0;
        arg1[i]->unk2C->bA = 0;
        arg1[i]->unk2C->bB = i & 1;
        arg1[i]->unk2C->p0C = &D_800F51C0[i >> 1];
        arg1[i]->unk2C->p10 = &D_800FB3C0[i >> 1];
        arg1[i]->unk2C->p14 = &E8[i].f;
        arg1[i]->unk2C->p18 = &E8[i].g;
    }
    arg1[i]->unk22 = 1;
    if (func_80001060() != 0) {
        arg1[i]->unk2C->s0 = 0x20;
        arg1[i]->unk2C->s2 = 0x10;
        *(s16 *)&arg1[i]->unk2C->b4 = 0x260;
        arg1[i]->unk2C->s6 = 0x1D0;
    } else {
        arg1[i]->unk2C->s0 = 0x10;
        arg1[i]->unk2C->s2 = 8;
        *(s16 *)&arg1[i]->unk2C->b4 = 0x130;
        arg1[i]->unk2C->s6 = 0xE8;
    }
    D_801077C0[0] = 0;
    D_801077C0[1] = 0;
    D_801077C0[2] = 0;
    D_801077C0[3] = 0;
    func_800058DC(arg0, (void (*)(void))func_8001B0B0);
}
#undef E8
#undef D_8004444C
#undef D_800444E0
#undef D_800444EC
#undef D_800444F4
#undef D_8008EF70
#undef D_800F51C0
#undef D_800FB3C0
#undef D_801077C0
#undef func_80001060
#undef func_80006214
#undef func_8001ADD4_Blk700
#undef func_8001ADD4_BlkE00
#undef func_8001ADD4_StructA
#undef func_8001ADD4_StructB
#undef func_8001ADD4_StructEnt
#undef func_8001ADD4_StructObj
#undef func_8001ADD4_StructOut
#undef func_8001B0B0
#undef func_8001B0B0_Struct
#undef func_8001B0B0_StructSub

#define D_80044514 D_80044514__func_8001ADD4
#define D_80044520 D_80044520__func_8001ADD4
#define D_80044528 D_80044528__func_8001ADD4
#define D_8008EF70 D_8008EF70__func_8001ADD4
#define D_8008EF70__e D_8008EF70__e__func_8001ADD4
#define D_800F51C0 D_800F51C0__func_8001ADD4
#define D_800FB3C0 D_800FB3C0__func_8001ADD4
#define D_801077C0 D_801077C0__func_8001ADD4
#define D_80116E80 D_80116E80__func_8001ADD4
#define func_80006214 func_80006214__func_8001ADD4
#define func_8001B0B0 func_8001B0B0__func_8001ADD4
#define func_8001B0B0_Struct func_8001B0B0_Struct__func_8001ADD4
#define func_8001B0B0_StructSub func_8001B0B0_StructSub__func_8001ADD4
#define func_8001B204_Ent func_8001B204_Ent__func_8001ADD4
#define func_8001C670 func_8001C670__func_8001ADD4
#define func_8001C6E8 func_8001C6E8__func_8001ADD4
#define func_8001C734 func_8001C734__func_8001ADD4
#define func_8001C7A4 func_8001C7A4__func_8001ADD4
#define func_8001C824 func_8001C824__func_8001ADD4
#define ENT D_8008EF70__e
extern u8 func_8001C670(u8 arg0);
extern u8 func_8001C6E8(u8 arg0);
extern u8 func_8001C734(u8 arg0);
extern u8 func_8001C7A4(u8 arg0);
extern u8 func_8001C824(u8 arg0);
#define func_8001C670 func_8001C670_pre
#define func_8001C6E8 func_8001C6E8_pre
#define func_8001C734 func_8001C734_pre
#define func_8001C7A4 func_8001C7A4_pre
#define func_8001C824 func_8001C824_pre
extern u8 D_8008EF70[];
typedef struct func_8001B204_Ent {
    u8 f0;
    u8 f1;
    s16 s2;
    s16 s4;
    u16 s6;
    u8 b8;
    u8 pad[0x111];
} func_8001B204_Ent;
extern func_8001B204_Ent D_8008EF70__e[];
#define ENT D_8008EF70__e
typedef struct func_8001B0B0_StructSub {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad;
    s16 unk6;
    u16 unk8;
    u8 unkA;
} func_8001B0B0_StructSub;
typedef struct func_8001B0B0_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    func_8001B0B0_StructSub *unk2C;
} func_8001B0B0_Struct;
void func_8001B0B0(s32 arg0, func_8001B0B0_Struct **arg1);
u8 func_8001C670(u8 arg0);
u8 func_8001C6E8(u8 arg0);
u8 func_8001C734(u8 arg0);
u8 func_8001C7A4(u8 arg0);
u8 func_8001C824(u8 arg0);


typedef struct func_8001ADD4_StructA { u16 b[5]; } func_8001ADD4_StructA;
typedef struct func_8001ADD4_StructB { u8 b[8]; } func_8001ADD4_StructB;
typedef struct func_8001ADD4_StructC { s32 w[8]; } func_8001ADD4_StructC;
typedef struct func_8001ADD4_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    struct func_8001ADD4_StructOut *unk2C;
} func_8001ADD4_StructObj;
typedef struct func_8001ADD4_StructOut {
    s16 s0;
    s16 s2;
    u8 b4;
    u8 pad5;
    s16 s6;
    s16 s8;
    u8 bA;
    u8 bB;
    void *p0C;
    void *p10;
    void *p14;
    void *p18;
} func_8001ADD4_StructOut;

extern func_8001ADD4_StructA D_80044514;
extern func_8001ADD4_StructB D_80044520;
extern func_8001ADD4_StructC D_80044528;
typedef struct func_8001ADD4_StructEnt {
    u8 a;
    u8 b;
    s16 c;
    s16 d;
    s16 e;
    func_8001ADD4_StructA f;
    func_8001ADD4_StructB g;
    u8 pad[0x100];
} func_8001ADD4_StructEnt;
#define E8 ((func_8001ADD4_StructEnt *)D_8008EF70)
typedef struct func_8001ADD4_Blk700 { u8 d[0x700]; } func_8001ADD4_Blk700;
typedef struct func_8001ADD4_BlkE00 { u8 d[0xE00]; } func_8001ADD4_BlkE00;
extern func_8001ADD4_Blk700 D_800F51C0[];
extern func_8001ADD4_BlkE00 D_800FB3C0[];
#define B700 D_800F51C0
#define BE00 D_800FB3C0
extern s64 D_801077C0[];
extern void D_80116E80(s32);
extern void func_80006214(s32);

void func_8001ADD4(s32 arg0, func_8001ADD4_StructObj **arg1) {
    s32 i;
    func_8001ADD4_StructA sp70;
    func_8001ADD4_StructB sp68;
    func_8001ADD4_StructC sp48;

    sp70 = D_80044514;
    sp68 = D_80044520;
    sp48 = D_80044528;
    D_80116E80(8);
    for (i = 0; i < 0x1C; i++) {
        ENT[i].f0 = 0;
        ENT[i].f1 = 0;
        ENT[i].s2 = 0;
        ENT[i].s4 = 0;
        ENT[i].s6 = 0;
        *(func_8001ADD4_StructA *)((u8 *)&ENT[i] + 8) = sp70;
        *(func_8001ADD4_StructB *)((u8 *)&ENT[i] + 0x12) = sp68;
        func_80005E44(arg0, (void *)sp48.w[i >> 2]);
    }
    func_80006214(arg0);
    for (i = 0; i != 0x1C; i++) {
        arg1[i]->unk22 = 0;
        arg1[i]->unk2C->s0 = 0;
        arg1[i]->unk2C->s2 = 0;
        arg1[i]->unk2C->b4 = 0;
        arg1[i]->unk2C->s6 = 0;
        arg1[i]->unk2C->s8 = 0;
        arg1[i]->unk2C->bA = 0;
        arg1[i]->unk2C->bB = i & 1;
        arg1[i]->unk2C->p0C = &B700[i >> 1];
        arg1[i]->unk2C->p10 = &BE00[i >> 1];
        arg1[i]->unk2C->p14 = (u8 *)&ENT[i] + 8;
        arg1[i]->unk2C->p18 = (u8 *)&ENT[i] + 0x12;
    }
    D_801077C0[0] = 0;
    D_801077C0[1] = 0;
    D_801077C0[2] = 0;
    D_801077C0[3] = 0;
    func_800058DC(arg0, (void (*)(void))func_8001B0B0);
}
#undef ENT
#undef E8
#undef B700
#undef BE00
#undef D_80044514
#undef D_80044520
#undef D_80044528
#undef D_8008EF70
#undef D_8008EF70__e
#undef D_800F51C0
#undef D_800FB3C0
#undef D_801077C0
#undef D_80116E80
#undef func_80006214
#undef func_8001B0B0
#undef func_8001B0B0_Struct
#undef func_8001B0B0_StructSub
#undef func_8001B204_Ent
#undef func_8001C670
#undef func_8001C6E8
#undef func_8001C734
#undef func_8001C7A4
#undef func_8001C824

#define D_8008EF70 D_8008EF70__func_8001B0B0
extern u8 D_8008EF70[];


typedef struct func_8001B0B0_StructSub {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad;
    s16 unk6;
    u16 unk8;
    u8 unkA;
} func_8001B0B0_StructSub;

typedef struct func_8001B0B0_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    func_8001B0B0_StructSub *unk2C;
} func_8001B0B0_Struct;

typedef struct func_8001B0B0_StructRecord {
    u8 flag;
    u8 value;
    s16 x;
    s16 y;
    u16 param;
    u8 pad[0x112];
} func_8001B0B0_StructRecord;

#undef D_8008EF70
#define D_8008EF70 D_8008EF70__func_8001B0B0_224fe490
#define func_8001B0B0_Struct func_8001B0B0_Struct__func_8001B0B0_224fe490
#define func_8001B0B0_StructRecord func_8001B0B0_StructRecord__func_8001B0B0_224fe490
#define func_8001B0B0_StructSub func_8001B0B0_StructSub__func_8001B0B0_224fe490
extern u8 D_8008EF70[];


typedef struct func_8001B0B0_StructSub {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad;
    s16 unk6;
    u16 unk8;
    u8 unkA;
} func_8001B0B0_StructSub;

typedef struct func_8001B0B0_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    func_8001B0B0_StructSub *unk2C;
} func_8001B0B0_Struct;

typedef struct func_8001B0B0_StructRecord {
    u8 flag;
    u8 value;
    s16 x;
    s16 y;
    u16 param;
    u8 pad[0x112];
} func_8001B0B0_StructRecord;

void func_8001B0B0(s32 arg0, func_8001B0B0_Struct **arg1) {
    u32 i;
    func_8001B0B0_StructRecord *src;

    i = 0, src = (func_8001B0B0_StructRecord *)D_8008EF70;
loop:
    if (src->flag == 1) {
        src->flag = 0;
        arg1[i]->unk22 = src->value;
        arg1[i]->unk2C->unk0 = src->x;
        arg1[i]->unk2C->unk2 = src->y;
        arg1[i]->unk2C->unk4 = 0;
        arg1[i]->unk2C->unk6 = 0;
        arg1[i]->unk2C->unk8 = src->param;
        arg1[i]->unk2C->unkA = 0;
    }
    i++;
    src++;
    if (i != 0x1C) goto loop;
}
#undef D_8008EF70
#undef func_8001B0B0_Struct
#undef func_8001B0B0_StructRecord
#undef func_8001B0B0_StructSub
#define D_8008EF70 D_8008EF70__func_8001B0B0
#undef D_8008EF70


extern u8 D_8008EF70[];

void *func_8001B154(s32 arg0) {
    if (arg0 < 0x1C) {
        return D_8008EF70 + arg0 * 0x11A;
    }
    return NULL;
}



void func_8001B194(u8 arg0, s16 arg1, s16 arg2, u8 arg3) {
    u8 *temp_v0;

    temp_v0 = D_8008EF70 + arg0 * 0x11A;
    temp_v0[8] = arg3;
    temp_v0[0] = 1;
    temp_v0[1] = 1;
    if (arg1 != 0x7D0) {
        *(s16 *)(temp_v0 + 2) = arg1;
    }
    *(s16 *)(temp_v0 + 4) = arg2;
}

#define D_80044548 D_80044548__func_8001B204
#define D_80044608 D_80044608__func_8001B204
#define D_80044614 D_80044614__func_8001B204
#define D_80090E48 D_80090E48__func_8001B204
#define D_80090E49 D_80090E49__func_8001B204
#define D_80090E4A D_80090E4A__func_8001B204
#define D_80090E4B D_80090E4B__func_8001B204
#define D_80090E4C D_80090E4C__func_8001B204
#define D_80090E4D D_80090E4D__func_8001B204
#define D_80090E4E D_80090E4E__func_8001B204
#define D_80090E4F D_80090E4F__func_8001B204
#define func_8001BC04 func_8001BC04__func_8001B204
#define func_8001BC04_Struct func_8001BC04_Struct__func_8001B204
#define func_8001D69C func_8001D69C__func_8001B204
#define func_8001DBC8 func_8001DBC8__func_8001B204
extern u8 D_80090E48;
extern u8 D_80090E49;
extern u8 D_80090E4A;
extern u8 D_80090E4B;
extern u8 D_80090E4C;
extern u8 D_80090E4D;
extern u8 D_80090E4E;
extern u8 D_80090E4F;
typedef struct func_8001BC04_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
} func_8001BC04_Struct;
s32 func_8001BC04(u8 arg0, u16 arg1, func_8001BC04_Struct *arg2, u16 arg3);
void func_8001D69C(s32 arg0, u8 arg1, s8 *arg2);
void func_8001DBC8(s32 arg0, u8 arg1, s8 *arg2);


typedef struct func_8001B204_Tbl { u16 a[96]; } func_8001B204_Tbl;
typedef struct func_8001B204_S10 { u16 a[5]; } func_8001B204_S10;
typedef struct func_8001B204_S8 { u16 a[4]; } func_8001B204_S8;
typedef struct func_8001B204_Ent {
    u8 f0;
    u8 f1;
    s16 s2;
    s16 s4;
    u16 s6;
    u8 b8;
    u8 pad[0x111];
} func_8001B204_Ent;

extern func_8001B204_Tbl D_80044548;
extern func_8001B204_S10 D_80044608;
extern func_8001B204_S8 D_80044614;
extern func_8001B204_Ent D_8008EF70__e[];
#define ENT D_8008EF70__e


#define GETARG(T) (*(T *)((ap = (u8 *)(((u32)ap + 3) & ~3) + 4) - 4))
#define CHLOOP(CASEEXTRA, SRCINC) \
    while (c != 0 && x < 0x101) { \
        if (c >= 0x20 && c < 0x80) { \
            ch = tbl.a[c - 0x20]; \
        } else { \
            SRCINC \
            ch = (*s++ + (c << 8)) & 0xFFFF; \
        } \
        CASEEXTRA \
        if (func_8001BC04(arg0, x, (func_8001BC04_Struct *)((u8 *)&ENT[arg0] + 0x12 + j * 8), ch) != 0) { \
            r = (r + D_80090E4D) & 0xFFFF; \
        } \
        c = *s++; \
        x = (x + D_80090E4C) & 0xFFFF; \
        j++; \
    }

s32 func_8001B204(u8 arg0, s16 arg1, s16 arg2, u8 *arg3, ...) {
    u8 *s;
    u8 *p;
    u8 c;
    u16 x;
    u16 r;
    s32 i;
    s32 j;
    u16 ch;
    u8 buf[8];
    u8 sp133;
    func_8001B204_Ent *e;
    u16 sp12A;
    u8 sp129;
    u8 *ap;
    func_8001B204_Tbl tbl = D_80044548;
    func_8001B204_S10 s58 = D_80044608;
    func_8001B204_S8 s50 = D_80044614;
    u8 first;
    if (arg0 >= 0x1C) return 0;
    D_80090E48 = 0;
    D_80090E49 = 0;
    D_80090E4A = 0xFF;
    D_80090E4B = 0;
    D_80090E4C = 0;
    D_80090E4D = 0;
    D_80090E4E = 0;
    D_80090E4F = 0;
    sp12A = 0;
    sp129 = 0;
    ap = (u8 *)(&arg3 + 1);
    x = 0;
    r = 0;
    if (*arg3 == 0) {
        e = &ENT[arg0];
        e->f0 = 1;
        e->f1 = 0;
        e->s2 = 0;
        e->s4 = 0;
        e->s6 = 0;
        *(func_8001B204_S10 *)((u8 *)e + 8) = s58;
        *(func_8001B204_S8 *)((u8 *)e + 0x12) = s50;
    } else {
        c = *arg3;
        i = 0;
        j = 0;
        if (c != 0) {
            do {
                if (c != '%') {
                    if (c >= 0x20 && c < 0x80) {
                        ch = tbl.a[c - 0x20];
                    } else {
                        i++; ch = (arg3[i] + (c << 8)) & 0xFFFF;
                    }
                    if (func_8001BC04(arg0, x, (func_8001BC04_Struct *)((u8 *)&ENT[arg0] + 0x12 + j * 8), ch) != 0) {
                        r = (r + D_80090E4D) & 0xFFFF;
                    }
                    j++;
                    x = (x + D_80090E4C) & 0xFFFF;
                    p = arg3 + i;
                } else {
                    i++;
                    c = arg3[i];
                    sp133 = 0;
                    if (c == 's') {
                        s = GETARG(u8 *);
                        c = *s++;
                        CHLOOP(, )
                        c = 's';
                    }
                    s = buf;
                    if (c == '0') {
                        i++;
                        p = arg3 + i;
                        c = *p;
                        if (c == '1') sp133 = 1;
                        if (c == '2') sp133 = 2;
                        if (c == '3') sp133 = 3;
                        if (c == '4') sp133 = 4;
                        if (c == '5') sp133 = 5;
                        if (c == '6') sp133 = 6;
                        if (c == '7') sp133 = 7;
                        if (c == '8') sp133 = 8;
                        if (c == '9') sp133 = 9;
                        i++;
                        p = arg3 + i;
                        c = *p;
                    }
                    if (c == 'x') {
                        func_8001DBC8(GETARG(s32), sp133, buf);
                        c = buf[0];
                        s = (buf + 1);
                        CHLOOP(, i++;)
                        c = 'x';
                    }
                    if (c == 'd') {
                        func_8001D69C(GETARG(s32), sp133, s);
                        c = *s++;
                        CHLOOP(, i++;)
                        c = 'd';
                    }
                    if (c == 'o') {
                        func_8001D69C(GETARG(s32), sp133, s);
                        c = *s++;
                        CHLOOP(if (ch == 0xA1A1) ch = 0xA3B0;, i++;)
                        c = 'd';
                    }
                    p = arg3 + i;
                    if (c == 'm') D_80090E48 = GETARG(s32);
                    if (c == 'p') D_80090E4B = GETARG(s32);
                    if (c == 'w') D_80090E4D = GETARG(s32);
                    if (c == 'f') D_80090E4E = GETARG(s32);
                    if (c == 'c') sp12A = GETARG(s32);
                    if (c == 'a') D_80090E4A = GETARG(s32);
                    if (c == 'h') D_80090E4F = GETARG(s32);
                    if (c == 'q') sp129 = GETARG(s32);
                }
                i++;
                c = *++p;
            } while (c != 0 && x < 0x101);
        }
        e = &ENT[arg0];
        e->s2 = arg1;
        e->f0 = 1;
        e->f1 = 1;
        e->s4 = arg2;
        e->s6 = sp12A;
        e->b8 = sp129;
        if (e->s2 == 0x7D0) {
            if (x >= 0x101) {
                x = (x - D_80090E4C) & 0xFFFF;
            }
            e->s2 = (0x140 - x) / 2;
        }
        if (e->s2 >= 0x349) {
            if (x >= 0x101) {
                x = (x - D_80090E4C) & 0xFFFF;
            }
            e->s2 = e->s2 - x / 2 - 0x3E8;
        }
    }
    return r;
}
#undef ENT
#undef GETARG
#undef CHLOOP
#undef D_80044548
#undef D_80044608
#undef D_80044614
#undef D_80090E48
#undef D_80090E49
#undef D_80090E4A
#undef D_80090E4B
#undef D_80090E4C
#undef D_80090E4D
#undef D_80090E4E
#undef D_80090E4F
#undef func_8001BC04
#undef func_8001BC04_Struct
#undef func_8001D69C
#undef func_8001DBC8


typedef struct func_8001BC04_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
} func_8001BC04_Struct;

u8 func_8001BD20(u8, u16);
void func_8001C0B0(u8, u16, u8, s32);
s32 func_8001D394(u8, u16);
extern u8 D_80090E48;
extern u8 D_80090E49;
extern u8 D_80090E4A;
extern u8 D_80090E4B;
extern u8 D_80090E4C;
extern u8 D_80090E4D;
extern u8 D_80090E4E;
extern u8 D_80090E4F;

s32 func_8001BC04(u8 arg0, u16 arg1, func_8001BC04_Struct *arg2, u16 arg3)
{
  D_80090E4C = func_8001BD20(D_80090E48, arg3);
  if ((arg1 + arg2->unk4) < 0x101)
  {
    func_8001C0B0(arg0, arg1, D_80090E48, func_8001D394(D_80090E48, arg3) & 0xFFFF);
    arg2->unk0 = D_80090E48;
    arg2->unk1 = D_80090E49;
    arg2->unk2 = D_80090E4A;
    arg2->unk3 = D_80090E4B;
    arg2->unk4 = D_80090E4C;
    arg2->unk5 = D_80090E4D;
    arg2->unk6 = D_80090E4E;
    arg2->unk7 = D_80090E4F;
    arg2->unk8 = 0xFF;
    return 1;
  }
  arg2->unk0 = 0xFF;
  arg2->unk1 = 0;
  arg2->unk2 = 0xFF;
  arg2->unk3 = 0;
  arg2->unk4 = 0;
  arg2->unk5 = 0;
  arg2->unk6 = 0;
  arg2->unk7 = 0;
  return 0;
}

typedef struct func_8001BD20_Struct { u16 a; u16 b; u16 c; } func_8001BD20_Struct;
extern func_8001BD20_Struct D_8004461C;

u8 func_8001BD20(u8 arg0, u16 arg1) {
    func_8001BD20_Struct s;
    u8 v;
    s = D_8004461C;
    v = ((u8 *)&s)[arg0];
    if (arg0 == 2) {
        if (arg1 == 0xA3C9) v -= 4;
        if (arg1 == 0xA3E9) v -= 4;
        if (arg1 == 0xA3EA) v -= 4;
        if (arg1 == 0xA3EC) v -= 4;
        if (arg1 == 0xA3B1) v -= 4;
        if (arg1 == 0xA1A4) v -= 4;
        if (arg1 == 0xA1A5) v -= 4;
        if (arg1 == 0xA1A8) v -= 4;
        if (arg1 == 0xA1A7) v -= 4;
        if (arg1 == 0xA1AD) v -= 4;
        if (arg1 == 0xA1AB) v -= 4;
        if (arg1 == 0xA1AA) v -= 4;
        if (arg1 == 0xA1CA) v -= 4;
        if (arg1 == 0xA1CB) v -= 4;
    }
    if (arg0 == 4) {
        switch (arg1) {
        case 0xA1A1: v -= 2; break;
        case 0xA3E9: v -= 2; break;
        case 0xA3E6: v -= 2; break;
        case 0xA3EA: v -= 2; break;
        case 0xA3EC: v -= 2; break;
        case 0xA3F2: v -= 2; break;
        case 0xA3F4: v -= 2; break;
        case 0xA1A4: v -= 2; break;
        case 0xA1A5: v -= 4; break;
        case 0xA1AD: v -= 4; break;
        case 0xA1A8: v -= 2; break;
        case 0xA1A7: v -= 2; break;
        }
    }
    if (arg0 == 0 && arg1 == 0xA1B8) v -= 4;
    if (arg0 == 1 && arg1 == 0xA1B8) v -= 6;
    if (arg0 == 2 && arg1 == 0xA1B8) v -= 6;
    if (arg0 == 4 && arg1 == 0xA1B8) v -= 4;
    return v;
}

struct func_8001BFE4_StructA { u16 d[6]; };
struct func_8001BFE4_StructB { u8 d[6]; };
extern struct func_8001BFE4_StructB D_80044624;
extern struct func_8001BFE4_StructA D_8004462C;
extern u8 D_8008DC18;
extern u8 D_801077E0[];
void func_80001FE8(s32, u8 *, u8);
s32 func_8000511C(u16);

#define D_80044624 D_80044624__func_8001BFE4
#define D_8004462C D_8004462C__func_8001BFE4
#define func_8001BFE4_StructA func_8001BFE4_StructA__func_8001BFE4
#define func_8001BFE4_StructB func_8001BFE4_StructB__func_8001BFE4

struct func_8001BFE4_StructA { u16 d[6]; };
struct func_8001BFE4_StructB { u8 d[6]; };
extern struct func_8001BFE4_StructB D_80044624;
extern struct func_8001BFE4_StructA D_8004462C;

void func_8001BFE4(u8 arg0, u16 arg1) {
    u32 i;
    struct func_8001BFE4_StructB sp2C;
    struct func_8001BFE4_StructA sp20;

    i = 0x10;
    sp2C = D_80044624;
    sp20 = D_8004462C;
    D_8008DC18 = 1;
    func_80001FE8(func_8000511C(sp20.d[arg0]) + sp2C.d[arg0] * (arg1 >> 1), D_801077E0, sp2C.d[arg0]);
    for (; i--;) {
        /* Wait for the countdown to expire. */
        continue;
    }
    D_8008DC18 = 0;
}
#undef D_80044624
#undef D_8004462C
#undef func_8001BFE4_StructA
#undef func_8001BFE4_StructB

#undef func_8001C0B0
#define D_800F51C0 D_800F51C0__func_8001C0B0
#define func_8001ADD4_Blk700 func_8001ADD4_Blk700__func_8001C0B0
#define ZQ(a, b) a##_##b
#define ZP(a, b) ZQ(a, b)
#define zU_14 u16
#define zU_15 u16
#define zU_16 u16
#define zU_33 u16
#define zU_34 u16
#define zU_35 u16
#define zU_47 u16
#define zU_48 u16
#define zU_49 u16
#define zU_65 u16
#define zU_105 u16
#define zU_116 u16
#define zU_120 u16
#define zU_156 u16
#define zU_168 u16
#define zU_183 u16
#define zU_249 u16
#define zU_263 u16
#define zU_294 u16
#define zU_297 u16
#define zU_298 u16
#define zU_299 u16
#define zU_305 u16
#define zU_349 u16
#define zU_350 u16
#define zU_351 u16
#define zU_352 u16
#define zU_356 u16
#define zU_358 u16
#define zU_359 u16
#define zU_366 u16
#define zU_367 u16
#define zU_408 u8
#define zU_409 u8
#define zU_410 u8
#define zU_411 u8
#define zU_412 u8
#define zU_413 u16
#define zU_419 u16
#define zU_420 u16
#define zU_425 u16
#define zU_430 u16
#define zU_431 u16
#define zU_432 u16
#define zU_436 u16
#define zU_437 u16
#define zU_438 u16
#define zU_439 u16
#define zU_488 u16
#define zU_496 u16
#define zU_497 u16
#define zU_498 u16
#define zU_572 u16
#define zU_574 u16
#define zU_591 u16
#define zU_592 u16
#define zU_593 u16
#define zU_607 u16
#define zU_608 u16
#define zU_625 u16
#define u16 ZP(zU, __LINE__)
typedef struct func_8001ADD4_Blk700 { u8 d[0x700]; } func_8001ADD4_Blk700;
extern func_8001ADD4_Blk700 D_800F51C0[];
extern s64 D_801077C0[];

#undef u16

typedef struct func_8001C0B0_Struct { u8 d[6]; } func_8001C0B0_Struct;
extern func_8001C0B0_Struct D_80044638;
extern func_8001C0B0_Struct D_80044640;

#undef D_800F51C0
#undef ZP
#undef ZQ
#undef func_8001ADD4_Blk700
#undef zU_297
#define D_80044638 D_80044638__func_8001C0B0_2a5e689d
#define D_80044640 D_80044640__func_8001C0B0_2a5e689d
#define D_800F51C0 D_800F51C0__func_8001C0B0_2a5e689d
#define func_8001ADD4_Blk700 func_8001ADD4_Blk700__func_8001C0B0_2a5e689d
#define func_8001C0B0_Struct func_8001C0B0_Struct__func_8001C0B0_2a5e689d
#define ZQ(a, b) a##_##b
#define ZP(a, b) ZQ(a, b)
#define zU_11 u16
#define zU_12 u16
#define zU_13 u16
#define zU_19 u16
#define zU_20 u16
#define zU_21 u16
#define zU_36 u16
#define zU_37 u16
#define zU_38 u16
#define zU_58 u16
#define zU_59 u16
#define zU_60 u16
#define zU_72 u16
#define zU_73 u16
#define zU_74 u16
#define zU_99 u16
#define zU_139 u16
#define zU_150 u16
#define zU_154 u16
#define zU_190 u16
#define zU_202 u16
#define zU_217 u16
#define zU_283 u16
#define zU_297 u16
#define zU_328 u16
#define zU_331 u16
#define zU_332 u16
#define zU_333 u16
#define zU_339 u16
#define zU_383 u16
#define zU_384 u16
#define zU_385 u16
#define zU_386 u16
#define zU_390 u16
#define zU_392 u16
#define zU_393 u16
#define zU_400 u16
#define zU_401 u16
#define zU_442 u8
#define zU_443 u8
#define zU_444 u8
#define zU_445 u8
#define zU_446 u8
#define zU_447 u16
#define zU_453 u16
#define zU_454 u16
#define zU_459 u16
#define zU_464 u16
#define zU_465 u16
#define zU_466 u16
#define zU_470 u16
#define zU_471 u16
#define zU_472 u16
#define zU_473 u16
#define zU_523 u16
#define zU_530 u16
#define zU_542 u16
#define zU_550 u16
#define zU_551 u16
#define zU_552 u16
#define zU_626 u16
#define zU_628 u16
#define zU_666 u16
#define zU_667 u16
#define zU_668 u16
#define zU_682 u16
#define zU_683 u16
#define zU_684 u16
#define zU_709 u16
#define zU_710 u16
#define zU_727 u16
#define u16 ZP(zU, __LINE__)
typedef struct func_8001ADD4_Blk700 { u8 d[0x700]; } func_8001ADD4_Blk700;
extern func_8001ADD4_Blk700 D_800F51C0[];

#undef u16

typedef struct func_8001C0B0_Struct { u8 d[6]; } func_8001C0B0_Struct;
extern func_8001C0B0_Struct D_80044638;
extern func_8001C0B0_Struct D_80044640;

void func_8001C0B0(u8 arg0, u16 arg1, u8 arg2, u16 arg3) {
    s32 i;
    s32 j;
    s32 idx;
    func_8001C0B0_Struct a = D_80044638;
    func_8001C0B0_Struct b = D_80044640;
    s32 k;
    u8 *src;
    u8 n;
    u8 *dst;

    src = (u8 *)D_801077C0 + b.d[arg2];
    func_8001BFE4(arg2, arg3);
    n = a.d[arg2];
    k = 0;
    if (!(arg0 & 1)) {
        if (!(arg3 & 1)) {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0x33;
                    dst[idx + j]|= src[k] & 0xCC;
                    k++;
                }
            }
        } else {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0x33;
                    dst[idx + j]|= (src[k] & 0x33) << 2;
                    k++;
                }
            }
        }
    } else {
        if (!(arg3 & 1)) {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0xCC;
                    dst[idx + j]|= (src[k] & 0xCC) >> 2;
                    k++;
                }
            }
        } else {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0xCC;
                    dst[idx + j]|= src[k] & 0x33;
                    k++;
                }
            }
        }
    }
}
#undef ZQ
#undef ZP
#undef zU_11
#undef zU_12
#undef zU_13
#undef zU_19
#undef zU_20
#undef zU_21
#undef zU_36
#undef zU_37
#undef zU_38
#undef zU_58
#undef zU_59
#undef zU_60
#undef zU_72
#undef zU_73
#undef zU_74
#undef zU_99
#undef zU_139
#undef zU_150
#undef zU_154
#undef zU_190
#undef zU_202
#undef zU_217
#undef zU_283
#undef zU_297
#undef zU_328
#undef zU_331
#undef zU_332
#undef zU_333
#undef zU_339
#undef zU_383
#undef zU_384
#undef zU_385
#undef zU_386
#undef zU_390
#undef zU_392
#undef zU_393
#undef zU_400
#undef zU_401
#undef zU_442
#undef zU_443
#undef zU_444
#undef zU_445
#undef zU_446
#undef zU_447
#undef zU_453
#undef zU_454
#undef zU_459
#undef zU_464
#undef zU_465
#undef zU_466
#undef zU_470
#undef zU_471
#undef zU_472
#undef zU_473
#undef zU_523
#undef zU_530
#undef zU_542
#undef zU_550
#undef zU_551
#undef zU_552
#undef zU_626
#undef zU_628
#undef zU_666
#undef zU_667
#undef zU_668
#undef zU_682
#undef zU_683
#undef zU_684
#undef zU_709
#undef zU_710
#undef zU_727
#undef D_80044638
#undef D_80044640
#undef D_800F51C0
#undef func_8001ADD4_Blk700
#undef func_8001C0B0_Struct
#define D_800F51C0 D_800F51C0__func_8001C0B0
#define ZP(a, b) ZQ(a, b)
#define ZQ(a, b) a##_##b
#define func_8001ADD4_Blk700 func_8001ADD4_Blk700__func_8001C0B0
#define zU_297 u16
#undef ZQ
#undef ZP
#undef zU_14
#undef zU_15
#undef zU_16
#undef zU_33
#undef zU_34
#undef zU_35
#undef zU_47
#undef zU_48
#undef zU_49
#undef zU_65
#undef zU_105
#undef zU_116
#undef zU_120
#undef zU_156
#undef zU_168
#undef zU_183
#undef zU_249
#undef zU_263
#undef zU_294
#undef zU_297
#undef zU_298
#undef zU_299
#undef zU_305
#undef zU_349
#undef zU_350
#undef zU_351
#undef zU_352
#undef zU_356
#undef zU_358
#undef zU_359
#undef zU_366
#undef zU_367
#undef zU_408
#undef zU_409
#undef zU_410
#undef zU_411
#undef zU_412
#undef zU_413
#undef zU_419
#undef zU_420
#undef zU_425
#undef zU_430
#undef zU_431
#undef zU_432
#undef zU_436
#undef zU_437
#undef zU_438
#undef zU_439
#undef zU_488
#undef zU_496
#undef zU_497
#undef zU_498
#undef zU_572
#undef zU_574
#undef zU_591
#undef zU_592
#undef zU_593
#undef zU_607
#undef zU_608
#undef zU_625
#undef D_800F51C0
#undef func_8001ADD4_Blk700
#define func_8001C0B0 func_8001C0B0__merge_frozen

struct func_8001C670_Struct {
    u8 data[0x5C];
};
extern struct func_8001C670_Struct D_80044648;

u8 func_8001C670(u8 arg0) {
    u8 r;
    struct func_8001C670_Struct buf;
    buf = D_80044648;
    if (arg0 < 0x5C) {
        r = buf.data[arg0];
    } else {
        r = 0;
    }
    return r;
}


struct func_8001C6E8_Struct {
    u8 data[8];
};

extern struct func_8001C6E8_Struct D_800446A4;

#define D_800446A4 D_800446A4__func_8001C6E8
#define func_8001C6E8_Struct func_8001C6E8_Struct__func_8001C6E8


struct func_8001C6E8_Struct {
    u8 data[8];
};

extern struct func_8001C6E8_Struct D_800446A4;

u8 func_8001C6E8(u8 arg0) {
    u8 var_v1;
    struct func_8001C6E8_Struct sp4;

    sp4 = D_800446A4;
    if (arg0 < 8) {
        var_v1 = sp4.data[arg0];
    } else {
        var_v1 = 0;
    }
    return var_v1;
}
#undef D_800446A4
#undef func_8001C6E8_Struct

struct func_8001C734_Struct {
    u8 data[0x4B];
};
extern struct func_8001C734_Struct D_800446AC;
u8 func_8001C734(u8 arg0) {
    struct func_8001C734_Struct sp;
    u8 r;
    sp = D_800446AC;
    if (arg0 < 0x4B) {
        r = sp.data[arg0];
    } else {
        r = 0;
    }
    return r;
}


struct func_8001C7A4_Struct {
    u8 data[0x53];
};

extern struct func_8001C7A4_Struct D_800446F8;

u8 func_8001C7A4(u8 arg0) {
    struct func_8001C7A4_Struct table = D_800446F8;
    u8 result;

    if (arg0 < 0x53) {
        result = table.data[arg0];
    } else {
        result = 0;
    }
    return result;
}


struct func_8001C824_Struct {
    u8 data[0x54];
};

extern struct func_8001C824_Struct D_8004474C;

u8 func_8001C824(u8 arg0) {
    u8 var_v1;
    struct func_8001C824_Struct local;

    local = D_8004474C;
    if (arg0 < 0x54) {
        var_v1 = local.data[arg0];
    } else {
        var_v1 = 0;
    }
    return var_v1;
}

#define func_8001C670 func_8001C670__func_8001C88C
#define func_8001C6E8 func_8001C6E8__func_8001C88C
#define func_8001C734 func_8001C734__func_8001C88C
#define func_8001C7A4 func_8001C7A4__func_8001C88C
#define func_8001C824 func_8001C824__func_8001C88C
extern u16 func_8001C670(u8);
extern u16 func_8001C6E8(u8);
extern u16 func_8001C734(u8);
extern u16 func_8001C7A4(u8);
extern u16 func_8001C824(u8);

u16 func_8001C88C(u16 arg0) {
    u8 lo;
    u8 high;
    u16 result;

    result = 0;
    high = arg0 >> 8;
    lo = arg0 & 0xFF;
    if (high == 0xA1) {
        result = func_8001C670(lo - 0xA1);
    }
    if (high == 0xA2) {
        result = func_8001C6E8(lo - 0xA1);
    }
    if (high == 0xA3) {
        result = func_8001C734(lo - 0xB0);
    }
    if (high == 0xA4) {
        result = func_8001C7A4(lo - 0xA1);
    }
    if (high == 0xA5) {
        result = func_8001C824(lo - 0xA1);
    }
    return result;
}
#undef func_8001C670
#undef func_8001C6E8
#undef func_8001C734
#undef func_8001C7A4
#undef func_8001C824


u16 func_8001C96C(u16 arg0) {
    u8 high;
    u16 result;

    high = arg0 >> 8;
    result = 0;
    if (high == 0xA1) result = func_8001C670((arg0 & 0xFFFF) - 0xA1);
    if (high == 0xA2) result = func_8001C6E8((arg0 & 0xFFFF) - 0xA1);
    if (high == 0xA3) result = func_8001C734((arg0 & 0xFFFF) - 0xB0);
    if (high == 0xA4) result = func_8001C7A4((arg0 & 0xFFFF) - 0xA1);
    if (high == 0xA5) result = func_8001C824((arg0 & 0xFFFF) - 0xA1);
    if (high >= 0xB0) {
        if (arg0 == 0xBCF3) result = 0xFD;
        if (arg0 == 0xC5EA) result = 0xFE;
        if (arg0 == 0xB0EC) result = 0xFF;
        if (arg0 == 0xCBDC) result = 0x100;
        if (arg0 == 0xC7D8) result = 0x101;
        if (arg0 == 0xC9E9) result = 0x102;
        if (arg0 == 0xC8BF) result = 0x103;
        if (arg0 == 0xBFC8) result = 0x104;
        if (arg0 == 0xB5D5) result = 0x105;
        if (arg0 == 0xB8AA) result = 0x106;
        if (arg0 == 0xBAD5) result = 0x107;
        if (arg0 == 0xB9FC) result = 0x108;
        if (arg0 == 0xBFE2) result = 0x109;
        if (arg0 == 0xC4BE) result = 0x10A;
        if (arg0 == 0xC4B7) result = 0x10B;
        if (arg0 == 0xC9A8) result = 0x10C;
        if (arg0 == 0xC0B5) result = 0x10D;
        if (arg0 == 0xCCCC) result = 0x10E;
        if (arg0 == 0xB8C7) result = 0x10F;
        if (arg0 == 0xBDBD) result = 0x110;
        if (arg0 == 0xBBFA) result = 0x111;
        if (arg0 == 0xCFC6) result = 0x112;
        if (arg0 == 0xBDB3) result = 0x113;
        if (arg0 == 0xCDE1) result = 0x114;
        if (arg0 == 0xBCE8) result = 0x115;
        if (arg0 == 0xC0DA) result = 0x116;
        if (arg0 == 0xCAD6) result = 0x117;
        if (arg0 == 0xC3E6) result = 0x118;
        if (arg0 == 0xB2BC) result = 0x119;
        if (arg0 == 0xC3CA) result = 0x11A;
        if (arg0 == 0xBAB8) result = 0x11B;
        if (arg0 == 0xB1A6) result = 0x11C;
        if (arg0 == 0xB2A3) result = 0x11D;
        if (arg0 == 0xCEA2) result = 0x11E;
        if (arg0 == 0xCFD3) result = 0x11F;
        if (arg0 == 0xCDEE) result = 0x120;
        if (arg0 == 0xBEE5) result = 0x121;
        if (arg0 == 0xBCC2) result = 0x122;
        if (arg0 == 0xB3E4) result = 0x123;
        if (arg0 == 0xC1C8) result = 0x124;
        if (arg0 == 0xB4AC) result = 0x125;
        if (arg0 == 0xC0DE) result = 0x126;
        if (arg0 == 0xB8E5) result = 0x127;
        if (arg0 == 0xB2F3) result = 0x128;
        if (arg0 == 0xCAA7) result = 0x129;
        if (arg0 == 0xC7BE) result = 0x12A;
        if (arg0 == 0xC5B7) result = 0x12B;
        if (arg0 == 0xC5DD) result = 0x12C;
        if (arg0 == 0xC2AD) result = 0x12D;
        if (arg0 == 0xE7A7) result = 0x12E;
        if (arg0 == 0xCAA2) result = 0x12F;
        if (arg0 == 0xB6DA) result = 0x130;
        if (arg0 == 0xBEAE) result = 0x131;
        if (arg0 == 0xC2E7) result = 0x132;
        if (arg0 == 0xC9FC) result = 0x133;
        if (arg0 == 0xB4F0) result = 0x134;
        if (arg0 == 0xC1C3) result = 0x135;
        if (arg0 == 0xB9B6) result = 0x136;
        if (arg0 == 0xB7E2) result = 0x137;
        if (arg0 == 0xCECF) result = 0x138;
        if (arg0 == 0xCBC9) result = 0x139;
        if (arg0 == 0xB8E6) result = 0x13A;
        if (arg0 == 0xC1C7) result = 0x13B;
        if (arg0 == 0xC1E1) result = 0x13C;
        if (arg0 == 0xC1B0) result = 0x13D;
        if (arg0 == 0xB5D3) result = 0x13E;
    }
    return result;
}


u16 func_8001CE9C(u16 arg0) {
    u8 high;
    u16 result;

    high = (arg0 >> 8) & 0xFF;
    result = 0;
    if (high == 0xA1) {
        result = func_8001C670((arg0 & 0xFF) - 0xA1);
    }
    if (high == 0xA2) {
        result = func_8001C6E8((arg0 & 0xFF) - 0xA1);
    }
    if (high == 0xA3) {
        result = func_8001C734((arg0 & 0xFF) - 0xB0);
    }
    return result;
}

#define D_80044360 D_80044360__func_8001CF40
#define D_800447A0 D_800447A0__func_8001CF40
#define D_800447B0 D_800447B0__func_8001CF40
#define D_800447D0 D_800447D0__func_8001CF40


typedef struct func_8001CF40_StructBytes {
    u8 values[16];
} func_8001CF40_StructBytes;

typedef struct func_8001CF40_StructMasks {
    u16 values[16];
} func_8001CF40_StructMasks;

extern func_8001CF40_StructBytes D_800447A0;
extern func_8001CF40_StructMasks D_800447B0;
extern func_8001CF40_StructMasks D_800447D0;
extern u16 *D_80044360[];

u16 func_8001CF40(u16 arg0) {
    u8 low;
    u8 high;
    u16 *data;
    u16 result;
    u16 bits;
    func_8001CF40_StructBytes counts;
    func_8001CF40_StructMasks masks;
    func_8001CF40_StructMasks partial;
    s32 i;

    counts = D_800447A0;
    masks = D_800447B0;
    high = (arg0 >> 8) - 0xA0;
    partial = D_800447D0;
    low = (arg0 & 0xFF) - 0xA0;
    if (high >= 0x30) {
        high = 0;
    }
    data = D_80044360[high];
    if (data == NULL) {
        result = 0;
    } else {
        result = data[0];
        if (!(data[(low >> 4) + 1] & masks.values[low & 0xF])) {
            result = 0;
        } else {
            for (i = 0; i < (low >> 4); i++) {
                bits = data[i + 1];
                result += counts.values[bits & 0xF];
                result += counts.values[(bits >> 4) & 0xF];
                result += counts.values[(bits >> 8) & 0xF];
                result += counts.values[(bits >> 12) & 0xF];
            }
            bits = data[i + 1] & partial.values[low & 0xF];
            result += counts.values[bits & 0xF];
            result += counts.values[(bits >> 4) & 0xF];
            result += counts.values[(bits >> 8) & 0xF];
            result += counts.values[(bits >> 12) & 0xF];
            result--;
        }
    }
    return result;
}
#undef D_80044360
#undef D_800447A0
#undef D_800447B0
#undef D_800447D0


s32 func_8001D2E0(u16 arg0) {
    u8 high;
    u16 result;

    high = arg0 >> 8;
    result = 0;
    if (high == 0xA1) {
        result = func_8001C670((arg0 & 0xFF) - 0xA1);
    }
    if (high == 0xA2) {
        result = func_8001C6E8((arg0 & 0xFF) - 0xA1);
    }
    if (high == 0xA3) {
        result = func_8001C734((arg0 & 0xFF) - 0xB0);
    }
    if (arg0 == 0xA2A7) {
        result = 0x55;
    }
    if (arg0 == 0xA1FC) {
        result = 0x56;
    }
    return result;
}


extern u16 func_8001C88C(u16);
extern u16 func_8001CF40(u16);

s32 func_8001D394(u8 arg0, u16 arg1) {
    u16 r;
    u16 a;

    a = arg1;
    if (arg0 == 0 && a == 0xA1B8) a = 0xA1A1;
    if (arg0 == 1 && a == 0xA1B8) a = 0xA1A1;
    if (arg0 == 2 && a == 0xA1B8) a = 0xA1A1;
    if (arg0 == 0) r = func_8001C88C(a);
    if (arg0 == 1) r = func_8001C96C(a);
    if (arg0 == 2) r = func_8001CE9C(a);
    if (arg0 == 4) r = func_8001D2E0(a);
    if (a == 0xD4A2) a = 0xA6A0;
    if (a == 0xE7A7) a = 0xA6A1;
    if (a == 0xD1DB) a = 0xA6A2;
    if (a == 0xD9C7) a = 0xA6A3;
    if (a == 0xE6AB) a = 0xA6A4;
    if (a == 0xE0FA) a = 0xA6A5;
    if (arg0 == 3) r = func_8001CF40(a);
    if (arg0 == 5) {
        if (a == 0xA1A1) r = 0;
        else r = a + 0xFFFF5C40;
    }
    return r;
}


u8 func_8001D588(u8 arg0) {
    u8 c;

    if (arg0 == 0) {
        c = 0x30;
    }
    if (arg0 == 1) {
        c = 0x31;
    }
    if (arg0 == 2) {
        c = 0x32;
    }
    if (arg0 == 3) {
        c = 0x33;
    }
    if (arg0 == 4) {
        c = 0x34;
    }
    if (arg0 == 5) {
        c = 0x35;
    }
    if (arg0 == 6) {
        c = 0x36;
    }
    if (arg0 == 7) {
        c = 0x37;
    }
    if (arg0 == 8) {
        c = 0x38;
    }
    if (arg0 == 9) {
        c = 0x39;
    }
    if (arg0 == 0xA) {
        c = 0x41;
    }
    if (arg0 == 0xB) {
        c = 0x42;
    }
    if (arg0 == 0xC) {
        c = 0x43;
    }
    if (arg0 == 0xD) {
        c = 0x44;
    }
    if (arg0 == 0xE) {
        c = 0x45;
    }
    if (arg0 == 0xF) {
        c = 0x46;
    }
    return c;
}



void func_8001D69C(s32 arg0, u8 arg1, s8 *arg2) {
    s32 value;
    s32 remaining;
    s32 divisor;
    s32 digit;

    if (arg0 < 0) {
        *arg2 = '-';
        value = -arg0;
        arg2++;
    } else {
        value = arg0;
    }
    remaining = value;
    divisor = 1000000000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    }
    divisor = 100000000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 9) {
        *arg2++ = ' ';
    }
    divisor = 10000000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 8) {
        *arg2++ = ' ';
    }
    divisor = 1000000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 7) {
        *arg2++ = ' ';
    }
    divisor = 100000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 6) {
        *arg2++ = ' ';
    }
    divisor = 10000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 5) {
        *arg2++ = ' ';
    }
    divisor = 1000;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 4) {
        *arg2++ = ' ';
    }
    divisor = 100;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 3) {
        *arg2++ = ' ';
    }
    divisor = 10;
    if (value >= divisor) {
        digit = remaining / divisor;
        remaining -= digit * divisor;
        *arg2++ = func_8001D588(digit);
    } else if (arg1 >= 2) {
        *arg2++ = ' ';
    }
    *arg2++ = func_8001D588(remaining);
    *arg2 = 0;
}


void func_8001DBC8(s32 arg0, u8 arg1, s8 *arg2) {
    s32 var_s0;

    if (arg0 < 0) {
        *arg2 = 0x2D;
        var_s0 = -arg0;
        arg2++;
    } else {
        var_s0 = arg0;
    }
    if (var_s0 >= 0x10000000) {
        *arg2 = func_8001D588((u8)(((u32)(var_s0 & 0xF0000000)) >> 28));
        arg2++;
    } else if (arg1 >= 8) {
        *arg2 = 0x20;
        arg2++;
    }
    if (var_s0 >= 0x1000000) {
        *arg2 = func_8001D588((u8)((var_s0 & 0x0F000000) >> 24));
        arg2++;
    } else if (arg1 >= 7) {
        *arg2 = 0x20;
        arg2++;
    }
    if (var_s0 >= 0x100000) {
        *arg2 = func_8001D588((u8)((var_s0 & 0x00F00000) >> 20));
        arg2++;
    } else if (arg1 >= 6) {
        *arg2 = 0x20;
        arg2++;
    }
    if (var_s0 >= 0x10000) {
        *arg2 = func_8001D588((u8)((var_s0 & 0x000F0000) >> 16));
        arg2++;
    } else if (arg1 >= 5) {
        *arg2 = 0x20;
        arg2++;
    }
    if (var_s0 >= 0x1000) {
        *arg2 = func_8001D588((u8)((var_s0 & 0x0000F000) >> 12));
        arg2++;
    } else if (arg1 >= 4) {
        *arg2 = 0x20;
        arg2++;
    }
    if (var_s0 >= 0x100) {
        *arg2 = func_8001D588((u8)((var_s0 & 0x00000F00) >> 8));
        arg2++;
    } else if (arg1 >= 3) {
        *arg2 = 0x20;
        arg2++;
    }
    if (var_s0 >= 0x10) {
        *arg2 = func_8001D588((u8)((var_s0 & 0x000000F0) >> 4));
        arg2++;
    } else if (arg1 >= 2) {
        *arg2 = 0x20;
        arg2++;
    }
    *arg2 = func_8001D588((u8)(var_s0 & 0xF));
    arg2++;
    *arg2 = 0;
}


typedef struct func_8001DE38_StructSub {
    u8 pad[4];
    u8 *unk4;
} func_8001DE38_StructSub;
typedef struct func_8001DE38_Struct {
    u8 pad[0x2C];
    func_8001DE38_StructSub *unk2C;
} func_8001DE38_Struct;
extern void func_80006214(s32);
extern void func_8001DF40();
extern u8 D_8004480C[];
extern u8 D_80090E50[];
extern u8 D_80090E56[];
extern u8 D_80090EAC[];
extern u8 D_80090F02[];
extern u8 D_80090F58[];
extern u8 D_80091CC8[];

#define func_8001DE38_Struct func_8001DE38_Struct__func_8001DE38
#define func_8001DE38_StructSub func_8001DE38_StructSub__func_8001DE38
#define func_8001DF40 func_8001DF40__func_8001DE38

typedef struct func_8001DE38_StructSub {
    u8 pad[4];
    u8 *unk4;
} func_8001DE38_StructSub;
typedef struct func_8001DE38_Struct {
    u8 pad[0x2C];
    func_8001DE38_StructSub *unk2C;
} func_8001DE38_Struct;
extern void func_8001DF40();

#undef func_8001DE38_Struct
#undef func_8001DE38_StructSub
#undef func_8001DF40
#define func_8001DE38_Struct func_8001DE38_Struct__func_8001DE38_42389ad6
#define func_8001DE38_StructSub func_8001DE38_StructSub__func_8001DE38_42389ad6
#define func_8001DF40 func_8001DF40__func_8001DE38_42389ad6


typedef struct func_8001DE38_StructSub {
    u8 pad[4];
    u8 *unk4;
} func_8001DE38_StructSub;
typedef struct func_8001DE38_Struct {
    u8 pad[0x2C];
    func_8001DE38_StructSub *unk2C;
} func_8001DE38_Struct;
extern void func_8001DF40();

void func_8001DE38(s32 arg0, func_8001DE38_Struct **arg1) {
    s32 i;

    for (i = 0; i < 40; i++) {
        func_80005E44(arg0, D_8004480C);
    }
    func_80006214(arg0);
    for (i = 0; i < 40; i++) {
        D_80090E50[i * 0x56] = 0;
        arg1[i]->unk2C->unk4 = &D_80090E56[i * 0x56];
    }
    func_800058DC(arg0, func_8001DF40);
}
#undef func_8001DE38_Struct
#undef func_8001DE38_StructSub
#undef func_8001DF40
#define func_8001DE38_Struct func_8001DE38_Struct__func_8001DE38
#define func_8001DE38_StructSub func_8001DE38_StructSub__func_8001DE38
#define func_8001DF40 func_8001DF40__func_8001DE38
#undef func_8001DE38_Struct
#undef func_8001DE38_StructSub
#undef func_8001DF40

#define D_80037744 D_80037744__func_8001DF40

typedef struct func_8001DF40_StructRecord {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 pad[0x50];
} func_8001DF40_StructRecord;

typedef struct func_8001DF40_StructObject {
    u8 pad[0x22];
    u8 flag;
    u8 pad2[9];
    s16 *coords;
} func_8001DF40_StructObject;

extern u8 D_80037744;

void func_8001DF40(s32 arg0, func_8001DF40_StructObject **arg1) {
    s32 i;

    for (i = 0; i < 40; i++) {
        if (D_80037744 != 0) {
            arg1[i]->flag = ((func_8001DF40_StructRecord *)D_80090E50)[i].flag;
        } else {
            arg1[i]->flag = 0;
        }
        arg1[i]->coords[0] = ((func_8001DF40_StructRecord *)D_80090E50)[i].x;
        arg1[i]->coords[1] = ((func_8001DF40_StructRecord *)D_80090E50)[i].y;
    }
}
#undef D_80037744

#undef va_arg
#define D_8004481C D_8004481C__func_8001DFFC
#define func_8001D69C func_8001D69C__func_8001DFFC
#define func_8001DBC8 func_8001DBC8__func_8001DFFC
#define va_arg(ap, type) (*(type *)((ap = (u8 *)(((u32)ap + 3) & ~3) + 4) - 4))
void func_8001D69C(s32 arg0, u8 arg1, s8 *arg2);
void func_8001DBC8(s32 arg0, u8 arg1, s8 *arg2);
#define va_arg(ap, type) (*(type *)((ap = (u8 *)(((u32)ap + 3) & ~3) + 4) - 4))


typedef struct func_8001DFFC_StructTable {
    u16 chars[96];
} func_8001DFFC_StructTable;

typedef struct func_8001DFFC_StructRecord {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u16 chars[40];
} func_8001DFFC_StructRecord;

extern func_8001DFFC_StructTable D_8004481C;

#define RECORDS ((func_8001DFFC_StructRecord *)D_80090E50)

void func_8001DFFC(u8 arg0, s16 arg1, s16 arg2, u8 *arg3, ...)
{
    u8 low;
    const u8 *src;
    u8 buf[16];
    u8 *ap;
    u8 c;
    u8 index;
    u8 out;
    func_8001DFFC_StructTable table;
    s32 width;

    table = D_8004481C;
    if (*arg3 == 0) {
        RECORDS[arg0].flag = 0;
        RECORDS[arg0].chars[0] = 0xFFFF;
        return;
    }
    RECORDS[arg0].flag = 1;
    RECORDS[arg0].x = arg1;
    RECORDS[arg0].y = arg2;
    c = *arg3;
    ap = (u8 *)(&arg3 + 1);
    index = 0;
    out = 0;
    while (c != 0) {
        if (c != '%') {
            if (c >= 0x20 && c < 0x80) {
                RECORDS[arg0].chars[out++] = table.chars[c - 0x20];
            } else {
                index++;
                low = arg3[index];
                RECORDS[arg0].chars[out++] = (c << 8) + low;
            }
        } else {
            index++;
            c = arg3[index];
            width = 0;
            if (c == 's') {
                src = va_arg(ap, u8 *);
                c = *src++;
                while (c != 0) {
                    if (c >= 0x20 && c < 0x80) {
                        RECORDS[arg0].chars[out++] = table.chars[c - 0x20];
                    } else {
                        low = *src;
                        RECORDS[arg0].chars[out++] = (c << 8) + low;
                        src++;
                    }
                    c = *src++;
                }
            }
            if (c == '0') {
                index++;
                c = arg3[index];
                if (c == '0') width = 0;
                if (c == '1') width = 1;
                if (c == '2') width = 2;
                if (c == '3') width = 3;
                if (c == '4') width = 4;
                if (c == '5') width = 5;
                if (c == '6') width = 6;
                if (c == '7') width = 7;
                if (c == '8') width = 8;
                if (c == '9') width = 9;
                index++;
                c = arg3[index];
            }
            if (c == 'x') {
                func_8001DBC8(va_arg(ap, s32), width, (s8 *)buf);
                c = buf[0];
                src = buf;
                if (c != 0 && (src++, 1)) {
                    do {
                        RECORDS[(u16)arg0].chars[out] = table.chars[c - 0x20];
                        out++;
                        c = *src++;
                    } while (c != 0);
                }
            }
            if (c == 'd') {
                func_8001D69C(va_arg(ap, s32), width, (s8 *)buf);
                c = buf[0];
                src = buf;
                if (c != 0 && (src++, 1)) {
                    do {
                        RECORDS[(u16)arg0].chars[out] = table.chars[c - 0x20];
                        out++;
                        c = *src++;
                    } while (c != 0);
                }
            }
        }
        index++;
        c = arg3[index];
    }
    ((u16 *)(D_80090E56 + arg0 * 0x56))[out] = 0xFFFF;
}
#undef va_arg
#undef RECORDS
#undef D_8004481C
#undef func_8001D69C
#undef func_8001DBC8
#define va_arg(ap, type) (*(type *)((ap = (u8 *)(((u32)ap + 3) & ~3) + 4) - 4))


typedef struct func_8001E4C0_StructDraw {
    u8 pad[8];
    u16 flags;
    u8 padA[2];
    void *data;
} func_8001E4C0_StructDraw;
extern func_8001E4C0_StructDraw D_800448F4;
extern void func_80116E80(s32, void *, void *);

typedef struct func_8001E4C0_StructState {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} func_8001E4C0_StructState;
struct func_8001E87C_Struct;
extern struct func_8001EA48_Struct D_801BBBF0;
void func_8001E768(void *arg0, struct func_8001E87C_Struct **arg1);
#define func_8001E66C func_8001E66C__decl2369
void func_8001E66C(s32 arg0, struct func_8001E87C_Struct **arg1);
void func_8001E87C(s32 arg0, struct func_8001E87C_Struct **arg1);
#define S4C0 (*(func_8001E4C0_StructState *)&D_801BBBF0)
typedef struct func_8001E4C0_StructRect {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad[4];
    s16 flags, end;
    u8 tail[0x28];
} func_8001E4C0_StructRect;
#define sp2C rect.x
#define sp2E rect.y
#define sp30 rect.w
#define sp32 rect.h
#define sp34 rect.r
#define sp35 rect.g
#define sp36 rect.b
#define sp37 rect.a
#define sp3C rect.flags
#define sp3E rect.end
typedef struct func_8001E4C0_Bits {
    u8 flag : 1;
    u8 mid : 3;
    u8 lo : 4;
} func_8001E4C0_Bits;
#undef S4C0
#undef func_8001E768
#undef sp2C
#undef sp2E
#undef sp30
#undef sp32
#undef sp34
#undef sp35
#undef sp36
#undef sp37
#undef sp3C
#undef sp3E
#define D_800448F4 D_800448F4__func_8001E4C0
#define D_801BBBF0 D_801BBBF0__func_8001E4C0
#define func_8001E4C0_Bits func_8001E4C0_Bits__func_8001E4C0
#define func_8001E4C0_StructDraw func_8001E4C0_StructDraw__func_8001E4C0
#define func_8001E4C0_StructRect func_8001E4C0_StructRect__func_8001E4C0
#define func_8001E4C0_StructState func_8001E4C0_StructState__func_8001E4C0
#define func_8001E66C func_8001E66C__func_8001E4C0
#define func_8001E768 func_8001E768__func_8001E4C0
#define func_8001E87C func_8001E87C__func_8001E4C0
#define func_8001E87C_Struct func_8001E87C_Struct__func_8001E4C0
#define func_8001E87C_Sub func_8001E87C_Sub__func_8001E4C0
#define func_8001EA48_Struct func_8001EA48_Struct__func_8001E4C0
typedef struct func_8001E4C0_StructState {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} func_8001E4C0_StructState;
struct func_8001E87C_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct func_8001E87C_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_8001E87C_Sub *unk30;
};
extern void func_8001E768(void *arg0, struct func_8001E87C_Struct **arg1);
struct func_8001EA48_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};


typedef struct func_8001E4C0_StructDraw {
    u8 pad[8];
    u16 flags;
    u8 padA[2];
    void *data;
} func_8001E4C0_StructDraw;
extern func_8001E4C0_StructDraw D_800448F4;

struct func_8001E87C_Struct;
extern struct func_8001EA48_Struct D_801BBBF0;
void func_8001E66C(s32 arg0, struct func_8001E87C_Struct **arg1);
void func_8001E87C(s32 arg0, struct func_8001E87C_Struct **arg1);
#define S4C0 (*(func_8001E4C0_StructState *)&D_801BBBF0)
typedef struct func_8001E4C0_StructRect {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad[4];
    s16 flags, end;
    u8 tail[0x28];
} func_8001E4C0_StructRect;
#define sp2C rect.x
#define sp2E rect.y
#define sp30 rect.w
#define sp32 rect.h
#define sp34 rect.r
#define sp35 rect.g
#define sp36 rect.b
#define sp37 rect.a
#define sp3C rect.flags
#define sp3E rect.end
typedef struct func_8001E4C0_Bits {
    u8 flag : 1;
    u8 mid : 3;
    u8 lo : 4;
} func_8001E4C0_Bits;
void func_8001E4C0(s32 arg0, s32 arg1) {
    func_8001E4C0_StructRect rect;
    s32 var_v0;
    s32 state;
    s32 mode;

    sp2C = 0;
    sp2E = 0;
    sp32 = (sp30 = 320) - 80;
    sp34 = S4C0.unk15A;
    sp35 = S4C0.unk15B;
    sp36 = S4C0.unk15C;
    if (func_801302CC() && (sp34 || sp35 || sp36)) {
        sp2E = 45;
        sp32 = 150;
    }
    state = S4C0.unk15D;
    if (state == 2 || state == 0) {
        sp37 = 255;
        sp3C = 0;
    } else {
        sp37 = 0;
        sp3C = 0x1002;
    }
    sp3E = 0;
    D_800448F4.data = &sp2C;
    mode = S4C0.unk15E;
    if (mode) D_800448F4.flags = 128;
    else D_800448F4.flags = 4;
    if (mode) var_v0 = 128;
    else var_v0 = 4;
    func_80116E80(var_v0 & 0xFFFF, &D_800448F4, &D_801BBBF0);
    func_80005E44(arg0, &D_800448F4);
    state = S4C0.unk15D;
    if (S4C0.unk15D == 2) S4C0.unk158 = S4C0.unk154;
    else S4C0.unk158 = 0;
    state |= state << 4;
    S4C0.unk15D = state;
    ((func_8001E4C0_Bits *)&S4C0.unk15D)->flag = 1;
    S4C0.unk164 = 1;
    if ((S4C0.unk15D & 0xF) == 0) {
        func_800058DC(arg0, (void (*)(void))func_8001E768);
        return;
    }
    if ((S4C0.unk15D & 0xF) == 2) {
        func_800058DC(arg0, (void (*)(void))func_8001E87C);
        return;
    }
    func_800058DC(arg0, (void (*)(void))func_8001E66C);
}
#undef func_8001E66C
#undef S4C0
#undef sp2C
#undef sp2E
#undef sp30
#undef sp32
#undef sp34
#undef sp35
#undef sp36
#undef sp37
#undef sp3C
#undef sp3E
#undef D_800448F4
#undef D_801BBBF0
#undef func_8001E4C0_Bits
#undef func_8001E4C0_StructDraw
#undef func_8001E4C0_StructRect
#undef func_8001E4C0_StructState
#undef func_8001E66C
#undef func_8001E768
#undef func_8001E87C
#undef func_8001E87C_Struct
#undef func_8001E87C_Sub
#undef func_8001EA48_Struct
#define S4C0 (*(func_8001E4C0_StructState *)&D_801BBBF0)
#define func_8001E768 func_8001E768__merge_frozen
#define sp2C rect.x
#define sp2E rect.y
#define sp30 rect.w
#define sp32 rect.h
#define sp34 rect.r
#define sp35 rect.g
#define sp36 rect.b
#define sp37 rect.a
#define sp3C rect.flags
#define sp3E rect.end
#undef S4C0
#undef sp2C
#undef sp2E
#undef sp30
#undef sp32
#undef sp34
#undef sp35
#undef sp36
#undef sp37
#undef sp3C
#undef sp3E

struct func_8001E87C_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct func_8001E87C_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_8001E87C_Sub *unk30;
};
struct func_8001EA48_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};

struct func_8001E66C_StructState {
    u8 pad[0x154];
    u16 unk154;
    u8 pad2[2];
    u16 unk158;
    u8 pad3[3];
    u8 unk15D;
};

extern u8 D_80044914;
extern s16 D_8008934C;
#define STATE (*(struct func_8001E66C_StructState *)&D_801BBBF0)

#undef STATE
#undef func_8001E768
#define D_801BBBF0 D_801BBBF0__func_8001E66C
#define func_8001E4C0_StructState func_8001E4C0_StructState__func_8001E66C
#define func_8001E66C_StructState func_8001E66C_StructState__func_8001E66C
#define func_8001E768 func_8001E768__func_8001E66C
#define func_8001E87C_Struct func_8001E87C_Struct__func_8001E66C
#define func_8001E87C_Sub func_8001E87C_Sub__func_8001E66C
#define func_8001EA48_Struct func_8001EA48_Struct__func_8001E66C
struct func_8001E66C_StructState {
    u8 pad[0x154];
    u16 unk154;
    u8 pad2[2];
    u16 unk158;
    u8 pad3[3];
    u8 unk15D;
};
#define STATE (*(struct func_8001E66C_StructState *)&D_801BBBF0)
struct func_8001EA48_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};
extern struct func_8001EA48_Struct D_801BBBF0;
typedef struct func_8001E4C0_StructState {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} func_8001E4C0_StructState;
struct func_8001E87C_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct func_8001E87C_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_8001E87C_Sub *unk30;
};
extern void func_8001E768(void *, struct func_8001E87C_Struct **);

#define STATE (*(func_8001E4C0_StructState *)&D_801BBBF0)

void func_8001E66C(s32 arg0, struct func_8001E87C_Struct **arg1) {
    s32 temp_a0;
    struct func_8001E87C_Sub *temp_v1;

    func_80006214(arg0);
    temp_v1 = (*arg1)->unk30;
    temp_a0 = ++STATE.unk158;
    if (temp_a0 < (s32) STATE.unk154) {
        temp_v1->unkB = (s32) (temp_a0 * 0xFF) / (s32) STATE.unk154;
        return;
    }
    *(u8 *)&temp_v1->unkB = 0xFF;
    temp_v1->unk10 = 0;
    if (STATE.unk154 == STATE.unk158) {
        D_80044914 = (u8) D_8008934C;
    }
    if (D_80044914 != D_8008934C) {
        STATE.unk158 = 0;
        STATE.unk15D &= 0xF;
        STATE.unk15D |= 0x80;
        func_800058DC(arg0, func_8001E768);
    }
}
#undef STATE
#undef D_801BBBF0
#undef func_8001E4C0_StructState
#undef func_8001E66C_StructState
#undef func_8001E768
#undef func_8001E87C_Struct
#undef func_8001E87C_Sub
#undef func_8001EA48_Struct
#define STATE (*(struct func_8001E66C_StructState *)&D_801BBBF0)
#define func_8001E768 func_8001E768__merge_frozen

extern s16 D_80089354;
void func_8001E830(s32 arg0, s32 arg1);


struct func_8001E768_Struct {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 pad2[3];
    u8 unk15D;
};

#define func_8001E768_Struct func_8001E768_Struct__func_8001E768

struct func_8001E768_Struct {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 pad2[3];
    u8 unk15D;
};

#undef func_8001E768
#undef func_8001E768_Struct
#define D_801BBBF0 D_801BBBF0__func_8001E768_80f59cb6
#define func_8001E768_Struct func_8001E768_Struct__func_8001E768_80f59cb6
#define func_8001E87C func_8001E87C__func_8001E768_80f59cb6
#define func_8001E87C_Struct func_8001E87C_Struct__func_8001E768_80f59cb6
#define func_8001E87C_Sub func_8001E87C_Sub__func_8001E768_80f59cb6
#define func_8001EA48_Struct func_8001EA48_Struct__func_8001E768_80f59cb6
struct func_8001EA48_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};
extern struct func_8001EA48_Struct D_801BBBF0;
struct func_8001E87C_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct func_8001E87C_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_8001E87C_Sub *unk30;
};

void func_8001E87C(s32 arg0, struct func_8001E87C_Struct **arg1);

struct func_8001E768_Struct {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 pad2[3];
    u8 unk15D;
};

void func_8001E768(void *arg0, struct func_8001E87C_Struct **arg1) {
    if ((((struct func_8001E768_Struct *)&D_801BBBF0)->unk15D & 0xF) == 1) {
        D_80089354 = 2;
        func_800058DC(arg0, func_8001E830);
        return;
    }
    if (((struct func_8001E768_Struct *)&D_801BBBF0)->unk156 != 0) {
        if (++((struct func_8001E768_Struct *)&D_801BBBF0)->unk158 >= (s32)((struct func_8001E768_Struct *)&D_801BBBF0)->unk156) {
            func_80006214((s32)arg0);
            (*arg1)->unk30->unk10 = 0x1002;
            ((struct func_8001E768_Struct *)&D_801BBBF0)->unk158 = ((struct func_8001E768_Struct *)&D_801BBBF0)->unk154;
            ((struct func_8001E768_Struct *)&D_801BBBF0)->unk15D &= 0xF;
            ((struct func_8001E768_Struct *)&D_801BBBF0)->unk15D |= 0xA0;
            func_800058DC(arg0, func_8001E87C);
        }
    }
}
#undef D_801BBBF0
#undef func_8001E768_Struct
#undef func_8001E87C
#undef func_8001E87C_Struct
#undef func_8001E87C_Sub
#undef func_8001EA48_Struct
#define func_8001E768 func_8001E768__merge_frozen
#define func_8001E768_Struct func_8001E768_Struct__func_8001E768
#undef func_8001E768_Struct


extern void func_80005700();
extern void func_801170DC(s32 arg0);
extern s32 D_801BBD50;

#define D_801BBBF0 D_801BBBF0__func_8001E830
#define func_8001E4C0_StructState func_8001E4C0_StructState__func_8001E830
#define func_8001EA48_Struct func_8001EA48_Struct__func_8001E830
typedef struct func_8001E4C0_StructState {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} func_8001E4C0_StructState;
struct func_8001EA48_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};


extern struct func_8001EA48_Struct D_801BBBF0;

void func_8001E830(s32 arg0, s32 arg1) {
    D_80089354 = 2;
    ((func_8001E4C0_StructState *)&D_801BBBF0)->unk15D = 0;
    ((func_8001E4C0_StructState *)&D_801BBBF0)->unk164 = 0;
    func_80005700(arg0);
    D_801BBD50 = 0;
    func_801170DC(4);
}
#undef D_801BBBF0
#undef func_8001E4C0_StructState
#undef func_8001EA48_Struct





void func_8001E87C(s32 arg0, struct func_8001E87C_Struct **arg1) {
    s32 var_v0;

    *(u16 *) ((u8 *) &D_801BBBF0 + 0x158) = (u16) (*(u16 *) ((u8 *) &D_801BBBF0 + 0x158) - 1);
    D_80089354 = 0;
    if (*(u16 *) ((u8 *) &D_801BBBF0 + 0x158) != 0) {
        func_80006214(arg0);
        (*arg1)->unk30->unk10 = 0x1002;
        (*arg1)->unk30->unkB = (s8) ((s32) (*(u16 *) ((u8 *) &D_801BBBF0 + 0x158) * 0xFF) / (s32) *(u16 *) ((u8 *) &D_801BBBF0 + 0x154));
        return;
    }
    (*arg1)->unk22 = 0;
    *(u8 *) ((u8 *) &D_801BBBF0 + 0x164) = 0;
    *(u8 *) ((u8 *) &D_801BBBF0 + 0x15D) = (u8) (*(u8 *) ((u8 *) &D_801BBBF0 + 0x15D) & 0xF);
    func_80005700();
    *(s32 *) ((u8 *) &D_801BBBF0 + 0x160) = 0;
    if (*(u8 *) ((u8 *) &D_801BBBF0 + 0x15E) != 0) {
        var_v0 = 0x80;
    } else {
        var_v0 = 4;
    }
    func_801170DC(var_v0 & 0xFFFF);
}


typedef struct func_8001E978_Struct {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u8 pad158[2];
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} func_8001E978_Struct;

typedef struct func_8001E978_StructCopy {
    s32 words[4];
} func_8001E978_StructCopy;

extern s32 func_80005670(s32, void *);
extern u8 D_800448E0[];
extern func_8001E978_StructCopy D_80044918;

void func_8001E978(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    func_8001E978_StructCopy sp18;

    if ((((func_8001E978_Struct *)&D_801BBBF0)->unk15D & 0x80) && (((func_8001E978_Struct *)&D_801BBBF0)->unk160 != 0)) {
        sp18 = D_80044918;
        return;
    }
    ((func_8001E978_Struct *)&D_801BBBF0)->unk160 = func_80005670(arg0, D_800448E0);
    if (((func_8001E978_Struct *)&D_801BBBF0)->unk160 != 0) {
        ((func_8001E978_Struct *)&D_801BBBF0)->unk154 = arg4;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk156 = arg5;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk15A = arg1;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk15B = arg2;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk15C = arg3;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk15D = arg6;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk15E = arg7;
        ((func_8001E978_Struct *)&D_801BBBF0)->unk164 = 1;
    }
}




void func_8001EA48(void) {
    if ((D_801BBBF0.unk15D & 0x70) == 0x80) {
        D_801BBBF0.unk156 = 1;
    }
}


void func_8001EA74(void) {
    if ((D_801BBBF0.unk15D & 0x70) == 0x80) {
        D_801BBBF0.unk156 = 1;
        *(s16 *)&D_801BBBF0.pad[0x154] = 1;
    }
}


struct func_8001EAA4_Struct {
    u8 pad[0x154];
    s16 unk154;
    s16 unk156;
    s16 unk158;
    u8 pad2[3];
    u8 unk15D;
    u8 pad3[2];
    s32 unk160;
};

void func_8001EAA4(void) {
    ((struct func_8001EAA4_Struct *)&D_801BBBF0)->unk160 = 0;
    ((struct func_8001EAA4_Struct *)&D_801BBBF0)->unk15D = 0;
    ((struct func_8001EAA4_Struct *)&D_801BBBF0)->unk156 = 0;
    ((struct func_8001EAA4_Struct *)&D_801BBBF0)->unk154 = 0;
    ((struct func_8001EAA4_Struct *)&D_801BBBF0)->unk158 = 0;
}


#undef func_8001C0B0

#undef func_8001E768
