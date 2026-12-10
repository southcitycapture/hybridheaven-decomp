#include "common.h"


extern u16 gPlayerParams;

s32 func_803879D0(u8 arg0, u16 arg1) {
    s32 temp_lo;

    temp_lo = (gPlayerParams * arg0) / 100;
    if (temp_lo < arg1) {
        return arg1;
    }
    return temp_lo & 0xFFFF;
}

#define D_80388F00 D_80388F00__func_80387A20
#define gobjCreateChild gobjCreateChild__func_80387A20
#define battleRand battleRand__func_80387A20
#define func_803879D0 func_803879D0__func_80387A20
s32 func_803879D0(u8 arg0, u16 arg1);


typedef struct func_80387A20_Struct {
    u8 pad[0x90];
    u16 amount;
    u16 kind;
    u8 pad94[4];
    u8 boost;
    u8 pad99[1];
    u16 duration;
} func_80387A20_Struct;

typedef struct func_80387A20_StructStats {
    u16 maximum;
    u16 current;
    u8 pad04[0x3C];
    u16 boost40;
    u16 boost42;
    u16 pad44;
    u16 boost46;
} func_80387A20_StructStats;

#define STATS ((func_80387A20_StructStats *)&gPlayerParams)

extern u8 D_80388F00[];
extern func_80387A20_Struct *gobjCreateChild(s32, s32);
extern s32 battleRand(s32);

#define HEALTH_CASE(n, percent, limit) \
    amount = func_803879D0(percent, limit); \
    ptr = gobjCreateChild(arg0, (s32)D_80388F00); \
    if (amount < STATS->maximum - STATS->current) { ptr->amount = amount; } \
    else { ptr->amount = STATS->maximum - STATS->current; } \
    ptr->kind = n

#define BOOST_CASE(n, field) \
    ptr = gobjCreateChild(arg0, (s32)D_80388F00); \
    ptr->kind = ptr->amount = 0; \
    ptr->boost = n; \
    ptr->duration = (u16)(battleRand(5) + 16); \
    STATS->field = STATS->field + ptr->duration

#undef D_80388F00
#undef STATS
#undef gobjCreateChild
#undef battleRand
#undef func_803879D0
#define D_80388F00 D_80388F00__func_80387A20_51d8be94
#define gobjCreateChild gobjCreateChild__func_80387A20_51d8be94
#define battleRand battleRand__func_80387A20_51d8be94
#define func_803879D0 func_803879D0__func_80387A20_51d8be94
#define func_80387A20_Struct func_80387A20_Struct__func_80387A20_51d8be94
#define func_80387A20_StructStats func_80387A20_StructStats__func_80387A20_51d8be94

s32 func_803879D0(u8 arg0, u16 arg1);


typedef struct func_80387A20_Struct {
    u8 pad[0x90];
    u16 amount;
    u16 kind;
    u8 pad94[4];
    u8 boost;
    u8 pad99[1];
    u16 duration;
} func_80387A20_Struct;

typedef struct func_80387A20_StructStats {
    u16 maximum;
    u16 current;
    u8 pad04[0x3C];
    u16 boost40;
    u16 boost42;
    u16 pad44;
    u16 boost46;
} func_80387A20_StructStats;

#define STATS ((func_80387A20_StructStats *)&gPlayerParams)

extern u8 D_80388F00[];
extern func_80387A20_Struct *gobjCreateChild(s32, s32);
extern s32 battleRand(s32);

void func_80387A20(s32 arg0, u8 arg1) {
    func_80387A20_Struct *ptr;
    u16 amount;

    switch (arg1) {
    case 1:
        amount = func_803879D0(25, 100);
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        if (amount < STATS->maximum - STATS->current) {
            ptr->amount = amount;
        } else {
            ptr->amount = STATS->maximum - STATS->current;
        }
        ptr->kind = 1;
        break;
    case 2:
        amount = func_803879D0(50, 500);
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        if (amount < STATS->maximum - STATS->current) {
            ptr->amount = amount;
        } else {
            ptr->amount = STATS->maximum - STATS->current;
        }
        ptr->kind = 2;
        break;
    case 3:
        amount = func_803879D0(75, 1000);
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        if (amount < STATS->maximum - STATS->current) {
            ptr->amount = amount;
        } else {
            ptr->amount = STATS->maximum - STATS->current;
        }
        ptr->kind = 3;
        break;
    case 4:
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        ptr->amount = 0xFFFF;
        ptr->kind = 4;
        break;
    case 9:
        amount = func_803879D0(25, 100);
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        if (amount < STATS->maximum - STATS->current) {
            ptr->amount = amount;
        } else {
            ptr->amount = STATS->maximum - STATS->current;
        }
        ptr->kind = 9;
        break;
    case 10:
        amount = func_803879D0(50, 500);
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        if (amount < STATS->maximum - STATS->current) {
            ptr->amount = amount;
        } else {
            ptr->amount = STATS->maximum - STATS->current;
        }
        ptr->kind = 10;
        break;
    case 11:
        amount = func_803879D0(75, 1000);
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        if (amount < STATS->maximum - STATS->current) {
            ptr->amount = amount;
        } else {
            ptr->amount = STATS->maximum - STATS->current;
        }
        ptr->kind = 11;
        break;
    case 12:
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        ptr->amount = 0xFFFF;
        ptr->kind = 12;
        break;
    case 16:
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        ptr->amount = ptr->kind = 0;
        ptr->boost = 1;
        ptr->duration = (u16)(battleRand(5) + 16);
        STATS->boost40 = STATS->boost40 + ptr->duration;
        break;
    case 17:
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        ptr->amount = ptr->kind = 0;
        ptr->boost = 2;
        ptr->duration = (u16)(battleRand(5) + 16);
        STATS->boost42 = STATS->boost42 + ptr->duration;
        break;
    case 18:
        ptr = gobjCreateChild(arg0, (s32)D_80388F00);
        ptr->amount = ptr->kind = 0;
        ptr->boost = 3;
        ptr->duration = (u16)(battleRand(5) + 16);
        STATS->boost46 = STATS->boost46 + ptr->duration;
    }
}
#undef STATS
#undef D_80388F00
#undef gobjCreateChild
#undef battleRand
#undef func_803879D0
#undef func_80387A20_Struct
#undef func_80387A20_StructStats
#define D_80388F00 D_80388F00__func_80387A20
#define STATS ((func_80387A20_StructStats *)&gPlayerParams)
#define gobjCreateChild gobjCreateChild__func_80387A20
#define battleRand battleRand__func_80387A20
#define func_803879D0 func_803879D0__func_80387A20
#undef STATS
#undef HEALTH_CASE
#undef BOOST_CASE
#undef D_80388F00
#undef gobjCreateChild
#undef battleRand
#undef func_803879D0

typedef struct func_80387DDC_Struct {
    u8 pad0[8];
    s16 x, y, w, h;
    u8 c0[4];
    u8 c1[4];
    s16 s34, s36;
    u8 pad38[4];
    u16 s3C;
    u8 pad3E[2];
    s32 s40;
    u8 pad44[8];
    s16 s4C, s4E, s50, s52, s54, s56;
    u8 pad58[8];
} func_80387DDC_Struct;
typedef struct {
    u8 pad[0xC];
    void *unkC;
} func_80387DDC_Struct2;
typedef struct {
    u16 *unk0;
    s32 *unk4;
} func_80387DDC_Struct3;
extern void func_80146088(s32, func_80387DDC_Struct2 *, s32, u8);
extern func_80387DDC_Struct3 *D_80172594;
extern func_80387DDC_Struct2 D_80388F14;
void func_80387DDC(s32 arg0, s16 arg1, s16 arg2, u8 arg3, s32 arg4) {
    func_80387DDC_Struct s;
    s.x = arg1;
    s.y = arg2;
    s.w = 0x10;
    s.h = 0x30;
    s.s4C = 0x10; s.s54 = 0x10;
    s.c0[2] = 0xA0; s.s4E = 0x30; s.s56 = 0x30;
    s.c0[2] = 0xA0; s.c0[1] = 0xA0; s.c0[0] = 0xA0;
    s.c0[3] = 0xFF;
    s.c1[2] = 0; s.c1[1] = 0; s.c1[0] = 0;
    s.c1[3] = 0xFF;
    s.s34 = 0x66; s.s36 = 0;
    s.s3C = *D_80172594->unk0;
    s.s40 = D_80172594->unk4[arg3 & 0xFFFF];
    s.s50 = 0; s.s52 = 0;
    D_80388F14.unkC = &s.x;
    func_80146088(arg0, &D_80388F14, arg4, arg3);
}

extern void gobjSetMidProc(s32, void *);
void func_80387F10(s32 arg1, s32 arg2);

s32 func_80126A0C(s32, s32, s32);

void func_80387ED0(s32 arg0, void *arg1) {
    if (func_80126A0C(arg0, 0x12F, 0) != 0) {
        gobjSetMidProc(arg0, &func_80387F10);
    }
}


extern u8 D_801BCC25;
extern void func_80387F48();

void func_80387F10(s32 arg1, s32 arg2) {
    if (D_801BCC25 == 1) {
        gobjSetMidProc(arg1, func_80387F48);
    }
}

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389DD0[0x8] =
    "%m%s\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389DD8[0x20] =
    "%m\243\317\243\306\243\306\243\305\243\316\243\303\243\305\241\270\243\325\243\320\241\270%p%d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389DF8[0x8] =
    "%m%s\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389E00[0x20] =
    "%m\243\304\243\305\243\306\243\305\243\316\243\303\243\305\241\270\243\325\243\320\241\270%p%d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389E20[0x8] =
    "%m%s\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389E28[0x1C] =
    "%m\243\323\243\320\243\305\243\305\243\304\241\270\243\325\243\320\241\270%p%d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389E44[0x8] =
    "%m%s\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389E4C[0x24] =
    "%m%p\243\301\243\314\243\314\241\270%p\243\310\243\320\241\270\243\322\243\305\243\306\243\322\243\305\243\323\243\310\000";

/* Readonly diagnostics, formerly frozen rodata_803879D0_80389DD0. */
const u8 D_80389E70[0x20] =
    "%m\243\310\243\320\241\270\243\322\243\305\243\306\243\322\243\305\243\323\243\310\241\270%p%d\000\000\000";

#define D_8001B204 D_8001B204__func_80387F48
#define D_80387DDC D_80387DDC__func_80387F48
#define D_80389DD0 D_80389DD0__func_80387F48
#define D_80389DD8 D_80389DD8__func_80387F48
#define D_80389DF8 D_80389DF8__func_80387F48
#define D_80389E00 D_80389E00__func_80387F48
#define D_80389E20 D_80389E20__func_80387F48
#define D_80389E28 D_80389E28__func_80387F48
#define D_80389E44 D_80389E44__func_80387F48
#define D_80389E4C D_80389E4C__func_80387F48
#define D_80389E70 D_80389E70__func_80387F48
#define gobjCollectDobjs gobjCollectDobjs__func_80387F48
#define camera_create camera_create__func_80387F48
#define itemGetName itemGetName__func_80387F48
#define func_80388388 func_80388388__func_80387F48
void func_80388388(void *arg0, s32 *arg1);


typedef union func_80387F48_Unk92 {
    u16 h;
    u8 b[2];
} func_80387F48_Unk92;

typedef struct func_80387F48_Struct {
    u8 pad0[0x90];
    u16 unk90;
    func_80387F48_Unk92 unk92;
    u8 pad94[4];
    u8 unk98;
    u8 pad99;
    u16 unk9A;
    u8 unk9C;
    u8 pad9D[0x13];
    s32 unkB0;
} func_80387F48_Struct;
extern s32 camera_create(u16);
extern s32 itemGetName(u8);
extern s32 gobjCollectDobjs(void *);
extern s32 D_8001B204();
extern void D_80387DDC();
extern const u8 D_80389DD0[];
extern const u8 D_80389DD8[];
extern const u8 D_80389DF8[];
extern const u8 D_80389E00[];
extern const u8 D_80389E20[];
extern const u8 D_80389E28[];
extern const u8 D_80389E44[];
extern const u8 D_80389E4C[];
extern const u8 D_80389E70[];

void func_80387F48(func_80387F48_Struct *arg0, s32 arg1) {
    s8 sp47;
    s32 k;
    s32 v;

    sp47 = 0;
    k = arg0->unk9C++ < 0xA;
    if (k) {
        return;
    }
    camera_create(0x10);
    D_80387DDC(arg0, 0x2E, 0x33, 0, &sp47);
    D_80387DDC(arg0, 0x3E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0x4E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0x5E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0x6E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0x7E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0x8E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0x9E, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0xAE, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0xBE, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0xCE, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0xDE, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0xEE, 0x33, 1, &sp47);
    D_80387DDC(arg0, 0xFE, 0x33, 2, &sp47);
    gobjCollectDobjs(arg0);
    if (arg0->unk98 == 0) {
        goto zero;
    }
    k = arg0->unk98 - 1;
    switch (k) {
    case 0:
        D_8001B204(3, 0x3A, 0x3F, D_80389DD0, 4, itemGetName(0x10));
        D_8001B204(4, 0x3A, 0x4B, D_80389DD8, 4, 2, arg0->unk9A);
        goto end;
    case 1:
        D_8001B204(3, 0x3A, 0x3F, D_80389DF8, 4, itemGetName(0x11));
        D_8001B204(4, 0x3A, 0x4B, D_80389E00, 4, 2, arg0->unk9A);
        goto end;
    case 2:
        D_8001B204(3, 0x3A, 0x3F, D_80389E20, 4, itemGetName(0x12));
        D_8001B204(4, 0x3A, 0x4B, D_80389E28, 4, 2, arg0->unk9A);
        goto end;
    }
    goto end;
zero:
    D_8001B204(3, 0x3A, 0x3F, D_80389E44, 4, itemGetName(arg0->unk92.b[1]));
    switch (arg0->unk92.h) {
    case 4:
    case 0xC:
        D_8001B204(4, 0x3A, 0x4B, D_80389E4C, 4, 2, 0);
        break;
    default:
        D_8001B204(4, 0x3A, 0x4B, D_80389E70, 4, 2, arg0->unk90);
        break;
    }
    if (arg0->unk90 != 0) {
        v = arg0->unk90;
        if (v == 0xFFFF) {
            (&gPlayerParams)[1] = (&gPlayerParams)[0];
        } else {
            (&gPlayerParams)[1] = (&gPlayerParams)[1] + v;
            if ((&gPlayerParams)[0] < (&gPlayerParams)[1]) {
                (&gPlayerParams)[1] = (&gPlayerParams)[0];
            }
        }
    }
end:
    arg0->unkB0 = 0x3C;
    gobjSetMidProc((s32)arg0, func_80388388);
}
#undef D_8001B204
#undef D_80387DDC
#undef D_80389DD0
#undef D_80389DD8
#undef D_80389DF8
#undef D_80389E00
#undef D_80389E20
#undef D_80389E28
#undef D_80389E44
#undef D_80389E4C
#undef D_80389E70
#undef gobjCollectDobjs
#undef camera_create
#undef itemGetName
#undef func_80388388


void func_80388444();

extern void dobjDestroy(s32);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_80389E90[];
extern u8 D_80389E94[];

#define func_80388444 func_80388444__func_80388388

void func_80388444();
typedef struct func_80388388_Arg0 {
    u8 pad0[0xB0];
    s32 unkB0;
} func_80388388_Arg0;
void func_80388388(func_80388388_Arg0 *arg0, s32 *arg1) {
    s32 temp_v0;
    s8 var_s0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if ((temp_v0 < 0) || (D_801BCC25 == 0)) {
        func_8001B204(3, 0, 0, "");
        func_8001B204(4, 0, 0, "");
        var_s0 = 0xD;
        do {
            dobjDestroy(arg1[var_s0]);
            var_s0 -= 1;
        } while (var_s0 >= 0);
        arg0->unkB0 = 5;
        gobjSetMidProc((s32) arg0, (void *) func_80388444);
    }
}
#undef func_80388444


typedef struct func_80388444_Struct {
    u8 pad[0xB0];
    s32 unkB0;
} func_80388444_Struct;

extern void gobjDestroy(void *);
extern s32 func_80126E88();

void func_80388444(func_80388444_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if (temp_v0 < 0) {
        func_80126E88(0x12F, arg0);
        gobjDestroy(arg0);
    }
}



/* hh-owned-pool func_80387A20 80389E98 80389EE0 */

/* hh-layout-unit file056/803879D0 */
/* hh-placed-function func_80388388 */
