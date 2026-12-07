#include "common.h"

#define func_801CBE88 func_801CBE88__func_801CBDC0

struct func_801CBDC0_Struct2 {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct func_801CBDC0_Struct1 {
    u8 pad[0x30];
    struct func_801CBDC0_Struct2 *unk30;
};

extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern void func_8012636C(s32, s32);
extern void func_8012C89C(s32, s32, s32, s32);
extern void func_800062F8(void *, u32);
extern void func_800058DC(s32, void *);
extern u8 D_80164F40[];
extern s16 D_801CFE00;
extern s8 D_801CFE02;
extern s8 D_801CFE03;
extern void func_801CBE88();

void func_801CBDC0(s32 arg0, struct func_801CBDC0_Struct1 **arg1) {
    func_80005E44(arg0, D_80164F40);
    func_80006214(arg0);
    func_8012636C(arg0, 0);
    func_8012C89C(arg0, 0, 0xE8, 0);
    func_800062F8(*arg1, 0x80000C00);
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    D_801CFE03 = 0;
    D_801CFE00 = 0;
    D_801CFE02 = 0;
    func_800058DC(arg0, func_801CBE88);
}
#undef func_801CBE88


extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s16 D_80037750;
extern u16 D_80089474[];
extern const u8 D_801CFB44[];
extern const u8 D_801CFB80[];
extern const u8 D_801CFBD4[];
extern const u8 D_801CFC10[];
extern const u8 D_801CFC4C[];
extern const u8 D_801CFC80[];
extern f32 D_801CFCDC;
extern f32 D_801CFCE0;
extern f32 D_801CFCE4;

#define ST (*(u8 *)&D_801CFE02)
#define CNT (*(u8 *)&D_801CFE03)
#define TMR (*(u16 *)&D_801CFE00)

#undef CNT
#undef ST
#undef TMR
#define CNT (*(u8 *)&D_801CFE03)
#define ST (*(u8 *)&D_801CFE02)
#define TMR (*(u16 *)&D_801CFE00)
#define ST (*(u8 *)&D_801CFE02)
#define CNT (*(u8 *)&D_801CFE03)
#define TMR (*(u16 *)&D_801CFE00)

void func_801CBE88(void *arg0, s32 arg1) {
    s32 v;
    s32 k;
    void *p;

    if (D_80089474[2] & 0xB000) {
        if (ST < 4) {
            ST = 4;
            func_8011AAF4(D_801CFB44, 0xC1, arg0, 0, 2, 0.0f, 15.0f, 226.0f, 860.0f, 0.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1);
            func_8001B204(0xF, 0x7D0, 0xB4, D_801CFB80, 0xFF, 4, 1);
        } else {
            D_80037750 = 1;
            return;
        }
    }
    if (ST == 4) {
        v = TMR++ >= 0x97;
        if (v) {
            D_80037750 = 1;
            return;
        }
    }
    k = ST;
    if (k == 1) goto c1;
    if (k == 2) goto c2;
    if (k == 3) goto c3;
    if (k != 4) return;
    goto c4;
c1:
    func_8011AAF4(D_801CFBD4, 0xDC, arg0, 0, 1, 10.0f, 0.0f, 120.0f, 50.0f, 10.0f, 0.0f, 95.0f, -200.0f, 0.0f, 35.0f, -1, -1);
    return;
c2:
    if (func_8011AAF4(D_801CFC10, 0xE2, arg0, 0, 2, 10.0f, 15.0f, 226.0f, 860.0f, 4294967296.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1) == 0) {
        ST = 3;
    }
    return;
c3:
    v = CNT;
    if (v < 0xFF) {
        v = ++CNT;
    } else {
        ST = 4;
    }
    func_8001B204(0xF, 0x7D0, 0xB4, D_801CFC4C, v, 4, 1);
c4:
    func_8011AAF4(D_801CFC80, 0xEE, arg0, 0, 1, 10.0f, 15.0f, 226.0f, 860.0f, 10.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1);
    p = ((void **)((u8 *)((void **)arg0)[9]))[12];
    *(s16 *)((u8 *)p + 0x12) += 0x20;
    p = ((void **)((void **)arg0)[9])[12];
    *(s16 *)((u8 *)p + 0x12) &= 0x1FFF;
}
#undef CNT
#undef ST
#undef TMR
#define CNT (*(u8 *)&D_801CFE03)
#define ST (*(u8 *)&D_801CFE02)
#define TMR (*(u16 *)&D_801CFE00)

#define func_801CC2CC func_801CC2CC__func_801CC294
struct func_801CC2CC_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801CC2CC_Struct1 {
    u8 pad[0x5C];
    struct func_801CC2CC_Struct2 *unk5C;
};
void func_801CC2CC(struct func_801CC2CC_Struct1 *arg0, s32 arg1);

extern void *func_8013B570(void *, u16, u8, u8, s32);

void func_801CC294(void *arg0, s32 arg1) {
    func_8013B570(arg0, 0x50, 2, 3, func_801CC2CC);
}
#undef func_801CC2CC

#define func_801CC344 func_801CC344__func_801CC2CC

struct func_801CC2CC_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern void func_8013A28C(s32, struct func_801CC2CC_Struct3);
extern s32 func_80010550();
extern struct func_801CC2CC_Struct3 D_801CE688;
extern void func_801CC344();

void func_801CC2CC(struct func_801CC2CC_Struct1 *arg0, s32 arg1) {
    struct func_801CC2CC_Struct2 *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk78 = 1;
    func_8013A28C(arg1, D_801CE688);
    func_80010550(arg1, temp_v0);
    func_800058DC((s32)arg0, (void *)func_801CC344);
}
#undef func_801CC344

#define func_801CC3DC func_801CC3DC__func_801CC344

extern void func_80127014();
extern void func_801CC3DC();
extern struct func_801CC2CC_Struct3 D_801CE6AC;

void func_801CC344(struct func_801CC2CC_Struct1 *arg0, s32 volatile arg1) {
    struct func_801CC2CC_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE6AC);
        func_800058DC((s32) arg0, func_801CC3DC);
    }
}
#undef func_801CC3DC

#define func_801CC484 func_801CC484__func_801CC3DC
extern f32 D_801CFE04;

extern struct func_801CC2CC_Struct3 D_801CE6B8;
struct func_801CC484_Struct1;
void func_801CC484(struct func_801CC484_Struct1 *arg0, s32 volatile arg1);

void func_801CC3DC(struct func_801CC2CC_Struct1 *arg0, s32 volatile arg1) {
    struct func_801CC2CC_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE6B8);
        D_801CFE04 = 3.0f;
        func_800058DC((s32) arg0, func_801CC484);
    }
}
#undef func_801CC484

#define func_801CC574 func_801CC574__func_801CC484
void func_801CC574(struct func_801CC2CC_Struct1 *arg0, s32 arg1);

struct func_801CC484_Struct3 {
    u8 pad[8];
    f32 unk8;
};
struct func_801CC484_Struct2 {
    u8 pad[0x2C];
    struct func_801CC484_Struct3 *unk2C;
};
struct func_801CC484_Struct1 {
    u8 pad[0x24];
    struct func_801CC484_Struct2 *unk24;
    u8 pad2[0x5C - 0x28];
    void *unk5C;
};

extern struct func_801CC2CC_Struct3 D_801CE6C4;
extern f64 D_801CFCE8;

#undef func_801CC574
#define D_801CE6C4 D_801CE6C4__func_801CC484_f871d1cc
#define func_8013A28C func_8013A28C__func_801CC484_f871d1cc
#define func_801CC2CC_Struct1 func_801CC2CC_Struct1__func_801CC484_f871d1cc
#define func_801CC2CC_Struct2 func_801CC2CC_Struct2__func_801CC484_f871d1cc
#define func_801CC2CC_Struct3 func_801CC2CC_Struct3__func_801CC484_f871d1cc
#define func_801CC484_Struct1 func_801CC484_Struct1__func_801CC484_f871d1cc
#define func_801CC484_Struct2 func_801CC484_Struct2__func_801CC484_f871d1cc
#define func_801CC484_Struct3 func_801CC484_Struct3__func_801CC484_f871d1cc
#define func_801CC574 func_801CC574__func_801CC484_f871d1cc
struct func_801CC2CC_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801CC2CC_Struct1 {
    u8 pad[0x5C];
    struct func_801CC2CC_Struct2 *unk5C;
};
struct func_801CC2CC_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void func_801CC574(struct func_801CC2CC_Struct1 *arg0, s32 arg1);

struct func_801CC484_Struct3 {
    u8 pad[8];
    f32 unk8;
};
struct func_801CC484_Struct2 {
    u8 pad[0x2C];
    struct func_801CC484_Struct3 *unk2C;
};
struct func_801CC484_Struct1 {
    u8 pad[0x24];
    struct func_801CC484_Struct2 *unk24;
    u8 pad2[0x5C - 0x28];
    void *unk5C;
};
extern void func_8013A28C(s32, struct func_801CC2CC_Struct3);
extern struct func_801CC2CC_Struct3 D_801CE6C4;

void func_801CC484(struct func_801CC484_Struct1 *arg0, s32 volatile arg1) {
    struct func_801CC484_Struct3 *temp_v0;
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    func_80010550(arg1, temp_a1);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 + D_801CFE04;
    D_801CFE04 = (f32) ((f64) D_801CFE04 - (0.2));
    if (*(u8 *)&D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if ((f64) D_801CFE04 <= 0.0) {
        func_8013A28C(arg1, D_801CE6C4);
        func_800058DC((s32) arg0, func_801CC574);
    }
}
#undef D_801CE6C4
#undef func_8013A28C
#undef func_801CC2CC_Struct1
#undef func_801CC2CC_Struct2
#undef func_801CC2CC_Struct3
#undef func_801CC484_Struct1
#undef func_801CC484_Struct2
#undef func_801CC484_Struct3
#undef func_801CC574
#define func_801CC574 func_801CC574__func_801CC484
#undef func_801CC574

#define func_801CC618 func_801CC618__func_801CC574

extern void func_801CC618();
extern struct func_801CC2CC_Struct3 D_801CE6D0;

void func_801CC574(struct func_801CC2CC_Struct1 *arg0, s32 arg1) {
    struct func_801CC2CC_Struct2 *temp_a1;
    u16 temp_v1;

    temp_a1 = arg0->unk5C;
    temp_v1 = func_80010550(arg1, temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if (temp_v1 != 0) {
        func_8013A28C(arg1, D_801CE6D0);
        D_801CFE02 = 1;
        func_800058DC((s32) arg0, func_801CC618);
    }
}
#undef func_801CC618

#define func_801CC3DC func_801CC3DC__func_801CC618
#define func_801CC6B0 func_801CC6B0__func_801CC618
/* starting point: func_801CC344 (file024), whose assembly is 100% the same as this function's */

extern void func_801CC3DC();
extern void func_801CC6B0();
extern struct func_801CC2CC_Struct3 D_801CE6DC;

void func_801CC618(struct func_801CC2CC_Struct1 *arg0, s32 volatile arg1) {
    struct func_801CC2CC_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE6DC);
        func_800058DC((s32) arg0, func_801CC6B0);
    }
}
#undef func_801CC3DC
#undef func_801CC6B0

#define func_801CC748 func_801CC748__func_801CC6B0

extern void func_801CC748();
extern struct func_801CC2CC_Struct3 D_801CE6E8;

void func_801CC6B0(struct func_801CC2CC_Struct1 *arg0, s32 volatile arg1) {
    struct func_801CC2CC_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE6E8);
        func_800058DC((s32) arg0, func_801CC748);
    }
}
#undef func_801CC748


extern struct func_801CC2CC_Struct3 D_801CE694;

void func_801CC748(struct func_801CC2CC_Struct1 *arg0, s32 volatile arg1) {
    struct func_801CC2CC_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) func_80010550(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        func_800058DC((s32) arg0, func_80127014);
    }
    if (sp1A != 0) {
        func_8013A28C(arg1, D_801CE694);
        D_801CFE02 = 2;
    }
}



/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CF620[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CF624.s. */
const u8 D_801CF624[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly D_801CF64C.s. */
const u8 D_801CF64C[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly D_801CF674.s. */
const u8 D_801CF674[0x10] =
    "%mDEMO SELECT\000\000";

/* Readonly diagnostics, formerly D_801CF684.s. */
const u8 D_801CF684[0xA0] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000\000"
    "\000\000\000\000"
    "%d urawaza %d\n\000\000"
    "HARD\245\257\245\352\245\242\241\274\245\307\241\274\245\277\263\316\307\247\n\000"
    "ULTIMATE\245\257\245\352\245\242\241\274\245\307\241\274\245\277\263\316\307\247\n\000"
    "\245\316\241\274\245\336\245\353\245\257\245\352\245\242\241\274\245\307\241\274\245\277\244\316\244\337\n\000"
    "\245\257\245\352\245\242\241\274\245\307\241\274\245\277\311\324\272\337\n";

/* Readonly diagnostics, formerly D_801CF724.s. */
const u8 D_801CF724[0x14] =
    "%m%p\243\305\243\330\243\324\243\322\243\301%p\000\000\000";

/* Readonly diagnostics, formerly D_801CF738.s. */
const u8 D_801CF738[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly D_801CF760.s. */
const u8 D_801CF760[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly D_801CF788.s. */
const u8 D_801CF788[0x14] =
    "%mCongratulations!\000";

/* Readonly diagnostics, formerly D_801CF79C.s. */
const u8 D_801CF79C[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly D_801CF7C4.s. */
const u8 D_801CF7C4[0x1C] =
    "%mThank you for playing.\000\000\000";

/* Readonly diagnostics, formerly D_801CF7E0.s. */
const u8 D_801CF7E0[0x18] =
    "%mTry HARD mode next.\000\000";

/* Readonly diagnostics, formerly D_801CF7F8.s. */
const u8 D_801CF7F8[0x18] =
    "%mYou got new costumes.";

/* Readonly diagnostics, formerly D_801CF810.s. */
const u8 D_801CF810[0x14] =
    "%mPress L,R,L,R,A\000\000";

/* Readonly diagnostics, formerly D_801CF824.s. */
const u8 D_801CF824[0x1C] =
    "%mwhile in title screen.\000\000\000";

/* Readonly diagnostics, formerly D_801CF840.s. */
const u8 D_801CF840[0x1C] =
    "%mTry ULTIMATE mode next.\000\000";

/* Readonly diagnostics, formerly D_801CF85C.s. */
const u8 D_801CF85C[0x1C] =
    "%mThank you for playing.\000\000\000";

/* Readonly diagnostics, formerly D_801CF878.s. */
const u8 D_801CF878[0x1C] =
    "%mTry ULTIMATE mode next.\000\000";

/* Readonly diagnostics, formerly D_801CF894.s. */
const u8 D_801CF894[0x20] =
    "%mYou can change your looks.\000\000\000";

/* Readonly diagnostics, formerly D_801CF8B4.s. */
const u8 D_801CF8B4[0x1C] =
    "%mPress L,R,L,R,START or\000\000\000";

/* Readonly diagnostics, formerly D_801CF8D0.s. */
const u8 D_801CF8D0[0x24] =
    "%mL,R,L,R,Z while in title screen.\000";

/* Readonly diagnostics, formerly D_801CF8F4.s. */
const u8 D_801CF8F4[0x1C] =
    "%mThank you for playing.\000\000\000";

/* Readonly diagnostics, formerly D_801CF910.s. */
const u8 D_801CF910[0x68] =
    "%mYou are a greatest player!\000\000\000\000"
    "creature_end_init %d\n\000\000\000"
    "creature total time %d\n\000"
    "creature_end_set %d\n\000\000\000";

/* Readonly diagnostics, formerly D_801CF978.s. */
const u8 D_801CF978[0x28] =
    "%m\243\303\243\317\243\316\243\307\243\322\243\301\243\324\243\325\243\314\243\301\243\324\243\311\243\317\243\316\243\323\241\252\241\252\000\000\000";

/* Readonly diagnostics, formerly D_801CF9A0.s. */
const u8 D_801CF9A0[0x1C] =
    "%m%p\243\316\243\317\243\322\243\315\243\301\243\314 %p\243\322\243\301\243\316\243\313";

/* Readonly diagnostics, formerly D_801CF9BC.s. */
const u8 D_801CF9BC[0x18] =
    "%m%p\243\310\243\301\243\322\243\304 %p\243\322\243\301\243\316\243\313";

/* Readonly diagnostics, formerly D_801CF9D4.s. */
const u8 D_801CF9D4[0x20] =
    "%m%p\243\325\243\314\243\324\243\311\243\315\243\301\243\324\243\305 %p\243\322\243\301\243\316\243\313";

/* Readonly diagnostics, formerly D_801CF9F4.s. */
const u8 D_801CF9F4[0x34] =
    "%m\243\303\243\314\243\305\243\301\243\322 \243\324\243\311\243\315\243\305 %p%02d%p\241\247%p%02d%p\241\247%p%02d\000\000\000";

/* Readonly diagnostics, formerly D_801CFA28.s. */
const u8 D_801CFA28[0x24] =
    "%m\243\324\243\317\243\324\243\301\243\314 \243\302\243\301\243\324\243\324\243\314\243\305\243\323 %p%02d\000";

/* Readonly diagnostics, formerly D_801CFA4C.s. */
const u8 D_801CFA4C[0x20] =
    "%m%p\243\323\243\301\243\326\243\305 %m%p\243\323\243\324\243\301\243\324\243\325\243\323\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFA6C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFA70[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFA74[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFA78[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFA7C[0x30] =
    "\000\000\000\000"
    "creature_save_init\n\000"
    "creature_save_init2\n\000\000\000";

/* Readonly diagnostics, formerly D_801CFAAC.s. */
const u8 D_801CFAAC[0x98] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000\000"
    "creature_save_main\n\000"
    "creature_save_over\n\000"
    "\300\357\306\256\245\271\245\306\245\303\245\327\275\252\316\273\n\000\000\000"
    "\260\314\303\326\245\273\245\303\245\310\n\000"
    "\245\342\245\307\245\353\245\273\245\303\245\310\n\000\000\000"
    "\245\265\245\244\245\272\245\273\245\303\245\310\n\000\000\000"
    "\264\260\316\273\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFB44[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/expansionram.c\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFB80[0x54] =
    "%a%m%p\243\305\243\370\243\360\243\341\243\356\243\363\243\351\243\357\243\356 \243\320\243\341\243\353 \243\305\243\356\243\350\243\341\243\356\243\343\243\345\243\344\000\000\000\000"
    "\245\271\245\306\241\274\245\270\245\250\245\363\245\311\n\000"
    "\245\271\245\306\241\274\245\270\245\250\245\363\245\311\n";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFBD4[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/expansionram.c\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFC10[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/expansionram.c\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFC4C[0x34] =
    "%a%m%p\243\305\243\370\243\360\243\341\243\356\243\363\243\351\243\357\243\356 \243\320\243\341\243\353 \243\305\243\356\243\350\243\341\243\356\243\343\243\345\243\344\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801CBDC0. */
const u8 D_801CFC80[0x5C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/expansionram.c\000\000\000\000"
    "\245\242\245\244\245\306\245\340\303\313\244\362\306\260\244\253\244\267\244\306\244\244\244\336\244\271\241\243\n\000\000";
/* hh-owned-pool func_801CBE88 801CFCDC 801CFCE8 */
/* hh-owned-pool func_801CC484 801CFCE8 801CFCF0 */
