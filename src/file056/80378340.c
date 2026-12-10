#include "common.h"
/* Readonly diagnostics, formerly D_803893C0.s. */
const u8 D_803893C0[0x94] =
    "\245\242\245\244\245\306\245\340\245\307\241\274\245\277\244\316\305\270\263\253\275\252\316\273\n\000\000\000"
    "\245\242\245\244\245\306\245\340\245\307\241\274\245\277\244\316\305\270\263\253\303\346\n\000"
    "\245\271\245\310\245\351\245\257\245\310\303\346\244\253\245\301\245\247\245\303\245\257\244\267\244\306\244\244\244\336\244\271\241\243\n\000"
    "\245\306\245\257\245\271\245\301\245\343\245\307\241\274\245\277\305\270\263\253\264\260\316\273\241\252\000\000"
    "\300\270\245\242\245\244\245\306\245\340\244\316\276\354\271\347\241\242\305\270\263\253\244\267\244\312\244\244\244\350\n";



extern void gobjDestroy(void *);
extern s32 itemLoadModel(u8);
extern u8 D_8038A90A;

void func_80378340(s32 arg0, s32 arg1) {
    if (itemLoadModel(D_8038A90A) != 0) {
        gobjDestroy(arg0);
    }
}

#define func_803784C0 func_803784C0__func_8037837C
extern void gobjSetMidProc(s32, void *);

extern void func_802169AC(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void gobjSetLastDobjColors(void *, s32, s32);
extern void func_803784C0(s32 arg0, s32 arg1);

void func_8037837C(void *arg0, s32 arg1) {
    u8 sp47[4];

    func_802169AC(arg0, &sp47[3], 0x66, 0x50, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 0);
    gobjSetLastDobjColors(arg0, 2, 0);
    func_802169AC(arg0, &sp47[3], 0x76, 0x60, 0xA6, 0x80, 0x20, 0, 0, 0xFF, 0xCB, 1);
    gobjSetLastDobjColors(arg0, 2, 0);
    func_802169AC(arg0, &sp47[3], 0x66, 0xE0, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 2);
    gobjSetLastDobjColors(arg0, 2, 0);
    gobjSetMidProc(arg0, func_803784C0);
}
#undef func_803784C0


void func_803784C0(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_803787F0 func_803787F0__func_803784CC
extern void func_8001F75C(s32);
extern void func_8001F6E4();
extern s32 func_800113D0(s32 *, u16 *);
extern void func_80011198(s32, s32);
extern void func_80011140();
extern s32 func_80126A0C(s32, s32, s32);
extern s32 camera_create(u16);
extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxGetStyle(u16);
extern s32 itemObjGetKind(s32);
extern s32 gobjCreateChild(s32, void *);
extern void func_80376B80();
extern void func_803787F0();
extern u8 D_80388954[];
extern struct func_80379190_Globals D_801BBBF0;
extern struct func_803790F0_Struct2 D_80216B90;
extern struct func_803790F0_Struct2 D_8038897C;
extern struct func_803790F0_Struct2 D_80388994;
extern struct func_803790F0_Struct2 *D_8038A904;
extern s16 D_803889AC;
extern s32 D_8038A900;
extern s16 D_8038A908;

typedef struct func_803784CC_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} func_803784CC_Struct;

typedef struct func_803784CC_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_803784CC_Vec;

#define G ((u8 *)&D_801BBBF0)
extern u16 D_80011140(s32, s32, func_803784CC_Vec, s32);
#define CALL_80011140 D_80011140
#define VEC(p) (*(func_803784CC_Vec *)(p))

void func_803784CC(func_803784CC_Struct *arg0, s32 arg1) {
    s32 sp;
    u8 v;

    sp = arg0->unk5C;
    if (G[0x182] == 0 && G[0x187] == 0) {
        func_8001F75C(*(s32 *)(G + 0xDC));
        func_8001F6E4();
        arg0->unk48 = 0.0f;
        arg0->unk2C |= 0xE0;
        arg0->unk44 = 0.0f;
        arg0->unk40 = 0.0f;
        *(u16 *)(G + 0xEF0) |= 0xC0;
        D_803889AC = 0;
        D_8038A900 = 0;
        D_8038A908 = 0;
        D_8038A90A = 0;
        if (func_80126A0C((s32)arg0, 0xC1, 0) != 0) {
            func_800113D0(arg1, sp + 0x22);
            camera_create(0x10);
            func_80011198(arg1, sp);
            if (itemObjIsBox(*(u16 *)(G + 0x244)) != 0) {
                v = itemObjBoxGetStyle(*(u16 *)(G + 0x244));
                if (v != 0) {
                    if (v != 1) {
                        if (v == 2) {
                            *(u16 *)(G + 8) = *(u16 *)(G + 0x244);
                            CALL_80011140(arg1, sp, VEC(&D_80216B90), 0xA);
                            gobjSetMidProc((s32)arg0, func_80376B80);
                            return;
                        }
                        goto def;
                    }
                    CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_80388994), 5);
                    D_8038A90A = itemObjGetKind(*(u16 *)(G + 0x244)) & 0xFF;
                    gobjCreateChild((s32)arg0, D_80388954);
                    arg0->unk2C &= ~0x80;
                    gobjSetMidProc((s32)arg0, func_803787F0);
                    return;
                }
def:
                CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_8038897C), 5);
                D_8038A90A = itemObjGetKind(*(u16 *)(G + 0x244)) & 0xFF;
                gobjCreateChild((s32)arg0, D_80388954);
                arg0->unk2C &= ~0x80;
                gobjSetMidProc((s32)arg0, func_803787F0);
                return;
            }
            CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_8038897C), 5);
            arg0->unk2C &= ~0x80;
            gobjSetMidProc((s32)arg0, func_803787F0);
        }
    }
}
#undef func_803787F0


extern s32 itemObjBoxIsOpened(u16);
extern u8 D_801BBE22[];
extern void func_8037890C(s32 arg0, s32 arg1);

void func_803787B0(s32 arg0, s32 arg1) {
    if (itemObjBoxIsOpened(*(u16 *)&D_801BBE22[0x12]) == 0) {
        gobjSetMidProc(arg0, func_8037890C);
    }
}

#define D_801BBBF0 D_801BBBF0__func_803787F0
#define func_80011140 func_80011140__func_803787F0
#define func_803787B0 func_803787B0__func_803787F0
void func_803787B0(s32 arg0, s32 arg1);
typedef struct func_803790F0_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_803790F0_Struct2;
extern s32 func_80010550(s32, s32);
extern u16 func_80011140(s32, s32, func_803790F0_Struct2, s32);
typedef struct func_80379190_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} func_80379190_Globals;
extern func_80379190_Globals D_801BBBF0;

typedef struct func_803787F0_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} func_803787F0_S1;
typedef struct func_803787F0_S0 {
    u8 pad0[0x5C];
    func_803787F0_S1 *unk5C;
} func_803787F0_S0;

extern s32 itemObjBoxOpen(u16);

void func_803787F0(func_803787F0_S0 *arg0, s32 arg1) {
    func_803787F0_S1 *s = arg0->unk5C;
    s32 *p = &s->unk1C;
    u32 a;

    if (s->unk1C == 0x0168003C || *p == 0x0168002D) {
        a = func_80010550(arg1, (s32)s) & 0xFFFF;
    } else {
        func_80011140(arg1, (s32)s, *D_8038A904, 5);
        a = 0;
    }
    if (*p == 0x0168003C || *p == 0x0168002D) {
        if (a != 0) {
            if (itemObjIsBox(*(u16 *)((u8 *)&D_801BBBF0 + 0x244)) != 0) {
                itemObjBoxOpen(*(u16 *)((u8 *)&D_801BBBF0 + 0x244));
                gobjSetMidProc((s32)arg0, func_803787B0);
            } else {
                gobjSetMidProc((s32)arg0, func_8037890C);
            }
        }
    }
}
#undef D_801BBBF0
#undef func_80011140
#undef func_803787B0

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_80389454[0x28] =
    "%m%p\243\331\243\357\243\365 \243\350\243\341\243\366\243\345 \243\364\243\357\243\357 \243\355\243\341\243\356\243\371\241\245\000\000";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_8038947C[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_80389484[0x1C] =
    "%m%p\243\305\243\355\243\360\243\364\243\371 \243\342\243\357\243\370\241\245\241\245\241\245";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894A0[0x28] =
    "%m%p\243\331\243\357\243\365 \243\350\243\341\243\366\243\345 \243\364\243\357\243\357 \243\355\243\341\243\356\243\371\241\245\000\000";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894C8[0x8] =
    "%m%p%s\000";


#define D_8001B204 D_8001B204__func_8037890C
#define D_80130E34 D_80130E34__func_8037890C
#define D_8013A28C D_8013A28C__func_8037890C
#define D_801494A4 D_801494A4__func_8037890C
#define D_80388968 D_80388968__func_8037890C
#define D_80388988 D_80388988__func_8037890C
#define D_803889A0 D_803889A0__func_8037890C
#define D_803889B0 D_803889B0__func_8037890C
#define D_80389454 D_80389454__func_8037890C
#define D_8038947C D_8038947C__func_8037890C
#define D_80389484 D_80389484__func_8037890C
#define D_803894A0 D_803894A0__func_8037890C
#define D_803894C8 D_803894C8__func_8037890C
#define D_803894FC D_803894FC__func_8037890C
#define D_8038A90C D_8038A90C__func_8037890C
#define func_80133980 func_80133980__func_8037890C
#define itemAddCount itemAddCount__func_8037890C
#define itemGetName itemGetName__func_8037890C
#define itemHighlightCreate itemHighlightCreate__func_8037890C
#define itemObjRemove itemObjRemove__func_8037890C
#define itemObjSetKind itemObjSetKind__func_8037890C
#define func_8014B4A0 func_8014B4A0__func_8037890C
#define func_803787F0_S0 func_803787F0_S0__func_8037890C
#define func_803787F0_S1 func_803787F0_S1__func_8037890C
#define func_80378CD8 func_80378CD8__func_8037890C
extern s32 D_8038A90C;
typedef struct func_803787F0_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} func_803787F0_S1;
typedef struct func_803787F0_S0 {
    u8 pad0[0x5C];
    func_803787F0_S1 *unk5C;
} func_803787F0_S0;


typedef struct func_8037890C_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_8037890C_StructB;
typedef struct func_8037890C_StructA {
    u8 pad0[0x30];
    func_8037890C_StructB *unk30;
} func_8037890C_StructA;
typedef struct func_8037890C_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} func_8037890C_StructG;
typedef struct func_8037890C_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8037890C_Vec;

extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern void func_80133980(s32);
extern void D_8013A28C(s32, s32, s32, s32);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemGetName(u8);
extern s32 D_801494A4(void *, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern s32 func_8014B4A0(u16, void *);
extern func_8037890C_StructG *B_801BBCD8;
extern u8 D_80388968[];
extern func_8037890C_Vec D_80388988;
extern func_8037890C_Vec D_803889A0;
extern u8 D_803889B0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];
extern f32 D_803894FC;
extern u8 func_80378CD8[];

#undef D_8001B204
#undef D_80130E34
#undef D_8013A28C
#undef D_801494A4
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef func_80133980
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef func_8014B4A0
#undef func_803787F0_S0
#undef func_803787F0_S1
#undef func_80378CD8
#define B_801BBCD8 B_801BBCD8__func_8037890C_920f32c5
#define D_8001B204 D_8001B204__func_8037890C_920f32c5
#define D_80130E34 D_80130E34__func_8037890C_920f32c5
#define D_8013A28C D_8013A28C__func_8037890C_920f32c5
#define D_801494A4 D_801494A4__func_8037890C_920f32c5
#define D_80388968 D_80388968__func_8037890C_920f32c5
#define D_80388988 D_80388988__func_8037890C_920f32c5
#define D_803889A0 D_803889A0__func_8037890C_920f32c5
#define D_803889B0 D_803889B0__func_8037890C_920f32c5
#define D_80389454 D_80389454__func_8037890C_920f32c5
#define D_8038947C D_8038947C__func_8037890C_920f32c5
#define D_80389484 D_80389484__func_8037890C_920f32c5
#define D_803894A0 D_803894A0__func_8037890C_920f32c5
#define D_803894C8 D_803894C8__func_8037890C_920f32c5
#define D_8038A90C D_8038A90C__func_8037890C_920f32c5
#define func_80133980 func_80133980__func_8037890C_920f32c5
#define itemAddCount itemAddCount__func_8037890C_920f32c5
#define itemGetName itemGetName__func_8037890C_920f32c5
#define itemHighlightCreate itemHighlightCreate__func_8037890C_920f32c5
#define itemObjRemove itemObjRemove__func_8037890C_920f32c5
#define itemObjSetKind itemObjSetKind__func_8037890C_920f32c5
#define func_8014B4A0 func_8014B4A0__func_8037890C_920f32c5
#define func_803787F0_S0 func_803787F0_S0__func_8037890C_920f32c5
#define func_803787F0_S1 func_803787F0_S1__func_8037890C_920f32c5
#define func_8037890C_StructA func_8037890C_StructA__func_8037890C_920f32c5
#define func_8037890C_StructB func_8037890C_StructB__func_8037890C_920f32c5
#define func_8037890C_StructG func_8037890C_StructG__func_8037890C_920f32c5
#define func_8037890C_Vec func_8037890C_Vec__func_8037890C_920f32c5
#define func_80378CD8 func_80378CD8__func_8037890C_920f32c5
extern s32 D_8038A90C;
typedef struct func_803787F0_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} func_803787F0_S1;
typedef struct func_803787F0_S0 {
    u8 pad0[0x5C];
    func_803787F0_S1 *unk5C;
} func_803787F0_S0;


typedef struct func_8037890C_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_8037890C_StructB;
typedef struct func_8037890C_StructA {
    u8 pad0[0x30];
    func_8037890C_StructB *unk30;
} func_8037890C_StructA;
typedef struct func_8037890C_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} func_8037890C_StructG;
typedef struct func_8037890C_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8037890C_Vec;

extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern void func_80133980(s32);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemGetName(u8);
extern s32 D_801494A4(void *, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern s32 func_8014B4A0(u16, void *);
extern func_8037890C_StructG *B_801BBCD8;
extern u8 D_80388968[];
extern func_8037890C_Vec D_80388988;
extern func_8037890C_Vec D_803889A0;
extern u8 D_803889B0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];
extern u8 func_80378CD8[];

#undef D_8001B204
#undef D_80130E34
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef func_80133980
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef func_8014B4A0
#undef func_803787F0_S0
#undef func_803787F0_S1
#undef func_8037890C_StructA
#undef func_8037890C_StructB
#undef func_80378CD8
#define D_8001B204 D_8001B204__func_8037890C_cf134261
#define D_80130E34 D_80130E34__func_8037890C_cf134261
#define D_801BBCD8 D_801BBCD8__func_8037890C_cf134261
#define D_80388968 D_80388968__func_8037890C_cf134261
#define D_80388988 D_80388988__func_8037890C_cf134261
#define D_803889A0 D_803889A0__func_8037890C_cf134261
#define D_803889B0 D_803889B0__func_8037890C_cf134261
#define D_80389454 D_80389454__func_8037890C_cf134261
#define D_8038947C D_8038947C__func_8037890C_cf134261
#define D_80389484 D_80389484__func_8037890C_cf134261
#define D_803894A0 D_803894A0__func_8037890C_cf134261
#define D_803894C8 D_803894C8__func_8037890C_cf134261
#define D_8038A90C D_8038A90C__func_8037890C_cf134261
#define func_80133980 func_80133980__func_8037890C_cf134261
#define func_8013A28C func_8013A28C__func_8037890C_cf134261
#define itemAddCount itemAddCount__func_8037890C_cf134261
#define itemGetName itemGetName__func_8037890C_cf134261
#define itemCreateModelById itemCreateModelById__func_8037890C_cf134261
#define itemHighlightCreate itemHighlightCreate__func_8037890C_cf134261
#define itemObjRemove itemObjRemove__func_8037890C_cf134261
#define itemObjSetKind itemObjSetKind__func_8037890C_cf134261
#define func_8014B4A0 func_8014B4A0__func_8037890C_cf134261
#define func_803787F0_S0 func_803787F0_S0__func_8037890C_cf134261
#define func_803787F0_S1 func_803787F0_S1__func_8037890C_cf134261
#define func_8037890C_StructA func_8037890C_StructA__func_8037890C_cf134261
#define func_8037890C_StructB func_8037890C_StructB__func_8037890C_cf134261
#define func_80378CD8 func_80378CD8__func_8037890C_cf134261
#define func_803794DC_StructA func_803794DC_StructA__func_8037890C_cf134261
#define func_803794DC_StructB func_803794DC_StructB__func_8037890C_cf134261
#define func_803794DC_StructG func_803794DC_StructG__func_8037890C_cf134261
extern void D_80130E34(s32, s32, f32, s32, f32 *, f32 *);
typedef struct func_803794DC_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} func_803794DC_StructG;
extern func_803794DC_StructG *D_801BBCD8;
extern u8 D_80388968[];
extern u8 D_803889B0;
extern s32 D_8038A90C;
extern s32 itemGetName(u8);
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
extern func_803794DC_StructA *itemCreateModelById(s32, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 func_8014B4A0(u16, void *);
typedef struct func_803787F0_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} func_803787F0_S1;
typedef struct func_803787F0_S0 {
    u8 pad0[0x5C];
    func_803787F0_S1 *unk5C;
} func_803787F0_S0;
void func_80378CD8(s32 arg0, s32 arg1);


typedef struct func_8037890C_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_8037890C_StructB;

typedef struct func_8037890C_StructA {
    u8 pad0[0x30];
    func_8037890C_StructB *unk30;
} func_8037890C_StructA;

typedef struct func_8037890C_StructVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8037890C_StructVec;
extern void func_80133980(s32);
extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern void func_8013A28C(s32, func_8037890C_StructVec);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern func_8037890C_StructVec D_80388988;
extern func_8037890C_StructVec D_803889A0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];

void func_8037890C(s32 arg0, s32 arg1) {
    func_803787F0_S1 *sp6C;
    s32 storage_id;
    u8 sp67;
    s32 transfer_failed;
    s32 item_name;
    f32 sp58;
    f32 sp54;
    s32 elevation_mode;
    s32 alternate_transfer_failed;
    s32 alternate_item_name;
    s32 model;
    f32 scale;
    f32 sp34[3];
    s32 container_mode;
    s32 icon;

    sp6C = ((func_803787F0_S0 *)arg0)->unk5C;
    sp58 = 160.0f;
    sp54 = 120.0f;
    storage_id = *(u16 *)(D_801BBE22 + 0x12);
    sp67 = (u8)itemObjGetKind(storage_id);
    model = gobjCreateChild(arg0, D_80388968);
    D_8038A90C = model;
    D_803889B0 = 0;
    container_mode = itemObjIsBox(*(u16 *)(D_801BBE22 + 0x12));
    if (container_mode != 0) {
        if ((sp67 & 0xFF) != 0) {
            icon = (s32)itemCreateModelById(arg0, sp67, 225.0f, 80.0f, 0.0f, 1);
            D_8038A900 = icon;
            func_8014B4A0(*(u16 *)(D_801BBE22 + 0x12), sp34);
            elevation_mode = itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12));
            if (!(elevation_mode & 0xFF)) {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp34[0], sp34[1] + 5.0f, *(s32 *)&sp34[2], &sp58, &sp54);
            } else {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp34[0], sp34[1] + 15.0f, *(s32 *)&sp34[2], &sp58, &sp54);
            }
            if (sp58 < 0.0f) {
                sp58 = 0.0f;
            }
            if (sp54 < 0.0f) {
                sp54 = 0.0f;
            }
            ((func_8037890C_StructA *)D_8038A900)->unk30->unk4 = sp58;
            ((func_8037890C_StructA *)D_8038A900)->unk30->unk8 = sp54;
            ((func_8037890C_StructA *)D_8038A900)->unk30->unk20 = 0.01313f;
            scale = ((func_8037890C_StructA *)D_8038A900)->unk30->unk20;
            ((func_8037890C_StructA *)D_8038A900)->unk30->unk1C = scale;
            ((func_8037890C_StructA *)D_8038A900)->unk30->unk18 = scale;
            transfer_failed = itemAddCount(sp67, 1, 0);
            if (transfer_failed != 0) {
                D_8001B204(0xF, 0x7D0, 0xB0, D_80389454, 4, 0);
                D_803889B0 = 1;
            } else {
                item_name = itemGetName(sp67);
                D_8001B204(0xF, 0x7D0, 0xB0, D_8038947C, 4, 0, item_name);
                itemObjSetKind(*(u16 *)(D_801BBE22 + 0x12), 0);
            }
            itemHighlightCreate(arg0, (void *)D_8038A900, sp67);
        } else {
            D_8001B204(0xF, 0x7D0, 0xB0, D_80389484, 4, 0);
        }
    } else {
        alternate_transfer_failed = itemAddCount(sp67, 1, 0);
        if (alternate_transfer_failed != 0) {
            D_8001B204(0xF, 0x7D0, 0xB0, D_803894A0, 4, 0);
        } else {
            alternate_item_name = itemGetName(sp67);
            D_8001B204(0xF, 0x7D0, 0xB0, D_803894C8, 4, 0, alternate_item_name);
            itemObjRemove(*(u16 *)(D_801BBE22 + 0x12), 0);
            if (sp67 == 0x26) {
                func_80133980(0x272);
            }
        }
    }
    if (sp6C->unk1C == 0x0168003C) {
        func_8013A28C(arg1, D_80388988);
    } else {
        func_8013A28C(arg1, D_803889A0);
    }
    gobjSetMidProc(arg0, func_80378CD8);
}
#undef D_8001B204
#undef D_80130E34
#undef D_801BBCD8
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef func_80133980
#undef func_8013A28C
#undef itemAddCount
#undef itemGetName
#undef itemCreateModelById
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef func_8014B4A0
#undef func_803787F0_S0
#undef func_803787F0_S1
#undef func_8037890C_StructA
#undef func_8037890C_StructB
#undef func_80378CD8
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_803794DC_StructG
#define D_8001B204 D_8001B204__func_8037890C_920f32c5
#define D_80130E34 D_80130E34__func_8037890C_920f32c5
#define D_80388968 D_80388968__func_8037890C_920f32c5
#define D_80388988 D_80388988__func_8037890C_920f32c5
#define D_803889A0 D_803889A0__func_8037890C_920f32c5
#define D_803889B0 D_803889B0__func_8037890C_920f32c5
#define D_80389454 D_80389454__func_8037890C_920f32c5
#define D_8038947C D_8038947C__func_8037890C_920f32c5
#define D_80389484 D_80389484__func_8037890C_920f32c5
#define D_803894A0 D_803894A0__func_8037890C_920f32c5
#define D_803894C8 D_803894C8__func_8037890C_920f32c5
#define D_8038A90C D_8038A90C__func_8037890C_920f32c5
#define func_80133980 func_80133980__func_8037890C_920f32c5
#define itemAddCount itemAddCount__func_8037890C_920f32c5
#define itemGetName itemGetName__func_8037890C_920f32c5
#define itemHighlightCreate itemHighlightCreate__func_8037890C_920f32c5
#define itemObjRemove itemObjRemove__func_8037890C_920f32c5
#define itemObjSetKind itemObjSetKind__func_8037890C_920f32c5
#define func_8014B4A0 func_8014B4A0__func_8037890C_920f32c5
#define func_803787F0_S0 func_803787F0_S0__func_8037890C_920f32c5
#define func_803787F0_S1 func_803787F0_S1__func_8037890C_920f32c5
#define func_8037890C_StructA func_8037890C_StructA__func_8037890C_920f32c5
#define func_8037890C_StructB func_8037890C_StructB__func_8037890C_920f32c5
#define func_80378CD8 func_80378CD8__func_8037890C_920f32c5
#undef B_801BBCD8
#undef D_8001B204
#undef D_80130E34
#undef D_8013A28C
#undef D_801494A4
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef func_80133980
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef func_8014B4A0
#undef func_803787F0_S0
#undef func_803787F0_S1
#undef func_8037890C_StructA
#undef func_8037890C_StructB
#undef func_8037890C_StructG
#undef func_8037890C_Vec
#undef func_80378CD8
#define D_8001B204 D_8001B204__func_8037890C
#define D_80130E34 D_80130E34__func_8037890C
#define D_8013A28C D_8013A28C__func_8037890C
#define D_801494A4 D_801494A4__func_8037890C
#define D_80388968 D_80388968__func_8037890C
#define D_80388988 D_80388988__func_8037890C
#define D_803889A0 D_803889A0__func_8037890C
#define D_803889B0 D_803889B0__func_8037890C
#define D_80389454 D_80389454__func_8037890C
#define D_8038947C D_8038947C__func_8037890C
#define D_80389484 D_80389484__func_8037890C
#define D_803894A0 D_803894A0__func_8037890C
#define D_803894C8 D_803894C8__func_8037890C
#define D_8038A90C D_8038A90C__func_8037890C
#define func_80133980 func_80133980__func_8037890C
#define itemAddCount itemAddCount__func_8037890C
#define itemGetName itemGetName__func_8037890C
#define itemHighlightCreate itemHighlightCreate__func_8037890C
#define itemObjRemove itemObjRemove__func_8037890C
#define itemObjSetKind itemObjSetKind__func_8037890C
#define func_8014B4A0 func_8014B4A0__func_8037890C
#define func_803787F0_S0 func_803787F0_S0__func_8037890C
#define func_803787F0_S1 func_803787F0_S1__func_8037890C
#define func_80378CD8 func_80378CD8__func_8037890C
#undef D_8001B204
#undef D_80130E34
#undef D_8013A28C
#undef D_801494A4
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_803894FC
#undef D_8038A90C
#undef func_80133980
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef func_8014B4A0
#undef func_803787F0_S0
#undef func_803787F0_S1
#undef func_80378CD8

#define D_80130E34 D_80130E34__func_80378CD8
#define D_8014C1F0 D_8014C1F0__func_80378CD8
#define D_801BBCD0 D_801BBCD0__func_80378CD8
#define D_801BBCD8 D_801BBCD8__func_80378CD8
#define D_803889B0 D_803889B0__func_80378CD8
#define dobjDestroy dobjDestroy__func_80378CD8
#define camera_delete camera_delete__func_80378CD8
#define itemHighlightDestroy itemHighlightDestroy__func_80378CD8
#define func_8014B4A0 func_8014B4A0__func_80378CD8
#define itemObjBoxFinishOpen itemObjBoxFinishOpen__func_80378CD8
#define func_803790F0 func_803790F0__func_80378CD8
#define func_80379244_StructB func_80379244_StructB__func_80378CD8
#define func_80379244_StructG func_80379244_StructG__func_80378CD8
#define func_803794DC_StructA func_803794DC_StructA__func_80378CD8
#define func_803794DC_StructB func_803794DC_StructB__func_80378CD8
#define func_803794DC_StructG func_803794DC_StructG__func_80378CD8
typedef struct func_80379244_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80379244_StructB;
typedef struct func_80379244_StructG {
    u8 pad0[0x2C];
    func_80379244_StructB *unk2C;
} func_80379244_StructG;
extern func_80379244_StructG *D_801BBCD0;
typedef struct func_803794DC_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} func_803794DC_StructG;
extern func_803794DC_StructG *D_801BBCD8;
extern s32 func_8014B4A0(u16, void *);
void func_803790F0(s32 arg0, s32 arg1);
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;


extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern s32 D_8014C1F0(s32);
extern s32 itemObjBoxFinishOpen(unsigned int);
extern void dobjDestroy(s32);
extern void itemHighlightDestroy();
extern s32 camera_delete(u16);

extern u8 D_803889B0;

#define OBJ ((func_803794DC_StructA *)D_8038A900)

#undef D_80130E34
#undef D_8014C1F0
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_803889B0
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_8014B4A0
#undef itemObjBoxFinishOpen
#undef func_803790F0
#undef func_80379244_StructB
#undef func_80379244_StructG
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_803794DC_StructG
#define D_80130E34 D_80130E34__func_80378CD8_5f85621d
#define D_8014C1F0 D_8014C1F0__func_80378CD8_5f85621d
#define D_801BBCD0 D_801BBCD0__func_80378CD8_5f85621d
#define D_801BBCD8 D_801BBCD8__func_80378CD8_5f85621d
#define D_803889B0 D_803889B0__func_80378CD8_5f85621d
#define D_8038A910 D_8038A910__func_80378CD8_5f85621d
#define dobjDestroy dobjDestroy__func_80378CD8_5f85621d
#define camera_delete camera_delete__func_80378CD8_5f85621d
#define itemHighlightDestroy itemHighlightDestroy__func_80378CD8_5f85621d
#define func_8014B4A0 func_8014B4A0__func_80378CD8_5f85621d
#define itemObjBoxFinishOpen itemObjBoxFinishOpen__func_80378CD8_5f85621d
#define func_803790F0 func_803790F0__func_80378CD8_5f85621d
#define func_80379244_StructB func_80379244_StructB__func_80378CD8_5f85621d
#define func_80379244_StructG func_80379244_StructG__func_80378CD8_5f85621d
#define func_803794DC_StructA func_803794DC_StructA__func_80378CD8_5f85621d
#define func_803794DC_StructB func_803794DC_StructB__func_80378CD8_5f85621d
#define func_803794DC_StructG func_803794DC_StructG__func_80378CD8_5f85621d
#define func_80379690_StructA func_80379690_StructA__func_80378CD8_5f85621d
#define func_80379690_StructB func_80379690_StructB__func_80378CD8_5f85621d
#define OBJ ((func_80379690_StructA *)D_8038A910)
extern void D_80130E34(s32, s32, f32, s32, f32 *, f32 *);
typedef struct func_80379244_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80379244_StructB;
typedef struct func_80379244_StructG {
    u8 pad0[0x2C];
    func_80379244_StructB *unk2C;
} func_80379244_StructG;
extern func_80379244_StructG *D_801BBCD0;
typedef struct func_803794DC_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} func_803794DC_StructG;
extern func_803794DC_StructG *D_801BBCD8;
extern u8 D_803889B0;
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
extern func_803794DC_StructA *D_8038A910;
typedef struct func_80379690_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80379690_StructB;
typedef struct func_80379690_StructA {
    u8 pad0[0x30];
    func_80379690_StructB *unk30;
} func_80379690_StructA;
#define OBJ ((func_80379690_StructA *)D_8038A910)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();
extern s32 func_8014B4A0(u16, void *);
void func_803790F0(s32 arg0, s32 arg1);

extern s32 D_8014C1F0(s32);
extern s32 itemObjBoxFinishOpen(unsigned int);

#undef OBJ
#define OBJ ((func_803794DC_StructA *)D_8038A900)

void func_80378CD8(s32 arg0, s32 arg1) {
    f32 sp48[4];
    f32 sp44;
    f32 sp40;
    f32 dx;
    f32 dy;
    f32 dx2;
    void *sp28;

    sp44 = 160.0f;
    sp40 = 120.0f;
    if (D_8038A900 != 0) {
        OBJ->unk30->unk12 += 0x80;
        if (D_803889AC < 0x14) {
#define k 0.85
            dx = (225.0f - OBJ->unk30->unk4) / 10.0f;
            dy = (80.0f - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 += dx;
            OBJ->unk30->unk8 += dy;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 / k;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C / k;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 / k;
        } else if (D_803889AC >= 0x33) {
            if (D_803889B0 != 0) {
                func_8014B4A0(*(u16 *)(D_801BBE22 + 0x12), sp48);
                if (!(itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12)) & 0xFF)) {
                    D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp48[0], sp48[1] + 5.0f, *(s32 *)&sp48[2], &sp44, &sp40);
                } else {
                    D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp48[0], sp48[1] + 15.0f, *(s32 *)&sp48[2], &sp44, &sp40);
                }
            } else if (!(itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12)) & 0xFF)) {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 8.0f, *(s32 *)&D_801BBCD0->unk2C->unkC, &sp44, &sp40);
            } else {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0f, *(s32 *)&D_801BBCD0->unk2C->unkC, &sp44, &sp40);
            }
            if (sp44 < 0.0f) {
                sp44 = 0.0f;
            }
            if (sp40 < 0.0f) {
                sp40 = 0.0f;
            }
#undef k
#define k 0.85
            dx2 = (sp44 - OBJ->unk30->unk4) / 10.0f;
            dy = (sp40 - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 += dx2;
            OBJ->unk30->unk8 += dy;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 * k;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C * k;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 * k;
        }
    } else {
        gobjSetMidProc(arg0, func_803790F0);
    }
    if (D_803889AC++ >= 0x47) {
        sp28 = func_803790F0;
        dobjDestroy(D_8038A900);
        itemHighlightDestroy();
        camera_delete(0x10);
        if (D_803889B0 != 0) {
            itemObjBoxFinishOpen(*(u16 *)(D_801BBE22 + 0x12));
        }
        gobjSetMidProc(arg0, sp28);
    }
}
#undef D_80130E34
#undef D_8014C1F0
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_803889B0
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_8014B4A0
#undef itemObjBoxFinishOpen
#undef func_803790F0
#undef func_80379244_StructB
#undef func_80379244_StructG
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_803794DC_StructG
#undef func_80379690_StructA
#undef func_80379690_StructB
#define D_80130E34 D_80130E34__func_80378CD8
#define D_8014C1F0 D_8014C1F0__func_80378CD8
#define D_801BBCD0 D_801BBCD0__func_80378CD8
#define D_801BBCD8 D_801BBCD8__func_80378CD8
#define D_803889B0 D_803889B0__func_80378CD8
#define OBJ ((func_803794DC_StructA *)D_8038A900)
#define dobjDestroy dobjDestroy__func_80378CD8
#define camera_delete camera_delete__func_80378CD8
#define itemHighlightDestroy itemHighlightDestroy__func_80378CD8
#define func_8014B4A0 func_8014B4A0__func_80378CD8
#define itemObjBoxFinishOpen itemObjBoxFinishOpen__func_80378CD8
#define func_803790F0 func_803790F0__func_80378CD8
#define func_80379244_StructB func_80379244_StructB__func_80378CD8
#define func_80379244_StructG func_80379244_StructG__func_80378CD8
#define func_803794DC_StructA func_803794DC_StructA__func_80378CD8
#define func_803794DC_StructB func_803794DC_StructB__func_80378CD8
#define func_803794DC_StructG func_803794DC_StructG__func_80378CD8
#undef OBJ
#undef D_80130E34
#undef D_8014C1F0
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_803889B0
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_8014B4A0
#undef itemObjBoxFinishOpen
#undef func_803790F0
#undef func_80379244_StructB
#undef func_80379244_StructG
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_803794DC_StructG

#define D_80216B90 D_80216B90__func_803790F0
#define func_80011140 func_80011140__func_803790F0
#define func_80379190 func_80379190__func_803790F0


extern void func_8001B204(s32, s32, s32, void *);
extern u16 func_80011140(s32, s32, func_803790F0_Struct2, s32);
extern func_803790F0_Struct2 D_80216B90;
extern s32 D_8038A90C;
extern void func_80379190();

void func_803790F0(s32 arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = *(s32 *)(arg0 + 0x5C);
    if (func_80010550(arg1, temp_a1) != 0) {
        func_8001B204(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        func_80011140(arg1, temp_a1, D_80216B90, 5);
        gobjSetMidProc(arg0, func_80379190);
    }
}

/* Readonly diagnostic no code reads, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894D4[0x1C] =
    "\245\306\245\257\245\271\245\301\245\343\245\307\241\274\245\277\305\270\263\253\264\260\316\273\241\252";
#undef D_80216B90
#undef func_80011140
#undef func_80379190

#define D_801BBBF0 D_801BBBF0__func_80379190

typedef struct func_80379190_Struct {
    u8 pad0[0x1C];
    s32 unk1C;
} func_80379190_Struct;

typedef struct func_80379190_Arg {
    u8 pad0[0x5C];
    func_80379190_Struct *unk5C;
} func_80379190_Arg;


extern func_80379190_Globals D_801BBBF0;
extern void func_8001F6FC();
extern void func_8001F74C(s32);
extern s32 func_80126E88(s32);
extern u8 func_801E5010[];
extern s32 D_801BBCCC;

void func_80379190(func_80379190_Arg *arg0, s32 arg1) {
    func_80379190_Struct *temp_a1;

    temp_a1 = arg0->unk5C;
    D_801BBBF0.unkEF0 = (u16) (D_801BBBF0.unkEF0 & 0xFFAF);
    func_80011140(arg1, (s32) temp_a1, D_80216B90, 5);
    if (temp_a1->unk1C == 0x01680041) {
        func_8001F6FC();
        func_8001F74C(D_801BBCCC);
        func_80126E88(0xC1);
        gobjSetMidProc((s32) arg0, func_801E5010);
    }
}
#undef D_801BBBF0


typedef struct func_80379244_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80379244_StructB;
typedef struct func_80379244_StructG {
    u8 pad0[0x2C];
    func_80379244_StructB *unk2C;
} func_80379244_StructG;
typedef struct func_80379244_StructA {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80379244_StructA;

extern func_80379244_StructG *D_801BBCD0;
extern u16 itemObjFindNear(f32, f32, f32, f32);
extern s32 func_8014B4A0(u16, void *);
extern s32 func_8001EF38(f32, f32);
extern s32 func_801ED72C(void *, s32, void *, u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

#undef ABS
#undef WRAP
#define D_801BBCD0 D_801BBCD0__func_80379244
#define func_803784CC func_803784CC__func_80379244
#define func_803784CC_Struct func_803784CC_Struct__func_80379244
#define func_80379244_StructA func_80379244_StructA__func_80379244
#define func_80379244_StructB func_80379244_StructB__func_80379244
#define func_80379244_StructG func_80379244_StructG__func_80379244
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
typedef struct func_80379244_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80379244_StructB;
typedef struct func_80379244_StructG {
    u8 pad0[0x2C];
    func_80379244_StructB *unk2C;
} func_80379244_StructG;
extern func_80379244_StructG *D_801BBCD0;
typedef struct func_803784CC_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} func_803784CC_Struct;
void func_803784CC(func_803784CC_Struct *arg0, s32 arg1);


typedef struct func_80379244_StructA {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80379244_StructA;

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void func_80379244(func_80379244_StructA *arg0, s32 arg1) {
    f64 limit;
    f32 sp44[3];
    s32 sp40;
    s32 v;
    u16 h;
    s16 a;
    s16 d;
    s16 r;
    s16 t1;
    func_80379244_StructB *p;

    sp40 = arg0->unk5C;
    p = D_801BBCD0->unk2C;
    v = itemObjFindNear(p->unk4, p->unk8, p->unkC, 5.0f);
    h = v;
    if (v != 0) {
        *(u16 *)(D_801BBE22 + 0x12) = h;
        func_8014B4A0(h, sp44);
        p = D_801BBCD0->unk2C;
        r = ABS(p->unk8 - sp44[1]);
        limit = 3.0;
        if (r < limit) {
            t1 = (s16)(0x1800 - func_8001EF38(p->unkC - sp44[2], p->unk4 - sp44[0])) & 0x1FFF;
            p = D_801BBCD0->unk2C;
            p->unk12 = p->unk12 & 0x1FFF;
            p = D_801BBCD0->unk2C;
            a = p->unk12 - t1;
            d = ABS(WRAP(a));
            if (d < 0x401) {
                p->unk12 = t1;
                gobjSetMidProc((s32)arg0, func_803784CC);
                return;
            }
            func_801ED72C(arg0, arg1, sp40, 0);
            gobjSetMidProc((s32)arg0, func_801E5010);
            return;
        }
        func_801ED72C(arg0, arg1, sp40, 0);
        gobjSetMidProc((s32)arg0, func_801E5010);
        return;
    }
    func_801ED72C(arg0, arg1, sp40, 0);
    gobjSetMidProc((s32)arg0, func_801E5010);
}
#undef ABS
#undef WRAP
#undef D_801BBCD0
#undef func_803784CC
#undef func_803784CC_Struct
#undef func_80379244_StructA
#undef func_80379244_StructB
#undef func_80379244_StructG
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))


struct func_80379498_Struct {
    s16 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
};

extern struct func_80379498_Struct D_8038A918;

#define D_8038A918 D_8038A918__func_80379498
#define func_80379498_Struct func_80379498_Struct__func_80379498


struct func_80379498_Struct {
    s16 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
};

extern struct func_80379498_Struct D_8038A918;

void func_80379498(u8 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    D_8038A918.unk0 = arg0;
    D_8038A918.unk4 = arg1;
    D_8038A918.unk8 = arg2;
    D_8038A918.unkC = arg3;
    D_8038A918.unk10 = arg4;
    D_8038A918.unk14 = arg5;
}
#undef D_8038A918
#undef func_80379498_Struct


/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894F0[0x8] =
    "%m%p%s\000";

typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
typedef struct func_803794DC_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} func_803794DC_StructG;

extern func_803794DC_StructA *itemCreateModelById(s32, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemGetName(u8);
extern void camProjectScreen(s32, s32, s32, s32, f32 *, f32 *);
extern func_803794DC_StructG *D_801BBCD8;
extern u8 D_80388968[];
extern s16 D_803889B4;
extern const u8 D_803894F0[];
extern f32 D_80389510;
extern func_803794DC_StructA *D_8038A910;
#define func_80379690 func_80379690__decl714
extern u8 func_80379690[];

void func_803794DC(s32 arg0, s32 arg1) {
    f32 sp44;
    f32 sp40;
    u8 sp3F;

    if (func_80126A0C(arg0, 0xC1, 0) != 0) {
        camera_create(0x10);
        D_803889B4 = 0;
        sp3F = *(u16 *)&D_8038A918 & 0xFF;
        D_8038A910 = itemCreateModelById(arg0, sp3F, 225.0f, 80.0f, 0.0f, 1);
        camProjectScreen(D_801BBCD8->unk2C, *(s32 *)&D_8038A918.unk4, *(s32 *)&D_8038A918.unk8, *(s32 *)&D_8038A918.unkC, &sp44, &sp40);
        if (sp44 < 0.0f) {
            sp44 = 0.0f;
        }
        if (sp40 < 0.0f) {
            sp40 = 0.0f;
        }
        D_8038A910->unk30->unk4 = sp44;
        D_8038A910->unk30->unk8 = sp40;
        D_8038A910->unk30->unk20 = (0.013129999861121178f);
        D_8038A910->unk30->unk18 = D_8038A910->unk30->unk1C = D_8038A910->unk30->unk20;
        itemHighlightCreate(arg0, D_8038A910, sp3F);
        D_8038A90C = gobjCreateChild(arg0, D_80388968);
        {
            extern void func_8001B204();
            func_8001B204(0xF, 0x7D0, 0xB0, D_803894F0, 4, 0, itemGetName(sp3F));
        }
        gobjSetMidProc(arg0, func_80379690);
    }
}
#undef func_80379690


#define D_80130E34 D_80130E34__func_80379690
#define D_801BBBF0 D_801BBBF0__func_80379690
#define D_80379690 D_80379690__func_80379690
#define D_80388994 D_80388994__func_80379690
#define D_803894F8 D_803894F8__func_80379690
#define D_8038A910 D_8038A910__func_80379690
#define dobjDestroy dobjDestroy__func_80379690
#define camera_delete camera_delete__func_80379690
#define itemHighlightDestroy itemHighlightDestroy__func_80379690
#define func_803790F0_Struct2 func_803790F0_Struct2__func_80379690
#define func_80379190_Globals func_80379190_Globals__func_80379690
#define func_803794DC_StructA func_803794DC_StructA__func_80379690
#define func_803794DC_StructB func_803794DC_StructB__func_80379690
#define OBJ ((func_803794DC_StructA *)D_8038A900)
typedef struct func_80379190_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} func_80379190_Globals;
extern struct func_80379190_Globals D_801BBBF0;
typedef struct func_803790F0_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_803790F0_Struct2;
extern struct func_803790F0_Struct2 D_80388994;
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
extern func_803794DC_StructA *D_8038A910;
#define OBJ ((func_803794DC_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct func_80379690_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80379690_StructB;

typedef struct func_80379690_StructA {
    u8 pad0[0x30];
    func_80379690_StructB *unk30;
} func_80379690_StructA;

typedef struct func_80379690_Pos {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
} func_80379690_Pos;

typedef struct func_80379690_Cam {
    u8 pad0[0x2C];
    func_80379690_Pos *unk2C;
} func_80379690_Cam;

typedef struct func_80379690_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} func_80379690_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_803894F8[];
extern u8 D_80379690[];
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define GB ((u8 *)&D_801BBBF0)
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))

#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_80388994
#undef D_803894F8
#undef D_8038A910
#undef GB
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_803790F0_Struct2
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#define D_80130E34 D_80130E34__func_80379690_2fa4672d
#define D_801BBBF0 D_801BBBF0__func_80379690_2fa4672d
#define D_80379690 D_80379690__func_80379690_2fa4672d
#define D_80388994 D_80388994__func_80379690_2fa4672d
#define D_803894F8 D_803894F8__func_80379690_2fa4672d
#define D_8038A910 D_8038A910__func_80379690_2fa4672d
#define dobjDestroy dobjDestroy__func_80379690_2fa4672d
#define camera_delete camera_delete__func_80379690_2fa4672d
#define itemHighlightDestroy itemHighlightDestroy__func_80379690_2fa4672d
#define func_803790F0_Struct2 func_803790F0_Struct2__func_80379690_2fa4672d
#define func_80379190_Globals func_80379190_Globals__func_80379690_2fa4672d
#define func_803794DC_StructA func_803794DC_StructA__func_80379690_2fa4672d
#define func_803794DC_StructB func_803794DC_StructB__func_80379690_2fa4672d
#define func_80379690_Cam func_80379690_Cam__func_80379690_2fa4672d
#define func_80379690_CamB func_80379690_CamB__func_80379690_2fa4672d
#define func_80379690_Pos func_80379690_Pos__func_80379690_2fa4672d
#define func_80379690_StructA func_80379690_StructA__func_80379690_2fa4672d
#define func_80379690_StructB func_80379690_StructB__func_80379690_2fa4672d
#define OBJ ((func_803794DC_StructA *)D_8038A900)
typedef struct func_80379190_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} func_80379190_Globals;
extern struct func_80379190_Globals D_801BBBF0;
typedef struct func_803790F0_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_803790F0_Struct2;
extern struct func_803790F0_Struct2 D_80388994;
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
extern func_803794DC_StructA *D_8038A910;
#define OBJ ((func_803794DC_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct func_80379690_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80379690_StructB;

typedef struct func_80379690_StructA {
    u8 pad0[0x30];
    func_80379690_StructB *unk30;
} func_80379690_StructA;

typedef struct func_80379690_Pos {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
} func_80379690_Pos;

typedef struct func_80379690_Cam {
    u8 pad0[0x2C];
    func_80379690_Pos *unk2C;
} func_80379690_Cam;

typedef struct func_80379690_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} func_80379690_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_803894F8[];
extern u8 D_80379690[];
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define GB ((u8 *)&D_801BBBF0)
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))

#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_803894F8
#undef D_8038A910
#undef GB
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_80379690_Cam
#undef func_80379690_CamB
#undef func_80379690_Pos
#undef func_80379690_StructA
#undef func_80379690_StructB
#define D_80130E34 D_80130E34__func_80379690_7ab87276
#define D_801BBBF0 D_801BBBF0__func_80379690_7ab87276
#define D_80379690 D_80379690__func_80379690_7ab87276
#define D_803894F8 D_803894F8__func_80379690_7ab87276
#define D_8038A910 D_8038A910__func_80379690_7ab87276
#define dobjDestroy dobjDestroy__func_80379690_7ab87276
#define camera_delete camera_delete__func_80379690_7ab87276
#define itemHighlightDestroy itemHighlightDestroy__func_80379690_7ab87276
#define func_80379190_Globals func_80379190_Globals__func_80379690_7ab87276
#define func_803794DC_StructA func_803794DC_StructA__func_80379690_7ab87276
#define func_803794DC_StructB func_803794DC_StructB__func_80379690_7ab87276
#define func_80379690_Cam func_80379690_Cam__func_80379690_7ab87276
#define func_80379690_CamB func_80379690_CamB__func_80379690_7ab87276
#define func_80379690_Pos func_80379690_Pos__func_80379690_7ab87276
#define func_80379690_StructA func_80379690_StructA__func_80379690_7ab87276
#define func_80379690_StructB func_80379690_StructB__func_80379690_7ab87276
#define OBJ ((func_803794DC_StructA *)D_8038A900)
typedef struct func_80379190_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} func_80379190_Globals;
extern struct func_80379190_Globals D_801BBBF0;
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
extern func_803794DC_StructA *D_8038A910;
#define OBJ ((func_803794DC_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct func_80379690_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80379690_StructB;

typedef struct func_80379690_StructA {
    u8 pad0[0x30];
    func_80379690_StructB *unk30;
} func_80379690_StructA;

typedef struct func_80379690_Pos {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
} func_80379690_Pos;

typedef struct func_80379690_Cam {
    u8 pad0[0x2C];
    func_80379690_Pos *unk2C;
} func_80379690_Cam;

typedef struct func_80379690_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} func_80379690_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_803894F8[];
extern u8 D_80379690[];
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define GB ((u8 *)&D_801BBBF0)
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))

#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_8038A910
#undef GB
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_80379690_Cam
#undef func_80379690_CamB
#undef func_80379690_Pos
#undef func_80379690_StructA
#undef func_80379690_StructB
#define D_80130E34 D_80130E34__func_80379690_626b9c11
#define D_801BBBF0 D_801BBBF0__func_80379690_626b9c11
#define D_80379690 D_80379690__func_80379690_626b9c11
#define D_8038A910 D_8038A910__func_80379690_626b9c11
#define dobjDestroy dobjDestroy__func_80379690_626b9c11
#define camera_delete camera_delete__func_80379690_626b9c11
#define itemHighlightDestroy itemHighlightDestroy__func_80379690_626b9c11
#define func_80379190_Globals func_80379190_Globals__func_80379690_626b9c11
#define func_803794DC_StructA func_803794DC_StructA__func_80379690_626b9c11
#define func_803794DC_StructB func_803794DC_StructB__func_80379690_626b9c11
#define func_80379690_Cam func_80379690_Cam__func_80379690_626b9c11
#define func_80379690_CamB func_80379690_CamB__func_80379690_626b9c11
#define func_80379690_Pos func_80379690_Pos__func_80379690_626b9c11
#define func_80379690_StructA func_80379690_StructA__func_80379690_626b9c11
#define func_80379690_StructB func_80379690_StructB__func_80379690_626b9c11
#define OBJ ((func_803794DC_StructA *)D_8038A900)
typedef struct func_80379190_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} func_80379190_Globals;
extern struct func_80379190_Globals D_801BBBF0;
typedef struct func_803794DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_803794DC_StructB;
typedef struct func_803794DC_StructA {
    u8 pad0[0x30];
    func_803794DC_StructB *unk30;
} func_803794DC_StructA;
extern func_803794DC_StructA *D_8038A910;
#define OBJ ((func_803794DC_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct func_80379690_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_80379690_StructB;

typedef struct func_80379690_StructA {
    u8 pad0[0x30];
    func_80379690_StructB *unk30;
} func_80379690_StructA;

typedef struct func_80379690_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80379690_Pos;

typedef struct func_80379690_Cam {
    u8 pad0[0x2C];
    func_80379690_Pos *unk2C;
} func_80379690_Cam;

typedef struct func_80379690_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} func_80379690_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_80379690[];
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define GB ((u8 *)&D_801BBBF0)
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))

void func_80379690(s32 arg0, s32 arg1) {
    f32 sp44;
    f32 sp40;
    f32 t;
    f32 u;
    f32 t2;
    f32 u2;

    if (D_8038A910 != NULL) {
        OBJ->unk30->unk12 += 0x80;
        if (D_803889B4 < 0x14) {
            t = (225.0f - OBJ->unk30->unk4) / 10.0f;
            u = (80.0f - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 = OBJ->unk30->unk4 + t;
            OBJ->unk30->unk8 = OBJ->unk30->unk8 + u;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 / 0.85;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C / 0.85;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 / 0.85;
        } else if (D_803889B4 >= 0x33) {
            D_80130E34(CAMB->unk2C, CAMA->unk2C->unk4, CAMA->unk2C->unk8 + 14.0f, CAMA->unk2C->unkC, &sp44, &sp40);
            if (sp44 < 0.0f) {
                sp44 = 0.0f;
            }
            if (sp40 < 0.0f) {
                sp40 = 0.0f;
            }
            t2 = (sp44 - OBJ->unk30->unk4) / 10.0f;
            u2 = (sp40 - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 = OBJ->unk30->unk4 + t2;
            OBJ->unk30->unk8 = OBJ->unk30->unk8 + u2;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 * 0.85;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C * 0.85;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 * 0.85;
        }
    } else {
        gobjDestroy(arg0);
    }
    if (D_803889B4++ >= 0x47) {
        func_8001B204(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        dobjDestroy((s32)D_8038A910);
        itemHighlightDestroy();
        camera_delete(0x10);
        func_80126E88(0xC1);
        gobjDestroy(arg0);
    }
}
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_80379690_Cam
#undef func_80379690_CamB
#undef func_80379690_Pos
#undef func_80379690_StructA
#undef func_80379690_StructB
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))
#define D_80130E34 D_80130E34__func_80379690_7ab87276
#define D_801BBBF0 D_801BBBF0__func_80379690_7ab87276
#define D_80379690 D_80379690__func_80379690_7ab87276
#define D_8038A910 D_8038A910__func_80379690_7ab87276
#define GB ((u8 *)&D_801BBBF0)
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define dobjDestroy dobjDestroy__func_80379690_7ab87276
#define camera_delete camera_delete__func_80379690_7ab87276
#define itemHighlightDestroy itemHighlightDestroy__func_80379690_7ab87276
#define func_80379190_Globals func_80379190_Globals__func_80379690_7ab87276
#define func_803794DC_StructA func_803794DC_StructA__func_80379690_7ab87276
#define func_803794DC_StructB func_803794DC_StructB__func_80379690_7ab87276
#define func_80379690_Cam func_80379690_Cam__func_80379690_7ab87276
#define func_80379690_CamB func_80379690_CamB__func_80379690_7ab87276
#define func_80379690_Pos func_80379690_Pos__func_80379690_7ab87276
#define func_80379690_StructA func_80379690_StructA__func_80379690_7ab87276
#define func_80379690_StructB func_80379690_StructB__func_80379690_7ab87276
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_803894F8
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_80379690_Cam
#undef func_80379690_CamB
#undef func_80379690_Pos
#undef func_80379690_StructA
#undef func_80379690_StructB
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))
#define D_80130E34 D_80130E34__func_80379690_2fa4672d
#define D_801BBBF0 D_801BBBF0__func_80379690_2fa4672d
#define D_80379690 D_80379690__func_80379690_2fa4672d
#define D_803894F8 D_803894F8__func_80379690_2fa4672d
#define D_8038A910 D_8038A910__func_80379690_2fa4672d
#define GB ((u8 *)&D_801BBBF0)
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define dobjDestroy dobjDestroy__func_80379690_2fa4672d
#define camera_delete camera_delete__func_80379690_2fa4672d
#define itemHighlightDestroy itemHighlightDestroy__func_80379690_2fa4672d
#define func_80379190_Globals func_80379190_Globals__func_80379690_2fa4672d
#define func_803794DC_StructA func_803794DC_StructA__func_80379690_2fa4672d
#define func_803794DC_StructB func_803794DC_StructB__func_80379690_2fa4672d
#define func_80379690_Cam func_80379690_Cam__func_80379690_2fa4672d
#define func_80379690_CamB func_80379690_CamB__func_80379690_2fa4672d
#define func_80379690_Pos func_80379690_Pos__func_80379690_2fa4672d
#define func_80379690_StructA func_80379690_StructA__func_80379690_2fa4672d
#define func_80379690_StructB func_80379690_StructB__func_80379690_2fa4672d
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_80388994
#undef D_803894F8
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_803790F0_Struct2
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB
#undef func_80379690_Cam
#undef func_80379690_CamB
#undef func_80379690_Pos
#undef func_80379690_StructA
#undef func_80379690_StructB
#define CAMA (*(func_80379690_Cam **)(GB + 0xE0))
#define CAMB (*(func_80379690_CamB **)(GB + 0xE8))
#define D_80130E34 D_80130E34__func_80379690
#define D_801BBBF0 D_801BBBF0__func_80379690
#define D_80379690 D_80379690__func_80379690
#define D_80388994 D_80388994__func_80379690
#define D_803894F8 D_803894F8__func_80379690
#define D_8038A910 D_8038A910__func_80379690
#define GB ((u8 *)&D_801BBBF0)
#define OBJ ((func_80379690_StructA *)D_8038A910)
#define dobjDestroy dobjDestroy__func_80379690
#define camera_delete camera_delete__func_80379690
#define itemHighlightDestroy itemHighlightDestroy__func_80379690
#define func_803790F0_Struct2 func_803790F0_Struct2__func_80379690
#define func_80379190_Globals func_80379190_Globals__func_80379690
#define func_803794DC_StructA func_803794DC_StructA__func_80379690
#define func_803794DC_StructB func_803794DC_StructB__func_80379690
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef D_801BBBF0
#undef D_80379690
#undef D_80388994
#undef D_803894F8
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef func_803790F0_Struct2
#undef func_80379190_Globals
#undef func_803794DC_StructA
#undef func_803794DC_StructB



/* Readonly constants retained after the last ASM donor became C. */





/* hh-owned-pool func_8037890C 803894FC 80389500 */
/* hh-owned-pool func_80378CD8 80389500 80389510 */
/* hh-owned-pool func_803794DC 80389510 80389514 */
/* hh-owned-pool func_80379690 80389518 80389528 */

/* hh-layout-unit file056/80378340 */
/* hh-placed-function func_80379690 */
