#include "common.h"

s32 demoSetRecordFlag(s32 arg0);
s32 demoSetIndex(u8 arg0);

typedef struct demoJoyInit_Struct {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1[0x16E - 0x1E];
    u16 unk16E;
    u32 unk170;
    u32 unk174;
    u8 pad2[0x17A - 0x178];
    u16 unk17A;
} demoJoyInit_Struct;

extern demoJoyInit_Struct D_801BBBF0;
extern s32 demoSetNextMode(s32 arg0);
extern s32 demoSetMode(s32 arg0);

void demoJoyInit(void) {
    demoSetNextMode(1);
    demoSetMode(0);
    demoSetRecordFlag(0);
    demoSetIndex(0);
    if (D_801BBBF0.unk17A != 0) {
        D_801BBBF0.unk1D = (u8) (D_801BBBF0.unk17A - 1);
        D_801BBBF0.unk17A = 0;
    }
    D_801BBBF0.unk16E = 0;
    D_801BBBF0.unk170 = 0;
    D_801BBBF0.unk174 = 0;
}

extern s8 D_801BBD5A;


u8 demoGetNextMode(void) {
    return D_801BBD5A;
}





s32 demoSetNextMode(s32 arg0) {
    s32 *p = &arg0;
    *p &= 0xFF;
    if (*p < 5) {
        D_801BBD5A = *p;
        return 1;
    }
    return 0;
}


extern u8 D_801BBD5B;

u8 demoGetMode(void) {
    return D_801BBD5B;
}






s32 demoSetMode(s32 arg0) {
    s32 *p;

    p = &arg0;
    *p &= 0xFF;
    if (*p < 5) {
        D_801BBD5B = *p;
        return 1;
    }
    return 0;
}


extern u8 D_801BBD5C;

u8 demoGetRecordFlag(void) {
    return D_801BBD5C;
}






s32 demoSetRecordFlag(s32 arg0) {
    arg0 = *(u32 *)&arg0 & 0xFF;
    if (arg0 < 2) {
        D_801BBD5C = arg0;
        return 1;
    }
    return 0;
}


extern u8 D_801BBD5D;

u8 demoGetIndex(void) {
    return D_801BBD5D;
}



s32 demoSetIndex(u8 arg0) {
    arg0 = arg0 & 0xFF;
    if (arg0 < 4) {
        D_801BBD5D = arg0;
        return 1;
    }
    return 0;
}

extern s32 func_80005204(s32);
extern s32 resFindFile(u16);
extern u16 fileEnsureLoaded(u16);
extern u16 gDemoJoyFiles[];
extern u16 D_80183378[];
extern s32 D_801BBD60;
extern s32 D_801BBD64;

s32 demoJoyLoadData(void) {
    s32 v;
    u16 a;

    v = demoGetNextMode();
    if ((v != 2) && (v != 4)) {
        return 0;
    }
    if (v != 2) {
        if (v == 4) {
            a = D_80183378[demoGetIndex()];
            fileEnsureLoaded(a);
            if (resFindFile(a) == -1) {
                return 0;
            }
            D_801BBD64 = (func_80005204(a) + 0x80000000) | 0x80000000;
        } else {
            goto fail;
        }
    }
    a = gDemoJoyFiles[demoGetIndex()];
    fileEnsureLoaded(a);
    if (resFindFile(a) == -1) {
        return 0;
    }
    D_801BBD60 = (func_80005204(a) + 0x80000000) | 0x80000000;
    goto ok;
fail:
    return 0;
ok:
    return 1;
}


s32 demoJoyIsLoaded(void) {
    s32 r;
    if (D_801BBD60 == 0) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}


typedef struct demoJoyReadPad_Struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad[0x1C - 0xA];
    s32 unk1C;
} demoJoyReadPad_Struct;

typedef struct demoJoyReadPad_Rec {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
} demoJoyReadPad_Rec;

typedef struct demoJoyReadPad_Rec6 {
    u16 w[3];
} demoJoyReadPad_Rec6;

typedef struct demoJoyReadPad_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x30 - 0x14];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
} demoJoyReadPad_Obj;

typedef struct demoJoyReadPad_Holder {
    u8 pad[0x2C];
    demoJoyReadPad_Obj *unk2C;
} demoJoyReadPad_Holder;

#define G_U16(o) (*(u16 *)((u8 *)&D_801BBBF0 + (o)))
#define G_PTR(o) (*(demoJoyReadPad_Holder **)((u8 *)&D_801BBBF0 + (o)))

extern demoJoyReadPad_Struct D_80089474;
extern u8 D_800892B0[];
extern const u8 D_801909F0[];
extern const u8 D_801909FC[];
extern const u8 D_80190A08[];

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern void sndPlay(s32);
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);
extern void camUpFromRoll(s16, s16, s16, s32 *, s32 *, s32 *);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern s32 roomIsTransitionActive(void);
extern void flagAClearAll(void);
extern void flagBClearAll(void);
extern void evtFlagClearAll(void);

#undef G_PTR
#undef G_U16
#define D_80089474 D_80089474__demoJoyReadPad
#define demoJoyReadPad_Holder demoJoyReadPad_Holder__demoJoyReadPad
#define demoJoyReadPad_Obj demoJoyReadPad_Obj__demoJoyReadPad
#define demoJoyReadPad_Rec demoJoyReadPad_Rec__demoJoyReadPad
#define demoJoyReadPad_Rec6 demoJoyReadPad_Rec6__demoJoyReadPad
#define demoJoyReadPad_Struct demoJoyReadPad_Struct__demoJoyReadPad
#define G_PTR(o) (*(demoJoyReadPad_Holder **)((u8 *)&D_801BBBF0 + (o)))
#define G_U16(o) (*(u16 *)((u8 *)&D_801BBBF0 + (o)))

typedef struct demoJoyReadPad_Struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad[0x1C - 0xA];
    s32 unk1C;
} demoJoyReadPad_Struct;

typedef struct demoJoyReadPad_Rec {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 unkB;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
} demoJoyReadPad_Rec;

typedef struct demoJoyReadPad_Rec6 {
    u16 w[3];
} demoJoyReadPad_Rec6;

typedef struct demoJoyReadPad_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x30 - 0x14];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
} demoJoyReadPad_Obj;

typedef struct demoJoyReadPad_Holder {
    u8 pad[0x2C];
    demoJoyReadPad_Obj *unk2C;
} demoJoyReadPad_Holder;

#define G_U16(o) (*(u16 *)((u8 *)&D_801BBBF0 + (o)))
#define G_PTR(o) (*(demoJoyReadPad_Holder **)((u8 *)&D_801BBBF0 + (o)))

extern demoJoyReadPad_Struct D_80089474;

demoJoyReadPad_Struct demoJoyReadPad(void) {
    demoJoyReadPad_Struct s;
    demoJoyReadPad_Rec *rec;
    s16 a;
    s16 b;
    s16 c;
    demoJoyReadPad_Obj *o;

    s = D_80089474;
    if (D_801BBBF0.unk170 != 0) {
        if ((*(u16 *)(D_800892B0 + 0xA8) % 21) < 18) {
            if (G_U16(0x2C) != 5) {
                func_8001B204(0xF, 0x7C, 0x74, D_801909F0);
            } else {
                func_8001B204(0xF, 0x18, 0xD0, D_801909FC);
            }
        } else {
            func_8001B204(0xF, 0, 0, D_80190A08);
        }
        if (roomIsTransitionActive() == 0 && (*(u16 *)(D_800892B0 + 0x1C8) & 0xF000)) {
            G_U16(4) = 0x73;
            func_8012FE50(2, G_U16(4), 1, 1, 2);
            sndPlay(0xA);
        }
        while (1) {
            rec = (demoJoyReadPad_Rec *)(D_801BBBF0.unk16E * 6 + D_801BBBF0.unk170);
            if (rec->unk0 != 0xC00) {
                break;
            }
            if (rec->unk2 == 0) goto c0;
            if (rec->unk2 == 1) goto c1;
            if (rec->unk2 != 2) goto end;
            goto c2;
            c0: {
                flagAClearAll();
                flagBClearAll();
                evtFlagClearAll();
                D_801BBBF0.unk16E = 0;
                goto end;
            }
            c1: {
                flagAClearAll();
                flagBClearAll();
                evtFlagClearAll();
                G_U16(4) = 0x73;
                func_8012FE50(2, G_U16(4), 1, 1, 2);
                G_U16(2) = 1;
                goto end;
            }
            c2: {
                if (G_U16(0x2C) != 5) {
                    G_PTR(0xE0)->unk2C->unk4 = rec->unk6 / 40.0;
                    G_PTR(0xE0)->unk2C->unkC = rec->unk8 / 40.0;
                    G_PTR(0xE0)->unk2C->unk12 = rec->unk4 + (rec->unk5 << 8);
                    camGetRoll(&c);
                    G_PTR(0xE8)->unk2C->unk30 = rec->unkC / 40.0;
                    G_PTR(0xE8)->unk2C->unk38 = rec->unkE / 40.0;
                    G_PTR(0xE8)->unk2C->unk3C = (s16)(rec->unkA + (rec->unkB << 8)) / 40.0;
                    G_PTR(0xE8)->unk2C->unk44 = (s16)(rec->unk10 + (rec->unk11 << 8)) / 40.0;
                }
                if (G_U16(0x2C) != 5) {
                    camGetViewAngles(&a, &b);
                    o = G_PTR(0xE8)->unk2C;
                    camUpFromRoll(a, b, c, &o->unk48, &o->unk4C, &o->unk50);
                }
                D_801BBBF0.unk16E += 2;
            }
        end:
            D_801BBBF0.unk16E++;
        }
        s.unk2 = rec->unk0;
        s.unk4 = rec->unk2;
        s.unk6 = (s8)rec->unk4;
        s.unk8 = (s8)rec->unk5;
        D_801BBBF0.unk16E++;
    }
    return s;
}
#undef G_PTR
#undef G_U16
#undef D_80089474
#undef demoJoyReadPad_Holder
#undef demoJoyReadPad_Obj
#undef demoJoyReadPad_Rec
#undef demoJoyReadPad_Rec6
#undef demoJoyReadPad_Struct
#define G_PTR(o) (*(demoJoyReadPad_Holder **)((u8 *)&D_801BBBF0 + (o)))
#define G_U16(o) (*(u16 *)((u8 *)&D_801BBBF0 + (o)))

extern u16 D_801BBD5E;
extern s32 func_80150584(void);
#define demoGetIndex demoGetIndex__demoJoyRecordFrame
u8 demoGetIndex(void);



void demoJoyRecordFrame(void)
{
    int count = D_801BBD5E;
    u16 *counter;

    if (count == 0) {
        demoGetIndex();
    }
    counter = &D_801BBD5E;
    if (D_801BBD5E % 30 == 0) {
        func_80150584();
    }
    D_801BBD5E = *counter + 1;
}
#undef demoGetIndex


/* Readonly diagnostics, formerly D_80190700.s. */
const u8 D_80190700[0x2F0] =
    "\245\342\241\274\245\267\245\347\245\363\245\342\245\307\245\353\275\351\264\374\262\275\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\342\245\307\245\353\245\321\245\351\245\341\241\274\245\277\275\351\264\374\262\275\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\342\245\307\245\353GOBJ\244\362\245\273\245\303\245\310\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\342\245\307\245\353GOBJ\244\362\276\303\265\356\244\267\244\336\244\267\244\277\n\000"
    "\245\342\241\274\245\267\245\347\245\363\306\260\272\356\n\000"
    "\245\342\241\274\245\267\245\347\245\363\312\344\264\326\n\000"
    "\245\342\241\274\245\267\245\347\245\363\312\344\264\326\n\000"
    "\272\302\311\270\244\362\245\273\245\303\245\310\244\271\244\353 X : %f  Y : %f  Z : %f\n\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\342\245\307\245\353\272\302\311\270\301\375\262\303\n\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "%d\310\326\245\263\245\363\245\310\245\355\241\274\245\351\244\316\277\266\306\260\245\321\245\303\245\257\275\351\264\374\262\275\307\244\314\263\264\260\316\273\241\252\n\000\000\000"
    "\nPattern %d >!\000\000"
    "!\000\000\000"
    ".\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "demojoy : \245\307\245\342\245\342\241\274\245\311\273\376\244\316\245\270\245\347\245\244\245\271\245\306\245\243\245\303\245\257\245\307\241\274\245\277\301\340\272\356\264\330\267\270\275\351\264\374\262\275\n\000\000\000"
    "demojoy : \306\361\260\327\305\331\300\337\304\352\244\362\311\374\265\242\244\267\244\336\244\267\244\277\n\000"
    "\245\327\245\354\245\244\245\344\241\274\245\270\245\347\245\244\245\271\245\306\245\243\245\303\245\257\245\307\241\274\245\277\305\270\263\253\n\000\000\000"
    "\243\262\243\320\315\321\245\327\245\354\245\244\245\344\241\274\245\270\245\347\245\244\245\271\245\306\245\243\245\303\245\257\245\307\241\274\245\277\244\316\243\322\243\317\243\315\245\307\241\274\245\277\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363  RomNo : %d\n\000\000\000"
    "[RomNo : %d] [Address : %xh]\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\245\270\245\347\245\244\245\271\245\306\245\243\245\303\245\257\245\307\241\274\245\277\244\316\243\322\243\317\243\315\245\307\241\274\245\277\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363  RomNo : %d\n\000"
    "[RomNo : %d] [Address : %xh]\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\245\270\245\347\245\244\245\271\245\306\245\243\245\303\245\257\245\307\241\274\245\277\305\270\263\253\275\252\316\273\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_80151B30. */
const u8 D_801909F0[0xC] =
    "DEMO PLAY\000\000";

/* Readonly diagnostics, formerly frozen rodata_80151B30. */
const u8 D_801909FC[0xC] =
    "DEMO PLAY\000\000";

/* Readonly diagnostics, formerly D_80190A08.s. */
const u8 D_80190A08[0x2F8] =
    "\000\000\000\000"
    "demojoy : \275\252\316\273\245\263\241\274\245\311\n\000\000\000"
    "demojoy : \245\325\245\247\241\274\245\311\245\242\245\246\245\310\n\000\000\000"
    "demojoy : \245\327\245\354\245\244\245\344\241\274\244\310\245\253\245\341\245\351\244\316\272\302\311\270\241\242\262\363\305\276\263\321\300\337\304\352\n\000"
    "[DEMOJOY]\000\000\000"
    "DEMOJOY_W demojoy_data%d[] = {\n\000"
    "[DEMOJOY]\000\000\000"
    "    { 0x%x, 0x%x, %d, %d },\000"
    "\t/* %d */\n\000\000"
    "\n\000\000\000"
    "[DEMOJOY]\000\000\000"
    "    { DEMOJOY_CONTROLCODE, DEMOJOY_DATA_SETPOSITION, 0x%x, 0x%x },\n\000"
    "[DEMOJOY]\000\000\000"
    "    { F2DEMOJOYDATA(%f), F2DEMOJOYDATA(%f), (u16)F2DEMOJOYDATA(%f) & 0xff, ((u16)F2DEMOJOYDATA(%f) >> 8) & 0xff },\n\000"
    "[DEMOJOY]\000\000\000"
    "    { F2DEMOJOYDATA(%f), F2DEMOJOYDATA(%f), (u16)F2DEMOJOYDATA(%f) & 0xff, ((u16)F2DEMOJOYDATA(%f) >> 8) & 0xff },\n\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\245\257\245\352\241\274\245\301\245\343\241\274\245\342\241\274\245\311\244\317\244\263\244\263\244\362\304\314\244\351\244\312\244\244\n\000"
    "\302\320\300\357\245\342\241\274\245\311\244\317\244\263\244\263\244\362\304\314\244\351\244\312\244\244\n\000"
    "\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310( %d )\244\267\244\336\244\267\244\277\n\000"
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\245\321\245\351\245\341\241\274\245\277\301\355\275\351\264\374\262\275 by kohira\n\000"
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364 \305\271\306\254\245\321\245\351\245\341\241\274\245\277\301\355\275\351\264\374\262\275 by kohira\n\000\000\000";

/* Readonly diagnostics, formerly D_80190D00.s. */
const u8 D_80190D00[0x8] =
    "SPICA\000\000";

/* Readonly diagnostics, formerly D_80190D08.s. */
const u8 D_80190D08[0x8] =
    "POLLUX\000";

/* Readonly diagnostics, formerly D_80190D10.s. */
const u8 D_80190D10[0x8] =
    "NAOS\000\000\000";

/* Readonly diagnostics, formerly D_80190D18.s. */
const u8 D_80190D18[0xC] =
    "CLONE\241\270MAN\000";

/* Readonly diagnostics, formerly D_80190D24.s. */
const u8 D_80190D24[0x8] =
    "SEGINUS";

/* Readonly diagnostics, formerly D_80190D2C.s. */
const u8 D_80190D2C[0x8] =
    "PROCYON";

/* Readonly diagnostics, formerly D_80190D34.s. */
const u8 D_80190D34[0xC] =
    "KITALPHA\000\000\000";

/* Readonly diagnostics, formerly D_80190D40.s. */
const u8 D_80190D40[0x8] =
    "GOMEISA";

/* Readonly diagnostics, formerly D_80190D48.s. */
const u8 D_80190D48[0x8] =
    "MEKBUDA";

/* Readonly diagnostics, formerly D_80190D50.s. */
const u8 D_80190D50[0x8] =
    "BEID\000\000\000";

/* Readonly diagnostics, formerly D_80190D58.s. */
const u8 D_80190D58[0x10] =
    "CLONE\241\270WOMAN\000\000\000";

/* Readonly diagnostics, formerly D_80190D68.s. */
const u8 D_80190D68[0x8] =
    "DUBHE\000\000";

/* Readonly diagnostics, formerly D_80190D70.s. */
const u8 D_80190D70[0x8] =
    "MUPHRID";

/* Readonly diagnostics, formerly D_80190D78.s. */
const u8 D_80190D78[0x10] =
    "MEN\241\270IN\241\270BLACK\000";

/* Readonly diagnostics, formerly D_80190D88.s. */
const u8 D_80190D88[0x8] =
    "MIRA\000\000\000";

/* Readonly diagnostics, formerly D_80190D90.s. */
const u8 D_80190D90[0x10] =
    "KEVIN\241\270YOUNG\000\000\000";

/* Readonly diagnostics, formerly D_80190DA0.s. */
const u8 D_80190DA0[0x8] =
    "CAPELLA";

/* Readonly diagnostics, formerly D_80190DA8.s. */
const u8 D_80190DA8[0xC] =
    "MUHLIFAIN\000\000";

/* Readonly diagnostics, formerly D_80190DB4.s. */
const u8 D_80190DB4[0x8] =
    "PHERKAD";

/* Readonly diagnostics, formerly D_80190DBC.s. */
const u8 D_80190DBC[0xC] =
    "ALKALUROPS\000";

/* Readonly diagnostics, formerly D_80190DC8.s. */
const u8 D_80190DC8[0x8] =
    "SARGAS\000";

/* Readonly diagnostics, formerly D_80190DD0.s. */
const u8 D_80190DD0[0xC] =
    "CEBALRAI\000\000\000";

/* Readonly diagnostics, formerly D_80190DDC.s. */
const u8 D_80190DDC[0x8] =
    "TEGMINE";

/* Readonly diagnostics, formerly D_80190DE4.s. */
const u8 D_80190DE4[0x8] =
    "ANTARES";

/* Readonly diagnostics, formerly D_80190DEC.s. */
const u8 D_80190DEC[0x8] =
    "RIGEL\000\000";

/* Readonly diagnostics, formerly D_80190DF4.s. */
const u8 D_80190DF4[0x8] =
    "POLARIS";

/* Readonly diagnostics, formerly D_80190DFC.s. */
const u8 D_80190DFC[0x8] =
    "ALGOL\000\000";

/* Readonly diagnostics, formerly D_80190E04.s. */
const u8 D_80190E04[0x8] =
    "CASTOR\000";

/* Readonly diagnostics, formerly D_80190E0C.s. */
const u8 D_80190E0C[0xC] =
    "FOMALHAUT\000\000";

/* Readonly diagnostics, formerly D_80190E18.s. */
const u8 D_80190E18[0x8] =
    "GACRUX\000";

/* Readonly diagnostics, formerly D_80190E20.s. */
const u8 D_80190E20[0x8] =
    "CANOPUS";

/* Readonly diagnostics, formerly D_80190E28.s. */
const u8 D_80190E28[0xC] =
    "COR\241\270CAROLI";

/* Readonly diagnostics, formerly D_80190E34.s. */
const u8 D_80190E34[0xC] =
    "GARY\241\270BROS\000";

/* Readonly diagnostics, formerly D_80190E40.s. */
const u8 D_80190E40[0x8] =
    "ZOSMA\000\000";

/* Readonly diagnostics, formerly D_80190E48.s. */
const u8 D_80190E48[0x8] =
    "MEBSUTA";

/* Readonly diagnostics, formerly D_80190E50.s. */
const u8 D_80190E50[0x10] =
    "JERRY\241\270SILVER\000\000";

/* Readonly diagnostics, formerly D_80190E60.s. */
const u8 D_80190E60[0x10] =
    "ALEX\241\270HUNTER\000\000\000";

/* Readonly diagnostics, formerly D_80190E70.s. */
const u8 D_80190E70[0x8] =
    "MASTER\000";

/* Readonly diagnostics, formerly D_80190E78.s. */
const u8 D_80190E78[0x8] =
    "MI-GOA\000";

/* Readonly diagnostics, formerly D_80190E80.s. */
const u8 D_80190E80[0x8] =
    "MI-GOA\000";

/* Readonly diagnostics, formerly D_80190E88.s. */
const u8 D_80190E88[0x8] =
    "DIAZ\000\000\000";

/* Readonly diagnostics, formerly D_80190E90.s. */
const u8 D_80190E90[0x8] =
    "DIAZ\000\000\000";

/* Readonly diagnostics, formerly D_80190E98.s. */
const u8 D_80190E98[0x10] =
    "JOHNNY\241\270SLATER\000";

/* Readonly diagnostics, formerly D_80190EA8.s. */
const u8 D_80190EA8[0x78] =
    "JOHNNY\241\270SLATER\000\000"
    "\272\243\244\336\244\307\275\320\262\361\244\303\244\277\305\250\244\316\277\364%d \245\271\245\306\241\274\245\270\277\364\n\000\000"
    "enemy 1:%d enemy 2:%d enemy 3:%d enemy 4:%d enemy 5:%d\n\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";

/* Readonly diagnostics, formerly D_80190F20.s. */
const u8 D_80190F20[0x10] =
    "UPPER\241\270R\241\270PUNCH";

/* Readonly diagnostics, formerly D_80190F30.s. */
const u8 D_80190F30[0x10] =
    "UPPER\241\270L\241\270PUNCH";

/* Readonly diagnostics, formerly D_80190F40.s. */
const u8 D_80190F40[0x10] =
    "UPPER\241\270R\241\270HOOK\000";

/* Readonly diagnostics, formerly D_80190F50.s. */
const u8 D_80190F50[0x10] =
    "UPPER\241\270L\241\270HOOK\000";

/* Readonly diagnostics, formerly D_80190F60.s. */
const u8 D_80190F60[0x14] =
    "UPPER\241\270R\241\270UPPERCUT\000";

/* Readonly diagnostics, formerly D_80190F74.s. */
const u8 D_80190F74[0x14] =
    "UPPER\241\270L\241\270UPPERCUT\000";

/* Readonly diagnostics, formerly D_80190F88.s. */
const u8 D_80190F88[0x14] =
    "UPPER\241\270R\241\270BACKBLOW\000";

/* Readonly diagnostics, formerly D_80190F9C.s. */
const u8 D_80190F9C[0x14] =
    "UPPER\241\270L\241\270BACKBLOW\000";

/* Readonly diagnostics, formerly D_80190FB0.s. */
const u8 D_80190FB0[0x10] =
    "MID\241\270R\241\270PUNCH\000\000";

/* Readonly diagnostics, formerly D_80190FC0.s. */
const u8 D_80190FC0[0x10] =
    "MID\241\270L\241\270PUNCH\000\000";

/* Readonly diagnostics, formerly D_80190FD0.s. */
const u8 D_80190FD0[0x10] =
    "MID\241\270R\241\270HOOK\000\000\000";

/* Readonly diagnostics, formerly D_80190FE0.s. */
const u8 D_80190FE0[0x10] =
    "MID\241\270L\241\270HOOK\000\000\000";

/* Readonly diagnostics, formerly D_80190FF0.s. */
const u8 D_80190FF0[0x14] =
    "MID\241\270R\241\270UPPERCUT\000\000\000";

/* Readonly diagnostics, formerly D_80191004.s. */
const u8 D_80191004[0x14] =
    "MID\241\270L\241\270UPPERCUT\000\000\000";

/* Readonly diagnostics, formerly D_80191018.s. */
const u8 D_80191018[0x10] =
    "R\241\270HIGH\241\270KICK\000\000";

/* Readonly diagnostics, formerly D_80191028.s. */
const u8 D_80191028[0x10] =
    "L\241\270HIGH\241\270KICK\000\000";

/* Readonly diagnostics, formerly D_80191038.s. */
const u8 D_80191038[0x10] =
    "R\241\270MIDDLE\241\270KICK";

/* Readonly diagnostics, formerly D_80191048.s. */
const u8 D_80191048[0x10] =
    "L\241\270MIDDLE\241\270KICK";

/* Readonly diagnostics, formerly D_80191058.s. */
const u8 D_80191058[0x10] =
    "R\241\270LOW\241\270KICK\000\000\000";

/* Readonly diagnostics, formerly D_80191068.s. */
const u8 D_80191068[0x10] =
    "L\241\270LOW\241\270KICK\000\000\000";

/* Readonly diagnostics, formerly D_80191078.s. */
const u8 D_80191078[0x14] =
    "R\241\270HIGH\241\270SIDE\241\270KICK";

/* Readonly diagnostics, formerly D_8019108C.s. */
const u8 D_8019108C[0x14] =
    "L\241\270HIGH\241\270SIDE\241\270KICK";

/* Readonly diagnostics, formerly D_801910A0.s. */
const u8 D_801910A0[0x18] =
    "R\241\270MIDDLE\241\270SIDE\241\270KICK\000\000";

/* Readonly diagnostics, formerly D_801910B8.s. */
const u8 D_801910B8[0x18] =
    "L\241\270MIDDLE\241\270SIDE\241\270KICK\000\000";

/* Readonly diagnostics, formerly D_801910D0.s. */
const u8 D_801910D0[0x14] =
    "R\241\270LOW\241\270SIDE\241\270KICK\000";

/* Readonly diagnostics, formerly D_801910E4.s. */
const u8 D_801910E4[0x14] =
    "L\241\270LOW\241\270SIDE\241\270KICK\000";

/* Readonly diagnostics, formerly D_801910F8.s. */
const u8 D_801910F8[0x18] =
    "R\241\270HIGH\241\270FRONT\241\270KICK\000\000\000";

/* Readonly diagnostics, formerly D_80191110.s. */
const u8 D_80191110[0x18] =
    "L\241\270HIGH\241\270FRONT\241\270KICK\000\000\000";

/* Readonly diagnostics, formerly D_80191128.s. */
const u8 D_80191128[0x18] =
    "R\241\270MIDDLE\241\270FRONT\241\270KICK\000";

/* Readonly diagnostics, formerly D_80191140.s. */
const u8 D_80191140[0x18] =
    "L\241\270MIDDLE\241\270FRONT\241\270KICK\000";

/* Readonly diagnostics, formerly D_80191158.s. */
const u8 D_80191158[0x14] =
    "R\241\270LOW\241\270FRONT\241\270KICK";

/* Readonly diagnostics, formerly D_8019116C.s. */
const u8 D_8019116C[0x14] =
    "L\241\270LOW\241\270FRONT\241\270KICK";

/* Readonly diagnostics, formerly D_80191180.s. */
const u8 D_80191180[0x14] =
    "R\241\270BACK\241\270SPIN\241\270KICK";

/* Readonly diagnostics, formerly D_80191194.s. */
const u8 D_80191194[0x14] =
    "L\241\270BACK\241\270SPIN\241\270KICK";

/* Readonly diagnostics, formerly D_801911A8.s. */
const u8 D_801911A8[0xC] =
    "DROPKICK\000\000\000";

/* Readonly diagnostics, formerly D_801911B4.s. */
const u8 D_801911B4[0xC] =
    "TAIL\241\270KICK\000";

/* Readonly diagnostics, formerly D_801911C0.s. */
const u8 D_801911C0[0xC] =
    "TAIL\241\270KICK\000";

/* Readonly diagnostics, formerly D_801911CC.s. */
const u8 D_801911CC[0xC] =
    "NECK\241\270THROW";

/* Readonly diagnostics, formerly D_801911D8.s. */
const u8 D_801911D8[0x8] =
    "TACKLE\000";

/* Readonly diagnostics, formerly D_801911E0.s. */
const u8 D_801911E0[0xC] =
    "ARM\241\270THROW\000";

/* Readonly diagnostics, formerly D_801911EC.s. */
const u8 D_801911EC[0xC] =
    "BODYSLAM\000\000\000";

/* Readonly diagnostics, formerly D_801911F8.s. */
const u8 D_801911F8[0xC] =
    "BRAINBUSTER";

/* Readonly diagnostics, formerly D_80191204.s. */
const u8 D_80191204[0xC] =
    "HEADCRUSH\000\000";

/* Readonly diagnostics, formerly D_80191210.s. */
const u8 D_80191210[0xC] =
    "PILEDRIVER\000";

/* Readonly diagnostics, formerly D_8019121C.s. */
const u8 D_8019121C[0x10] =
    "BRIDGE\241\270SUPLEX\000";

/* Readonly diagnostics, formerly D_8019122C.s. */
const u8 D_8019122C[0xC] =
    "ARM\241\270BAR\000\000\000";

/* Readonly diagnostics, formerly D_80191238.s. */
const u8 D_80191238[0xC] =
    "SIDE\241\270THROW";

/* Readonly diagnostics, formerly D_80191244.s. */
const u8 D_80191244[0x10] =
    "ARMLOCK\241\270THROW\000";

/* Readonly diagnostics, formerly D_80191254.s. */
const u8 D_80191254[0x14] =
    "SHOULDER\241\270BUSTER\000\000\000";

/* Readonly diagnostics, formerly D_80191268.s. */
const u8 D_80191268[0xC] =
    "BACKCRUSHER";

/* Readonly diagnostics, formerly D_80191274.s. */
const u8 D_80191274[0x1C] =
    "LIFT\241\270UP\241\270VERTICAL\241\270DROP\000\000\000";

/* Readonly diagnostics, formerly D_80191290.s. */
const u8 D_80191290[0x10] =
    "PENDULUM\241\270FLIP\000";

/* Readonly diagnostics, formerly D_801912A0.s. */
const u8 D_801912A0[0x10] =
    "KNEE\241\270TWISTER\000\000";

/* Readonly diagnostics, formerly D_801912B0.s. */
const u8 D_801912B0[0x18] =
    "NECK\241\270SCISSORS\241\270WHIP\000\000\000";

/* Readonly diagnostics, formerly D_801912C8.s. */
const u8 D_801912C8[0x18] =
    "HEAD\241\270HANGER\241\270CLUTCH\000\000\000";

/* Readonly diagnostics, formerly D_801912E0.s. */
const u8 D_801912E0[0xC] =
    "HEAD\241\270BUTT\000";

/* Readonly diagnostics, formerly D_801912EC.s. */
const u8 D_801912EC[0x18] =
    "KNEE\241\270CRUCIFIX\241\270HOLD\000\000\000";

/* Readonly diagnostics, formerly D_80191304.s. */
const u8 D_80191304[0x10] =
    "BACK\241\270SUPLEX\000\000\000";

/* Readonly diagnostics, formerly D_80191314.s. */
const u8 D_80191314[0x18] =
    "BACK\241\270BRIDGE\241\270SUPLEX\000\000\000";

/* Readonly diagnostics, formerly D_8019132C.s. */
const u8 D_8019132C[0x14] =
    "BACK\241\270HEAD\241\270CRUSH\000\000";

/* Readonly diagnostics, formerly D_80191340.s. */
const u8 D_80191340[0x14] =
    "RUNNING\241\270HEADLOCK\000\000";

/* Readonly diagnostics, formerly D_80191354.s. */
const u8 D_80191354[0x14] =
    "BACK\241\270NECK\241\270LOCK\000\000\000";

/* Readonly diagnostics, formerly D_80191368.s. */
const u8 D_80191368[0x8] =
    "STOMP\000\000";

/* Readonly diagnostics, formerly D_80191370.s. */
const u8 D_80191370[0x14] =
    "SOCCERBALL\241\270KICK\000\000\000";

/* Readonly diagnostics, formerly D_80191384.s. */
const u8 D_80191384[0xC] =
    "BACK\241\270DROP\000";

/* Readonly diagnostics, formerly D_80191390.s. */
const u8 D_80191390[0xC] =
    "NECK\241\270LOCK\000";

/* Readonly diagnostics, formerly D_8019139C.s. */
const u8 D_8019139C[0x14] =
    "ARM\241\270CRUCIFIX\241\270HOLD";

/* Readonly diagnostics, formerly D_801913B0.s. */
const u8 D_801913B0[0x18] =
    "ARM\241\270AND\241\270NECK\241\270LOCK\000\000\000";

/* Readonly diagnostics, formerly D_801913C8.s. */
const u8 D_801913C8[0xC] =
    "BACKBREAKER";

/* Readonly diagnostics, formerly D_801913D4.s. */
const u8 D_801913D4[0x18] =
    "TOE\241\270AND\241\270FACE\241\270LOCK\000\000\000";

/* Readonly diagnostics, formerly D_801913EC.s. */
const u8 D_801913EC[0x10] =
    "BOSTON\241\270CRAB\000\000\000";

/* Readonly diagnostics, formerly D_801913FC.s. */
const u8 D_801913FC[0x14] =
    "REVERSE\241\270LEG\241\270LOCK\000";

/* Readonly diagnostics, formerly D_80191410.s. */
const u8 D_80191410[0x18] =
    "CHOKE\241\270SLEEPER\241\270HOLD\000\000\000";

/* Readonly diagnostics, formerly D_80191428.s. */
const u8 D_80191428[0x14] =
    "ACHILLES\241\270LEG\241\270LOCK";

/* Readonly diagnostics, formerly D_8019143C.s. */
const u8 D_8019143C[0x18] =
    "FIGURE\241\270FOUR\241\270LEG\241\270LOCK";

/* Readonly diagnostics, formerly D_80191454.s. */
const u8 D_80191454[0x10] =
    "SHARP\241\270SHOOTER\000";

/* Readonly diagnostics, formerly D_80191464.s. */
const u8 D_80191464[0x14] =
    "LEG\241\270DEATH\241\270LOCK\000\000\000";

/* Readonly diagnostics, formerly D_80191478.s. */
const u8 D_80191478[0xC] =
    "KNEE\241\270KICK\000";

/* Readonly diagnostics, formerly D_80191484.s. */
const u8 D_80191484[0x10] =
    "SHOULDER\241\270TOSS\000";

/* Readonly diagnostics, formerly D_80191494.s. */
const u8 D_80191494[0x10] =
    "REVERSAL\241\270ELBOW";

/* Readonly diagnostics, formerly D_801914A4.s. */
const u8 D_801914A4[0x18] =
    "HEAD\241\270KICK\241\270REVERSAL\000\000\000";

/* Readonly diagnostics, formerly D_801914BC.s. */
const u8 D_801914BC[0x10] =
    "KICK\241\270REVERSAL\000";

/* Readonly diagnostics, formerly D_801914CC.s. */
const u8 D_801914CC[0x18] =
    "ROLLING\241\270SAVATE\241\270KICK\000\000";

/* Readonly diagnostics, formerly D_801914E4.s. */
const u8 D_801914E4[0x14] =
    "JUMPING\241\270AXE\241\270KICK\000";

/* Readonly diagnostics, formerly D_801914F8.s. */
const u8 D_801914F8[0x14] =
    "RISING\241\270UPPER\241\270CUT\000";

/* Readonly diagnostics, formerly D_8019150C.s. */
const u8 D_8019150C[0x14] =
    "CHARGED\241\270PUNCH\000\000"
    "\000\000\000";
