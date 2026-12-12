#include "common.h"

#define obj181Main obj181Main__obj181Init

struct obj181Init_Struct2 {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct obj181Init_Struct1 {
    u8 pad[0x30];
    struct obj181Init_Struct2 *unk30;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void dobjSetPriority(void *, u32);
extern void gobjSetMidProc(s32, void *);
extern u8 gSdataModelDobjDesc[];
extern s16 D_801CFE00;
extern s8 D_801CFE02;
extern s8 D_801CFE03;
extern void obj181Main();

void obj181Init(s32 arg0, struct obj181Init_Struct1 **arg1) {
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjKindModel(arg0, 0, 0xE8, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    D_801CFE03 = 0;
    D_801CFE00 = 0;
    D_801CFE02 = 0;
    gobjSetMidProc(arg0, obj181Main);
}
#undef obj181Main


extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s16 gResolutionChangeReq;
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

typedef struct obj181Main_P {
    u8 pad0[0x12];
    s16 unk12;
} obj181Main_P;
void obj181Main(void *arg0, s32 arg1) {
    s32 v;
    s32 k;
    obj181Main_P *p;

    if (D_80089474[2] & 0xB000) {
        if (ST < 4) {
            ST = 4;
            camera_changeEX(D_801CFB44, 0xC1, arg0, 0, 2, 0.0f, 15.0f, 226.0f, 860.0f, 0.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1);
            msgPrintf(0xF, 0x7D0, 0xB4, D_801CFB80, 0xFF, 4, 1);
        } else {
            gResolutionChangeReq = 1;
            return;
        }
    }
    if (ST == 4) {
        v = TMR++ >= 0x97;
        if (v) {
            gResolutionChangeReq = 1;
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
    camera_changeEX(D_801CFBD4, 0xDC, arg0, 0, 1, 10.0f, 0.0f, 120.0f, 50.0f, 10.0f, 0.0f, 95.0f, -200.0f, 0.0f, 35.0f, -1, -1);
    return;
c2:
    if (camera_changeEX(D_801CFC10, 0xE2, arg0, 0, 2, 10.0f, 15.0f, 226.0f, 860.0f, 4294967296.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1) == 0) {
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
    msgPrintf(0xF, 0x7D0, 0xB4, D_801CFC4C, v, 4, 1);
c4:
    camera_changeEX(D_801CFC80, 0xEE, arg0, 0, 1, 10.0f, 15.0f, 226.0f, 860.0f, 10.0f, 12.0f, 160.0f, (6.1e+02f), 0.0f, 35.0f, -1, -1);
    p = ((void **)((u8 *)((void **)arg0)[9]))[12];
    p->unk12 += 0x20;
    p = ((void **)((void **)arg0)[9])[12];
    p->unk12 &= 0x1FFF;
}
#undef CNT
#undef ST
#undef TMR
#define CNT (*(u8 *)&D_801CFE03)
#define ST (*(u8 *)&D_801CFE02)
#define TMR (*(u16 *)&D_801CFE00)

#define obj182Start obj182Start__obj182Main
struct obj182Start_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct obj182Start_Struct1 {
    u8 pad[0x5C];
    struct obj182Start_Struct2 *unk5C;
};
void obj182Start(struct obj182Start_Struct1 *arg0, s32 arg1);

extern void *modelCreate(void *, u16, u8, u8, s32);

void obj182Main(void *arg0, s32 arg1) {
    modelCreate(arg0, 0x50, 2, 3, obj182Start);
}
#undef obj182Start

#define obj182Motion2 obj182Motion2__obj182Start

struct obj182Start_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern void humanoidSetBodyMotion(s32, struct obj182Start_Struct3);
extern s32 motionPlay();
extern struct obj182Start_Struct3 D_801CE688;
extern void obj182Motion2();

void obj182Start(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk78 = 1;
    humanoidSetBodyMotion(arg1, D_801CE688);
    motionPlay(arg1, temp_v0);
    gobjSetMidProc((s32)arg0, (void *)obj182Motion2);
}
#undef obj182Motion2

#define obj182Motion3 obj182Motion3__obj182Motion2

extern void objCommonHumanDestruct();
extern void obj182Motion3();
extern struct obj182Start_Struct3 D_801CE6AC;

void obj182Motion2(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) motionPlay(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (sp1A != 0) {
        humanoidSetBodyMotion(arg1, D_801CE6AC);
        gobjSetMidProc((s32) arg0, obj182Motion3);
    }
}
#undef obj182Motion3

#define obj182Hop obj182Hop__obj182Motion3
extern f32 D_801CFE04;

extern struct obj182Start_Struct3 D_801CE6B8;
struct obj182Hop_Struct1;
void obj182Hop(struct obj182Hop_Struct1 *arg0, s32 volatile arg1);

void obj182Motion3(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) motionPlay(arg1, temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (sp1A != 0) {
        humanoidSetBodyMotion(arg1, D_801CE6B8);
        D_801CFE04 = 3.0f;
        gobjSetMidProc((s32) arg0, obj182Hop);
    }
}
#undef obj182Hop

#define obj182Motion5 obj182Motion5__obj182Hop
void obj182Motion5(struct obj182Start_Struct1 *arg0, s32 arg1);

struct obj182Hop_Struct3 {
    u8 pad[8];
    f32 unk8;
};
struct obj182Hop_Struct2 {
    u8 pad[0x2C];
    struct obj182Hop_Struct3 *unk2C;
};
struct obj182Hop_Struct1 {
    u8 pad[0x24];
    struct obj182Hop_Struct2 *unk24;
    u8 pad2[0x5C - 0x28];
    void *unk5C;
};

extern struct obj182Start_Struct3 D_801CE6C4;
extern f64 D_801CFCE8;

#undef obj182Motion5
#define D_801CE6C4 D_801CE6C4__obj182Hop_f871d1cc
#define humanoidSetBodyMotion humanoidSetBodyMotion__obj182Hop_f871d1cc
#define obj182Start_Struct1 obj182Start_Struct1__obj182Hop_f871d1cc
#define obj182Start_Struct2 obj182Start_Struct2__obj182Hop_f871d1cc
#define obj182Start_Struct3 obj182Start_Struct3__obj182Hop_f871d1cc
#define obj182Hop_Struct1 obj182Hop_Struct1__obj182Hop_f871d1cc
#define obj182Hop_Struct2 obj182Hop_Struct2__obj182Hop_f871d1cc
#define obj182Hop_Struct3 obj182Hop_Struct3__obj182Hop_f871d1cc
#define obj182Motion5 obj182Motion5__obj182Hop_f871d1cc
struct obj182Start_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct obj182Start_Struct1 {
    u8 pad[0x5C];
    struct obj182Start_Struct2 *unk5C;
};
struct obj182Start_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
void obj182Motion5(struct obj182Start_Struct1 *arg0, s32 arg1);

struct obj182Hop_Struct3 {
    u8 pad[8];
    f32 unk8;
};
struct obj182Hop_Struct2 {
    u8 pad[0x2C];
    struct obj182Hop_Struct3 *unk2C;
};
struct obj182Hop_Struct1 {
    u8 pad[0x24];
    struct obj182Hop_Struct2 *unk24;
    u8 pad2[0x5C - 0x28];
    void *unk5C;
};
extern void humanoidSetBodyMotion(s32, struct obj182Start_Struct3);
extern struct obj182Start_Struct3 D_801CE6C4;

void obj182Hop(struct obj182Hop_Struct1 *arg0, s32 arg1) {
    struct obj182Hop_Struct3 *temp_v0;
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    motionPlay(arg1, temp_a1);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 + D_801CFE04;
    D_801CFE04 = (f32) ((f64) D_801CFE04 - (0.2));
    if (*(u8 *)&D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if ((f64) D_801CFE04 <= 0.0) {
        humanoidSetBodyMotion(arg1, D_801CE6C4);
        gobjSetMidProc((s32) arg0, obj182Motion5);
    }
}
#undef D_801CE6C4
#undef humanoidSetBodyMotion
#undef obj182Start_Struct1
#undef obj182Start_Struct2
#undef obj182Start_Struct3
#undef obj182Hop_Struct1
#undef obj182Hop_Struct2
#undef obj182Hop_Struct3
#undef obj182Motion5
#define obj182Motion5 obj182Motion5__obj182Hop
#undef obj182Motion5

#define obj182Motion6 obj182Motion6__obj182Motion5

extern void obj182Motion6();
extern struct obj182Start_Struct3 D_801CE6D0;

void obj182Motion5(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 temp_v1;

    temp_a1 = arg0->unk5C;
    temp_v1 = motionPlay(arg1, temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (temp_v1 != 0) {
        humanoidSetBodyMotion(arg1, D_801CE6D0);
        D_801CFE02 = 1;
        gobjSetMidProc((s32) arg0, obj182Motion6);
    }
}
#undef obj182Motion6

#define obj182Motion3 obj182Motion3__obj182Motion6
#define obj182Motion7 obj182Motion7__obj182Motion6
/* starting point: obj182Motion2 (file024), whose assembly is 100% the same as this function's */

extern void obj182Motion3();
extern void obj182Motion7();
extern struct obj182Start_Struct3 D_801CE6DC;

void obj182Motion6(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) motionPlay(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (sp1A != 0) {
        humanoidSetBodyMotion(arg1, D_801CE6DC);
        gobjSetMidProc((s32) arg0, obj182Motion7);
    }
}
#undef obj182Motion3
#undef obj182Motion7

#define obj182Motion8 obj182Motion8__obj182Motion7

extern void obj182Motion8();
extern struct obj182Start_Struct3 D_801CE6E8;

void obj182Motion7(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) motionPlay(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (sp1A != 0) {
        humanoidSetBodyMotion(arg1, D_801CE6E8);
        gobjSetMidProc((s32) arg0, obj182Motion8);
    }
}
#undef obj182Motion8


extern struct obj182Start_Struct3 D_801CE694;

void obj182Motion8(struct obj182Start_Struct1 *arg0, s32 arg1) {
    struct obj182Start_Struct2 *temp_a1;
    u16 sp1A;

    temp_a1 = arg0->unk5C;
    sp1A = (u16) motionPlay(arg1, (s32) temp_a1);
    if ((u8) D_801CFE02 >= 3) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
    if (sp1A != 0) {
        humanoidSetBodyMotion(arg1, D_801CE694);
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
/* hh-owned-pool obj181Main 801CFCDC 801CFCE8 */
/* hh-owned-pool obj182Hop 801CFCE8 801CFCF0 */
