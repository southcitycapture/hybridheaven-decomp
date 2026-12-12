#include "common.h"
/* Readonly diagnostics, formerly D_8021A600.s. */
const u8 D_8021A600[0x1B4] =
    "\264\306\273\353\245\355\245\334\245\303\245\310\266\365\303\346\315\321\n\000"
    "\264\306\273\353\245\355\245\334\245\303\245\310\303\317\276\345\315\321\n\000"
    "\245\273\245\363\245\265\241\274\307\372\303\306\n\000\000\000"
    "\305\305\265\244\276\262\n\000"
    "\276\256\267\277\303\317\276\345\264\306\273\353\245\355\245\334\n\000\000\000"
    "\303\346\267\277\266\365\303\346\264\306\273\353\245\355\245\334\n\000\000\000"
    "\302\347\267\277\303\317\276\345\264\306\273\353\245\355\245\334\n\000\000\000"
    "\243\261m\316\251\312\375\244\316\310\242\n\000\000\000\000"
    "\243\262m\316\251\312\375\244\316\310\242\n\000\000\000\000"
    "\243\263m\316\251\312\375\244\316\310\242\n\000\000\000\000"
    "\243\311\243\301\264\306\273\353\245\355\245\334\245\303\245\310\n\000\000\000"
    "\313\300\307\372\303\306\n\000"
    "\245\307\245\243\245\271\245\257\307\372\303\306\n\000\000\000"
    "\310\342\244\316\263\270\243\261m\n\000\000"
    "\302\321\265\327\316\317\312\321\271\271\n\000"
    "\310\342\244\316\263\270\243\262m\n\000\000"
    "\302\321\265\327\316\317\312\321\271\271\n\000"
    "\310\342\244\316\263\270\243\263m\n\000\000"
    "\302\321\265\327\316\317\312\321\271\271\n\000"
    "\307\313\262\365\245\271\245\244\245\303\245\301\n\000\000\000"
    "\241\343\306\247\244\363\244\300\241\344\n\000"
    "\303\317\276\345\315\321\264\306\273\353\245\355\245\334\245\303\245\310\303\345\303\317\n\000"
    "\303\346\267\277\266\365\303\346\264\306\273\353\245\355\245\334\273\304\301\374 : \245\307\245\271\245\310\245\351\245\257\245\310\244\254\271\324\244\357\244\354\244\306\244\244\244\353\244\316\244\307\276\303\265\356\244\267\244\336\244\271\n\000\000\000\000"
    "\241\343\306\247\244\363\244\300\241\344\n\000"
    "\267\342\244\301\315\356\244\310\244\267\244\277\n\000\000";


extern f32 D_801BBF74;
extern f32 D_80217CC8[];
extern f32 D_80217CD4[];
extern f32 D_8021ADBC;
extern f32 D_8021ADC0;
extern f32 D_8021AF28;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);
extern f32 obj054DamageForLevel(u8);
extern f64 D_8021AF18;
extern f64 D_8021AF20;
extern f64 D_8021AF30;
extern f64 D_8021AF38;
extern f64 D_8021AF40;
extern f64 D_8021AF48;
extern f64 D_8021AF50;
extern f64 D_8021AF58;
extern f64 D_8021AF60;
extern f64 D_8021AF68;
extern f64 D_8021AF70;
extern s16 D_80217CAC;
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 randInt(s32);
extern s32 kindGetAddr(s32, s32);
extern s32 doorIsPassing();
extern s32 obj054Spawn(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern s32 obj054OutOfRange(f32, f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern u16 D_80217C70[];
extern u16 roomGetStartRoom(void);
extern u8 gRenderFogOpaDl[];
extern u8 gRenderSilhouetteXluDl[];
extern u8 gGameWork[];
extern u8 D_801BBD76;
extern u8 gObjTintColors[];
extern u8 D_80217A00[];
extern u8 D_80217B00[];
extern u8 D_80217B60[];
extern u8 D_80217C08[];
extern u8 D_80217CA8;
extern u8 gObj054TexFxDl[];
extern u8 gObj054Kind27Dl[];
extern u8 dobjCreateCount(s32, void *, s32, s16);
extern u8 obj054Kind27Destruct[];
extern void *gKindTable[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
extern void obj054AdoptChild(s32, void *);
extern s32 playerShotRemove(s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


struct obj054Kind00Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind00Start_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct obj054Kind00Start_Inner *unk30;
};
struct obj054Kind00Start_Arg1 {
    struct obj054Kind00Start_Outer *o[4];
};
struct obj054Kind00Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x92 - 0x4C];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    s16 unkA0;
    u8 padA2[4];
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
};
struct obj054Kind00Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind15Start_Local;
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind00Start
#define obj054Kind00Start_Arg0 obj054Kind00Start_Arg0__obj054Kind00Start
#define obj054Kind00Start_Arg1 obj054Kind00Start_Arg1__obj054Kind00Start
#define obj054Kind00Start_Inner obj054Kind00Start_Inner__obj054Kind00Start
#define obj054Kind00Start_Local obj054Kind00Start_Local__obj054Kind00Start
#define obj054Kind00Start_Outer obj054Kind00Start_Outer__obj054Kind00Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind00Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj054Kind00Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind00Start_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct obj054Kind00Start_Inner *unk30;
};
struct obj054Kind00Start_Arg1 {
    struct obj054Kind00Start_Outer *o[4];
};
struct obj054Kind00Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x92 - 0x4C];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    s16 unkA0;
    u8 padA2[4];
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
};
struct obj054Kind00Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind15Start_Local;
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
void obj054Kind00Start(struct obj054Kind00Start_Arg0 *arg0, struct obj054Kind00Start_Arg1 *arg1) {
    struct obj054Kind00Start_Local sp30;
    f32 t;

    sp30 = *(struct obj054Kind00Start_Local *)&gSdataModelDobjDesc;
    sp30.unk4 = 0x80000900;
    dobjCreate(arg0, &sp30);
    dobjCreate(arg0, &sp30);
    sp30.unk4 = 0x80000600;
    dobjCreate(arg0, &sp30);
    if (arg0->unkAC & 0x20) {
        sp30.unk4 = 0x80000900;
        dobjCreate(arg0, &sp30);
    }
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 0);
    arg1->o[0]->unk30->unk24 = 0x13;
    arg1->o[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1->o[0]);
    arg1->o[0]->unk30->unk20 = (0.01f);
    t = arg1->o[0]->unk30->unk20;
    arg1->o[0]->unk30->unk1C = t;
    arg1->o[0]->unk30->unk18 = t;
    arg1->o[0]->unk30->unk24 |= 0x400;
    arg1->o[0]->unk30->unk4C = gGameWork[0xF32];
    arg1->o[0]->unk30->unk4D = gGameWork[0xF33];
    arg1->o[0]->unk30->unk4E = gGameWork[0xF34];
    arg1->o[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0xCF, 1);
    arg1->o[1]->unk30->unk24 = 0x13;
    arg1->o[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1->o[1]);
    arg1->o[1]->unk30->unk20 = (0.01f);
    t = arg1->o[1]->unk30->unk20;
    arg1->o[1]->unk30->unk1C = t;
    arg1->o[1]->unk30->unk18 = t;
    arg1->o[1]->unk30->unk24 |= 0x400;
    arg1->o[1]->unk30->unk4C = gGameWork[0xF32];
    arg1->o[1]->unk30->unk4D = gGameWork[0xF33];
    arg1->o[1]->unk30->unk4E = gGameWork[0xF34];
    arg1->o[1]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 2, 0xCF, 5);
    t = (0.01f);
    arg1->o[2]->unk30->unk24 |= 0x100;
    arg1->o[2]->unk30->unk30 = (s32)gRenderSilhouetteXluDl | 0x40000000;
    arg1->o[2]->unk30->unk18 = t;
    arg1->o[2]->unk30->unk1C = t;
    arg1->o[2]->unk30->unk20 = (0.015f);
    arg1->o[2]->unk30->unk48 = 0xFF;
    arg1->o[2]->unk30->unk49 = 0x60;
    arg1->o[2]->unk30->unk4A = 0x20;
    arg1->o[2]->unk30->unk4B = 0x80;
    if (arg0->unkAC & 0x40) {
        arg1->o[2]->unk22 = 0;
    }
    if (arg0->unkAC & 0x20) {
        objSetDobjKindModel(arg0, 3, 0xE2, 0);
        arg1->o[3]->unk30->unk24 |= 0x400;
        arg1->o[3]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
        arg1->o[3]->unk30->unk20 = (0.01f);
        t = arg1->o[3]->unk30->unk20;
        arg1->o[3]->unk30->unk1C = t;
        arg1->o[3]->unk30->unk18 = t;
        arg1->o[3]->unk30->unk4C = gGameWork[0xF32];
        arg1->o[3]->unk30->unk4D = gGameWork[0xF33];
        arg1->o[3]->unk30->unk4E = gGameWork[0xF34];
        arg1->o[3]->unk30->unk4F = gGameWork[0xF35];
    }
    arg0->unk3C = randInt(0x32) + 0x14;
    arg0->unk92 = 0;
    arg0->unkA6 = 0;
    arg0->unkA0 = 0x1C7;
    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
}
#undef gSdataModelDobjDesc
#undef obj054Kind00Start_Arg0
#undef obj054Kind00Start_Arg1
#undef obj054Kind00Start_Inner
#undef obj054Kind00Start_Local
#undef obj054Kind00Start_Outer
#undef obj054Kind15Start_Local


struct obj054Kind01Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind01Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind01Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind01Start_Inner *unk30;
};
struct obj054Kind01Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind01Start
#define randInt randInt__obj054Kind01Start
#define obj054Kind01Start_Arg0 obj054Kind01Start_Arg0__obj054Kind01Start
#define obj054Kind01Start_Inner obj054Kind01Start_Inner__obj054Kind01Start
#define obj054Kind01Start_Local obj054Kind01Start_Local__obj054Kind01Start
#define obj054Kind01Start_Outer obj054Kind01Start_Outer__obj054Kind01Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind01Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj054Kind01Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind01Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind01Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind01Start_Inner *unk30;
};
struct obj054Kind01Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern s32 randInt();
#undef gSdataModelDobjDesc
#undef randInt
#undef obj054Kind01Start_Arg0
#undef obj054Kind01Start_Inner
#undef obj054Kind01Start_Local
#undef obj054Kind01Start_Outer
#undef obj054Kind15Start_Local
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind01Start_5a69144f
#define randInt randInt__obj054Kind01Start_5a69144f
#define obj054Kind01Start_Arg0 obj054Kind01Start_Arg0__obj054Kind01Start_5a69144f
#define obj054Kind01Start_Inner obj054Kind01Start_Inner__obj054Kind01Start_5a69144f
#define obj054Kind01Start_Local obj054Kind01Start_Local__obj054Kind01Start_5a69144f
#define obj054Kind01Start_Outer obj054Kind01Start_Outer__obj054Kind01Start_5a69144f
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind01Start_5a69144f
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
struct obj054Kind01Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind01Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind01Start_Inner *unk30;
};


struct obj054Kind01Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind01Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};
extern s32 randInt();
void obj054Kind01Start(struct obj054Kind01Start_Arg0 *arg0, struct obj054Kind01Start_Outer **arg1) {
    struct obj054Kind01Start_Local loc;

    loc = *(struct obj054Kind01Start_Local *)&gSdataModelDobjDesc;
    loc.unk4 = 0x80000900;
    dobjCreate(arg0, &loc);
    dobjCreate(arg0, &loc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 2);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = (0.01f);
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0xCF, 3);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = (0.01f);
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = gGameWork[0xF32];
    arg1[1]->unk30->unk4D = gGameWork[0xF33];
    arg1[1]->unk30->unk4E = gGameWork[0xF34];
    arg1[1]->unk30->unk4F = gGameWork[0xF35];
    arg0->unk3C = randInt(0x3C) + 10;
    arg0->unk44 = 0.0f;
    arg0->unk40 = mathSinTbl13(arg0->unkA2) * (0.4);
    arg0->unk48 = mathCosTbl13(arg0->unkA2) * (0.4);
}
#undef gSdataModelDobjDesc
#undef randInt
#undef obj054Kind01Start_Arg0
#undef obj054Kind01Start_Inner
#undef obj054Kind01Start_Local
#undef obj054Kind01Start_Outer
#undef obj054Kind15Start_Local
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind01Start
#define randInt randInt__obj054Kind01Start
#define obj054Kind01Start_Arg0 obj054Kind01Start_Arg0__obj054Kind01Start
#define obj054Kind01Start_Inner obj054Kind01Start_Inner__obj054Kind01Start
#define obj054Kind01Start_Local obj054Kind01Start_Local__obj054Kind01Start
#define obj054Kind01Start_Outer obj054Kind01Start_Outer__obj054Kind01Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind01Start
#undef gSdataModelDobjDesc
#undef randInt
#undef obj054Kind01Start_Arg0
#undef obj054Kind01Start_Inner
#undef obj054Kind01Start_Local
#undef obj054Kind01Start_Outer
#undef obj054Kind15Start_Local


typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind03Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind03Start_Inner *unk30;
} obj054Kind03Start_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind03Start_Arg0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind03Start_Local;

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind03Start
#define obj054Kind03Start_Arg0 obj054Kind03Start_Arg0__obj054Kind03Start
#define obj054Kind03Start_Inner obj054Kind03Start_Inner__obj054Kind03Start
#define obj054Kind03Start_Local obj054Kind03Start_Local__obj054Kind03Start
#define obj054Kind03Start_Outer obj054Kind03Start_Outer__obj054Kind03Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind03Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;

typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind03Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind03Start_Inner *unk30;
} obj054Kind03Start_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind03Start_Arg0;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind03Start_Local;

void obj054Kind03Start(obj054Kind03Start_Arg0 *arg0, obj054Kind03Start_Outer **arg1) {
    obj054Kind03Start_Local sp20;

    sp20 = *(obj054Kind03Start_Local *) &gSdataModelDobjDesc;
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) gRenderSilhouetteXluDl | 0x40000000;
    (*arg1)->unk30->unk1C = (0.005f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.022f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
#undef gSdataModelDobjDesc
#undef obj054Kind03Start_Arg0
#undef obj054Kind03Start_Inner
#undef obj054Kind03Start_Local
#undef obj054Kind03Start_Outer
#undef obj054Kind15Start_Local


typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind04Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind04Start_Inner *unk30;
} obj054Kind04Start_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind04Start_Arg0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind04Start_Local;

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind04Start
#define obj054Kind04Start_Arg0 obj054Kind04Start_Arg0__obj054Kind04Start
#define obj054Kind04Start_Inner obj054Kind04Start_Inner__obj054Kind04Start
#define obj054Kind04Start_Local obj054Kind04Start_Local__obj054Kind04Start
#define obj054Kind04Start_Outer obj054Kind04Start_Outer__obj054Kind04Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind04Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind04Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind04Start_Inner *unk30;
} obj054Kind04Start_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind04Start_Arg0;
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind04Start_Local;

void obj054Kind04Start(obj054Kind04Start_Arg0 *arg0, obj054Kind04Start_Outer **arg1) {
    obj054Kind04Start_Local sp20;

    sp20 = *(obj054Kind04Start_Local *) &gSdataModelDobjDesc;
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    kindGetSegAddr(arg0, (u8 *) (*arg1)->unk30 + 0x40, 1, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) gRenderSilhouetteXluDl | 0x40000000;
    (*arg1)->unk30->unk1C = (0.001f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.01f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
#undef gSdataModelDobjDesc
#undef obj054Kind04Start_Arg0
#undef obj054Kind04Start_Inner
#undef obj054Kind04Start_Local
#undef obj054Kind04Start_Outer
#undef obj054Kind15Start_Local


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind05Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind05Start_Inner *unk30;
} obj054Kind05Start_Outer;

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind05Start_Arg0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind05Start_Local;

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind05Start
#define obj054Kind05Start_Arg0 obj054Kind05Start_Arg0__obj054Kind05Start
#define obj054Kind05Start_Inner obj054Kind05Start_Inner__obj054Kind05Start
#define obj054Kind05Start_Local obj054Kind05Start_Local__obj054Kind05Start
#define obj054Kind05Start_Outer obj054Kind05Start_Outer__obj054Kind05Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind05Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind05Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind05Start_Inner *unk30;
} obj054Kind05Start_Outer;

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind05Start_Arg0;
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind05Start_Local;

void obj054Kind05Start(obj054Kind05Start_Arg0 *arg0, obj054Kind05Start_Outer **arg1) {
    obj054Kind05Start_Local sp20;

    sp20 = *(obj054Kind05Start_Local *) &gSdataModelDobjDesc;
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    kindGetSegAddr(arg0, (u8 *) (*arg1)->unk30 + 0x40, 0xC8, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) gRenderSilhouetteXluDl | 0x40000000;
    (*arg1)->unk30->unk1C = (0.005f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.01f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0x64;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
#undef gSdataModelDobjDesc
#undef obj054Kind05Start_Arg0
#undef obj054Kind05Start_Inner
#undef obj054Kind05Start_Local
#undef obj054Kind05Start_Outer
#undef obj054Kind15Start_Local

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind06Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind06Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x8];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind06Start_Inner;
typedef struct {
    u8 pad0[0x30];
    obj054Kind06Start_Inner *unk30;
} obj054Kind06Start_Outer;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind06Start_Arg0;
typedef struct {
    obj054Kind06Start_Outer *unk0;
    obj054Kind06Start_Outer *unk4;
} obj054Kind06Start_Arg1;


#define SETUP(o) o->unk30->unk24 |= 0x400; o->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000; o->unk30->unk18 = 0.01f; o->unk30->unk1C = 0.01f; o->unk30->unk20 = 0.01f; o->unk30->unk4C = gGameWork[0xF32]; o->unk30->unk4D = gGameWork[0xF33]; o->unk30->unk4E = gGameWork[0xF34]; o->unk30->unk4F = gGameWork[0xF35]; o->unk30->unk4 = arg0->unk94; o->unk30->unk8 = arg0->unk98; o->unk30->unkC = arg0->unk9C; o->unk30->unk12 = arg0->unkA2;
void obj054Kind06Start(obj054Kind06Start_Arg0 *arg0, obj054Kind06Start_Arg1 *arg1)
{
    struct obj054Kind15Start_Local sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD2, 0);
    kindGetSegAddr(arg0, &arg1->unk0->unk30->unk40, 0xD2, 3);
    SETUP(arg1->unk0)
    objSetDobjKindModel(arg0, 1, 0xD2, 1);
    SETUP(arg1->unk4)
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xD2, 2);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
}
#undef SETUP
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local

struct obj054Kind07Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind07Start_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x92 - 0x8A];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};
struct obj054Kind07Start_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind07Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind07Start_Struct *unk30;
};

void obj054Kind07Start(struct obj054Kind07Start_Arg0 *arg0, struct obj054Kind07Start_Outer **arg1) {
    struct obj054Kind07Start_Local sp28;
    f32 temp;

    sp28 = *(struct obj054Kind07Start_Local *)&gSdataModelDobjDesc;
    ((s32 *)&sp28)[1] = 0x80000900;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD4, 0);
    (*arg1)->unk30->unk30 = (s32)D_80217A00;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    temp = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = temp;
    (*arg1)->unk30->unk18 = temp;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xC8;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xD4, 1);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    arg0->unk92 =randInt(0x3C) + 0x1E;
    D_80217CAC = 0;
}


struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind15Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind15Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind15Start_Inner *unk30;
};
struct obj054Kind15Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x54];
    s16 unk92;
};


void obj054Kind15Start(void *arg0, struct obj054Kind15Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;
    f32 temp_fv0;
    struct obj054Kind15Start_Inner *temp_v0;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xDA, 0);
    (*arg1)->unk30->unk24 = 0x13;
    (*arg1)->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x400;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    ((struct obj054Kind15Start_Arg0 *) arg0)->unk3C = 0;
    ((struct obj054Kind15Start_Arg0 *) arg0)->unk92 = 0;
}


struct obj054Kind16Start_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind16Start_Struct0 {
    u8 pad0[0x30];
    struct obj054Kind16Start_Struct1 *unk30;
};
struct obj054Kind16Start_Struct2 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
struct obj054Kind16Start_Struct3 {
    struct obj054Kind15Start_Local a;
    s32 b;
};

void obj054Kind16Start(struct obj054Kind16Start_Struct2 *arg0, struct obj054Kind16Start_Struct0 **arg1) {
    struct obj054Kind15Start_Local sp30;
    struct obj054Kind16Start_Struct1 *v1;

    sp30 = gSdataModelDobjDesc;
    sp30.unk4 = 0x80000300;
    dobjCreate(arg0, &sp30);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 4);
    objTexAnimStart(arg0, 1, 3, 2.0f, 0, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = (f32)((f64)randInt(0x32) / (1000.0) + (0.005));
    v1 = (*arg1)->unk30;
    v1->unk20 = v1->unk18;
    (*arg1)->unk30->unk1C = v1->unk18;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xE6;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
}


struct obj054Kind17Start_Struct_I {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind17Start_Struct_O {
    u8 pad0[0x30];
    struct obj054Kind17Start_Struct_I *unk30;
};
struct obj054Kind17Start_Struct_A {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x91 - 0x3E];
    u8 unk91;
    s16 unk92;
    u8 pad94[0xA6 - 0x94];
    s16 unkA6;
    u8 padA8[0xAC - 0xA8];
    u8 unkAC;
};

void obj054Kind17Start(struct obj054Kind17Start_Struct_A *arg0, struct obj054Kind17Start_Struct_O **arg1) {
    struct obj054Kind15Start_Local sp28;
    f32 k;
    f32 f;

    f = 0.0f;
    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate(arg0, &sp28);
    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD7, 0);
    k = (0.009999999776482582f);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[0]->unk30->unk20 = k;
    f = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk1C = f;
    arg1[0]->unk30->unk18 = f;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0xD7, 1);
    k = (0.009999999776482582f);
    arg1[1]->unk30->unk24 |= 0x100;
    arg1[1]->unk30->unk30 = (s32)D_80217B60 | 0x40000000;
    arg1[1]->unk30->unk18 = k;
    arg1[1]->unk30->unk1C = k;
    arg1[1]->unk30->unk20 = k;
    arg1[1]->unk30->unk4B = 0xFF;
    if (arg0->unk91 == 0x11) {
        if (!(arg0->unkAC & 1)) {
            arg1[1]->unk30->unk48 = 0;
            arg1[1]->unk30->unk49 = 0xFF;
            arg1[1]->unk30->unk4A = 0;
        } else {
            arg1[1]->unk30->unk48 = 0xFF;
            arg1[1]->unk30->unk49 = 0xFF;
            arg1[1]->unk30->unk4A = 0;
        }
    } else {
        arg1[1]->unk30->unk48 = 0x80;
        arg1[1]->unk30->unk49 = 0x80;
        arg1[1]->unk30->unk4A = 0xFF;
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unkA6 = 0;
}

typedef struct {
    u8 pad0[4];
    f32 u4;
    f32 u8;
    f32 uC;
    u16 u10;
    u16 u12;
    u16 u14;
    u8 pad16[2];
    f32 u18;
    f32 u1C;
    f32 u20;
    s32 u24;
    u8 pad28[8];
    s32 u30;
    u8 pad34[0x14];
    u8 u48;
    u8 u49;
    u8 u4A;
    u8 u4B;
} obj054Kind18Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind18Start_StructI *u30;
} obj054Kind18Start_StructO;
typedef struct {
    u8 pad0[0x94];
    f32 u94;
    f32 u98;
    f32 u9C;
    u16 uA0;
    u16 uA2;
    u16 uA4;
    u8 padA6[2];
    s32 uA8;
} obj054Kind18Start_StructA;

#define obj054Kind18Start_StructA obj054Kind18Start_StructA__obj054Kind18Start
#define obj054Kind18Start_StructI obj054Kind18Start_StructI__obj054Kind18Start
#define obj054Kind18Start_StructO obj054Kind18Start_StructO__obj054Kind18Start
typedef struct {
    u8 pad0[4];
    f32 u4;
    f32 u8;
    f32 uC;
    u16 u10;
    u16 u12;
    u16 u14;
    u8 pad16[2];
    f32 u18;
    f32 u1C;
    f32 u20;
    s32 u24;
    u8 pad28[8];
    s32 u30;
    u8 pad34[0x14];
    u8 u48;
    u8 u49;
    u8 u4A;
    u8 u4B;
} obj054Kind18Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind18Start_StructI *u30;
} obj054Kind18Start_StructO;
typedef struct {
    u8 pad0[0x94];
    f32 u94;
    f32 u98;
    f32 u9C;
    u16 uA0;
    u16 uA2;
    u16 uA4;
    u8 padA6[2];
    s32 uA8;
} obj054Kind18Start_StructA;

void obj054Kind18Start(obj054Kind18Start_StructA *arg0, obj054Kind18Start_StructO **arg1) {
    struct obj054Kind15Start_Local sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD7, 1);
    (*arg1)->u30->u24 |= 0x100;
    (*arg1)->u30->u30 = (s32)D_80217B60 | 0x40000000;
    (*arg1)->u30->u4 = arg0->u94;
    (*arg1)->u30->u8 = arg0->u98;
    (*arg1)->u30->uC = arg0->u9C;
    (*arg1)->u30->u10 = arg0->uA0;
    (*arg1)->u30->u12 = arg0->uA2;
    (*arg1)->u30->u14 = arg0->uA4;
    (*arg1)->u30->u18 = 0.00999999978f;
    (*arg1)->u30->u1C = 0.00999999978f;
    (*arg1)->u30->u20 = 0.00999999978f;
    if (arg0->uA8 == 0) {
        (*arg1)->u30->u48 = 0;
    } else {
        (*arg1)->u30->u48 = 0xFF;
    }
    if (arg0->uA8 == 0) {
        (*arg1)->u30->u49 = 0xFF;
    } else {
        (*arg1)->u30->u49 = 0;
    }
    (*arg1)->u30->u4A = 0;
    (*arg1)->u30->u4B = 0xC0;
}
#undef obj054Kind18Start_StructA
#undef obj054Kind18Start_StructI
#undef obj054Kind18Start_StructO


void obj054Kind19Start(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct { s32 w[4]; } obj054Kind20Start_Struct;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj054Kind20Start_Inner;
typedef struct { u8 pad0[0x30]; obj054Kind20Start_Inner *unk30; } obj054Kind20Start_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
} obj054Kind20Start_Arg0;

void obj054Kind20Start(obj054Kind20Start_Arg0 *arg0, obj054Kind20Start_Outer **arg1) {
    obj054Kind20Start_Struct sp;
    sp = *(obj054Kind20Start_Struct *)&gSdataModelDobjDesc;
    sp.w[1] = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD0, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.009999999776482582f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.032999999821186066f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC8;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind21Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind21Start_StructI *unk30;
} obj054Kind21Start_StructO;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind21Start_StructA;

void obj054Kind21Start(obj054Kind21Start_StructA *arg0, obj054Kind21Start_StructO **arg1) {
    struct obj054Kind15Start_Local sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 1, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80217B00 | 0x40000000;
    (*arg1)->unk30->unk1C = (0.0010000000474974513f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC8;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind22Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind22Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


typedef struct obj054Kind22Start_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind22Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind22Start_StructI *unk30;
} obj054Kind22Start_StructM;
typedef struct {
    obj054Kind22Start_StructM *unk0;
    obj054Kind22Start_StructM *unk4;
} obj054Kind22Start_StructO;
typedef struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    u8 pad78[0x84 - 0x78];
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x92 - 0x8A];
    u16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind22Start_Struct;

void obj054Kind22Start(obj054Kind22Start_Struct *arg0, obj054Kind22Start_StructO *arg1)
{
  struct obj054Kind15Start_Local sp28;
  sp28 = gSdataModelDobjDesc;
  sp28.unk4 = 0x80000900;
  dobjCreate(arg0, &sp28);
  sp28.unk4 = 0x80000900;
  dobjCreate(arg0, &sp28);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0xD8, 1);
 arg1->unk0->unk30->unk24 = (s32) arg1->unk0->unk30->unk24 | 0x400; arg1->unk0->unk30->unk30 = ((u32) gRenderFogOpaDl) | 0x40000000; arg1->unk0->unk30->unk4 = arg0->unk94; arg1->unk0->unk30->unk8 = arg0->unk98; arg1->unk0->unk30->unkC = arg0->unk9C; arg1->unk0->unk30->unk10 = 0; arg1->unk0->unk30->unk12 = arg0->unkA2; arg1->unk0->unk30->unk14 = 0; arg1->unk0->unk30->unk18 = 0.01f; arg1->unk0->unk30->unk1C = 0.01f; arg1->unk0->unk30->unk20 = 0.01f; arg1->unk0->unk30->unk4C = gGameWork[0xF32]; arg1->unk0->unk30->unk4D = gGameWork[0xF33]; arg1->unk0->unk30->unk4E = gGameWork[0xF34]; arg1->unk0->unk30->unk4F = gGameWork[0xF35]; objSetDobjKindModel(arg0, 1, 0xD8, 0); arg1->unk4->unk30->unk24 |= 0x400; arg1->unk4->unk30->unk30 = ((u32) gRenderFogOpaDl) | 0x40000000; arg1->unk4->unk30->unk4 = arg0->unk94;
  arg1->unk4->unk30->unk8 = arg0->unk98 + 6.0f;
  arg1->unk4->unk30->unkC = arg0->unk9C;
  arg1->unk4->unk30->unk10 = 0;
  arg1->unk4->unk30->unk12 = arg0->unkA2;
  arg1->unk4->unk30->unk14 = 0;
  arg1->unk4->unk30->unk18 = 0.01f;
  arg1->unk4->unk30->unk1C = 0.01f;
  arg1->unk4->unk30->unk20 = 0.01f;
  arg1->unk4->unk30->unk4C = gGameWork[0xF32];
  arg1->unk4->unk30->unk4D = gGameWork[0xF33];
  arg1->unk4->unk30->unk4E = gGameWork[0xF34];
  arg1->unk4->unk30->unk4F = gGameWork[0xF35];
  arg0->unk2C |= 0x800;
  arg0->unk74 = kindGetAddr(0xD8, 2);
  arg0->unk84 = 0;
  arg0->unk88 = 0;
  arg0->unk3C = 0;
  arg0->unk92 = 0;
  arg0->unk86 = arg0->unkA2;
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind23Start_Inner;
typedef struct {
    u8 pad0[0x30];
    obj054Kind23Start_Inner *unk30;
} obj054Kind23Start_Outer;
typedef struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xAC - 0xA0];
    u8 unkAC;
} obj054Kind23Start_Arg0;

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind23Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind23Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


typedef struct obj054Kind23Start_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind23Start_StructInner;

typedef struct obj054Kind23Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind23Start_StructInner *unk30;
} obj054Kind23Start_StructOuter;

typedef struct obj054Kind23Start_StructArg0 {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xAC - 0xA0];
    u8 unkAC;
} obj054Kind23Start_StructArg0;

void obj054Kind23Start(obj054Kind23Start_StructArg0 *arg0, obj054Kind23Start_StructOuter **arg1) {
    struct obj054Kind15Start_Local sp38;
    obj054Kind23Start_StructInner *model;
    f32 k;
    f32 x;
    f32 y;

    sp38 = gSdataModelDobjDesc;
    sp38.unk4 = 0x80000900;
    dobjCreate(arg0, &sp38);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD1, 0);
    k = 0.00999999978f;
    model = (*arg1)->unk30;
    model->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk20 = k;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    if (arg0->unkAC & 1) {
        arg0->unk90 = 9;
    }
    arg0->unk92 = 0;
    x = arg0->unk94;
    y = arg0->unk98;
    sndPlayAtRange(x, y, arg0->unk9C, 400.0f, 0x316);
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local



#define B_801BBBF0 B_801BBBF0__obj054Kind24Start
#define D_80006214 D_80006214__obj054Kind24Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind24Start
#define D_8021A840 D_8021A840__obj054Kind24Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind24Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


struct obj054Kind24Start_StructInner {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj054Kind24Start_StructOuter {
    u8 pad0[0x30];
    struct obj054Kind24Start_StructInner *unk30;
};

struct obj054Kind24Start_StructArg1 {
    struct obj054Kind24Start_StructOuter *o[4];
};

struct obj054Kind24Start_StructArg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    s16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    u8 pad78[0x92 - 0x78];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
};

extern f32 D_8021A840;
extern u8 B_801BBBF0[];
extern s32 D_80006214(void *);

void obj054Kind24Start(struct obj054Kind24Start_StructArg0 *arg0, struct obj054Kind24Start_StructArg1 *arg1) {
    struct obj054Kind15Start_Local local;

    local = gSdataModelDobjDesc;
    local.unk4 = 0x80000900;
    dobjCreate(arg0, &local);
    if (!(arg0->unkAC & 0x10)) {
        local.unk4 = 0x80000600;
        dobjCreate(arg0, &local);
    }
    D_80006214(arg0);
    arg1->o[0]->unk30->unk24 = 0x400 | arg1->o[0]->unk30->unk24;
    arg1->o[0]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1->o[0]->unk30->unk10 = arg0->unkA0;
    arg1->o[0]->unk30->unk12 = arg0->unkA2;
    arg1->o[0]->unk30->unk14 = arg0->unkA4;
    arg1->o[0]->unk30->unk18 = 0.01f;
    arg1->o[0]->unk30->unk1C = 0.01f;
    arg1->o[0]->unk30->unk20 = 0.01f;
    arg1->o[0]->unk30->unk4C = B_801BBBF0[0xF32];
    arg1->o[0]->unk30->unk4D = B_801BBBF0[0xF33];
    arg1->o[0]->unk30->unk4E = B_801BBBF0[0xF34];
    arg1->o[0]->unk30->unk4F = B_801BBBF0[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        objSetDobjKindModel(arg0, 0, 0xDE, 0);
        objSetDobjKindModel(arg0, 1, 0xDE, 1);
        arg1->o[1]->unk30->unk24 |= 0x100;
        arg1->o[1]->unk30->unk30 = (s32)D_80217B60 | 0x40000000;
        arg1->o[1]->unk30->unk10 = arg0->unkA0;
        arg1->o[1]->unk30->unk12 = arg0->unkA2;
        arg1->o[1]->unk30->unk14 = arg0->unkA4;
        arg1->o[1]->unk30->unk18 = 0.01f;
        arg1->o[1]->unk30->unk1C = 0.01f;
        arg1->o[1]->unk30->unk20 = 0.01f;
        arg1->o[1]->unk30->unk48 = 0xFF;
        arg1->o[1]->unk30->unk49 = 0;
        arg1->o[1]->unk30->unk4A = 0;
        arg1->o[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = kindGetAddr(0xDE, 2);
    } else {
        objSetDobjKindModel(arg0, 0, 0xDB, 0);
        arg0->unk74 = kindGetAddr(0xDB, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
#undef B_801BBBF0
#undef D_80006214
#undef gSdataModelDobjDesc
#undef D_8021A840
#undef obj054Kind15Start_Local



#define B_801BBBF0 B_801BBBF0__obj054Kind25Start
#define D_80006214 D_80006214__obj054Kind25Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind25Start
#define D_8021A84C D_8021A84C__obj054Kind25Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind25Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


struct obj054Kind25Start_StructInner {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj054Kind25Start_StructOuter {
    u8 pad0[0x30];
    struct obj054Kind25Start_StructInner *unk30;
};

struct obj054Kind25Start_StructArg1 {
    struct obj054Kind25Start_StructOuter *o[4];
};

struct obj054Kind25Start_StructArg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    s16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    u8 pad78[0x92 - 0x78];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
};

extern f32 D_8021A84C;
extern u8 B_801BBBF0[];
extern s32 D_80006214(void *);

void obj054Kind25Start(struct obj054Kind25Start_StructArg0 *arg0, struct obj054Kind25Start_StructArg1 *arg1) {
    struct obj054Kind15Start_Local local;

    local = gSdataModelDobjDesc;
    local.unk4 = 0x80000900;
    dobjCreate(arg0, &local);
    if (!(arg0->unkAC & 0x10)) {
        local.unk4 = 0x80000600;
        dobjCreate(arg0, &local);
    }
    D_80006214(arg0);
    arg1->o[0]->unk30->unk24 = 0x400 | arg1->o[0]->unk30->unk24;
    arg1->o[0]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1->o[0]->unk30->unk10 = arg0->unkA0;
    arg1->o[0]->unk30->unk12 = arg0->unkA2;
    arg1->o[0]->unk30->unk14 = arg0->unkA4;
    arg1->o[0]->unk30->unk18 = 0.01f;
    arg1->o[0]->unk30->unk1C = 0.01f;
    arg1->o[0]->unk30->unk20 = 0.01f;
    arg1->o[0]->unk30->unk4C = B_801BBBF0[0xF32];
    arg1->o[0]->unk30->unk4D = B_801BBBF0[0xF33];
    arg1->o[0]->unk30->unk4E = B_801BBBF0[0xF34];
    arg1->o[0]->unk30->unk4F = B_801BBBF0[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        objSetDobjKindModel(arg0, 0, 0xDF, 0);
        objSetDobjKindModel(arg0, 1, 0xDF, 1);
        arg1->o[1]->unk30->unk24 |= 0x100;
        arg1->o[1]->unk30->unk30 = (s32)D_80217B60 | 0x40000000;
        arg1->o[1]->unk30->unk10 = arg0->unkA0;
        arg1->o[1]->unk30->unk12 = arg0->unkA2;
        arg1->o[1]->unk30->unk14 = arg0->unkA4;
        arg1->o[1]->unk30->unk18 = 0.01f;
        arg1->o[1]->unk30->unk1C = 0.01f;
        arg1->o[1]->unk30->unk20 = 0.01f;
        arg1->o[1]->unk30->unk48 = 0xFF;
        arg1->o[1]->unk30->unk49 = 0;
        arg1->o[1]->unk30->unk4A = 0;
        arg1->o[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = kindGetAddr(0xDF, 2);
    } else {
        objSetDobjKindModel(arg0, 0, 0xDC, 0);
        arg0->unk74 = kindGetAddr(0xDC, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
#undef B_801BBBF0
#undef D_80006214
#undef gSdataModelDobjDesc
#undef D_8021A84C
#undef obj054Kind15Start_Local

#define D_80006214 D_80006214__obj054Kind26Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind26Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind26Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


struct obj054Kind26Start_StructInner {
    u8 pad0[0x10];
    u16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct obj054Kind26Start_StructOuter {
    u8 pad0[0x30];
    struct obj054Kind26Start_StructInner *unk30;
};
struct obj054Kind26Start_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    s16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x1A];
    s16 unk92;
    u8 pad94[0xC];
    u16 unkA0, unkA2, unkA4;
    u8 padA6[6];
    u8 unkAC;
};
extern s32 D_80006214(void *);

void obj054Kind26Start(struct obj054Kind26Start_StructArg *arg0, struct obj054Kind26Start_StructOuter **arg1) {
    struct obj054Kind15Start_Local sp20 = gSdataModelDobjDesc;

    sp20.unk4 = 0x80000900;
    dobjCreate(arg0, &sp20);
    if (!(arg0->unkAC & 0x10)) {
        sp20.unk4 = 0x80000600;
        dobjCreate(arg0, &sp20);
    }
    D_80006214(arg0);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    arg1[0]->unk30->unk10 = arg0->unkA0;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[0]->unk30->unk14 = arg0->unkA4;
    arg1[0]->unk30->unk18 = 0.01f;
    arg1[0]->unk30->unk1C = 0.01f;
    arg1[0]->unk30->unk20 = 0.01f;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        objSetDobjKindModel(arg0, 0, 0xE0, 0);
        objSetDobjKindModel(arg0, 1, 0xE0, 1);
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk30 = (s32) D_80217B60 | 0x40000000;
        arg1[1]->unk30->unk10 = arg0->unkA0;
        arg1[1]->unk30->unk12 = arg0->unkA2;
        arg1[1]->unk30->unk14 = arg0->unkA4;
        arg1[1]->unk30->unk18 = 0.01f;
        arg1[1]->unk30->unk1C = 0.01f;
        arg1[1]->unk30->unk20 = 0.01f;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0;
        arg1[1]->unk30->unk4A = 0;
        arg1[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = kindGetAddr(0xE0, 2);
    } else {
        objSetDobjKindModel(arg0, 0, 0xDD, 0);
        arg0->unk74 = kindGetAddr(0xDD, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
#undef D_80006214
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local

struct obj054Kind32Start_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind32Start_Struct2 {
    u8 pad0[0x30];
    struct obj054Kind32Start_Struct1 *unk30;
};
struct obj054Kind32Start_Struct3 {
    struct obj054Kind32Start_Struct2 *unk0;
    struct obj054Kind32Start_Struct2 *unk4;
};
struct obj054Kind32Start_Struct4 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
};
struct obj054Kind32Start_Struct6 {
    s32 a, b, c, d;
};
struct obj054Kind32Start_Struct5 {
    s32 a, b, c;
};

#define obj054Kind32Start_Struct1 obj054Kind32Start_Struct1__obj054Kind32Start
#define obj054Kind32Start_Struct2 obj054Kind32Start_Struct2__obj054Kind32Start
#define obj054Kind32Start_Struct3 obj054Kind32Start_Struct3__obj054Kind32Start
#define obj054Kind32Start_Struct4 obj054Kind32Start_Struct4__obj054Kind32Start
#define obj054Kind32Start_Struct5 obj054Kind32Start_Struct5__obj054Kind32Start
#define obj054Kind32Start_Struct6 obj054Kind32Start_Struct6__obj054Kind32Start
struct obj054Kind32Start_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind32Start_Struct2 {
    u8 pad0[0x30];
    struct obj054Kind32Start_Struct1 *unk30;
};
struct obj054Kind32Start_Struct3 {
    struct obj054Kind32Start_Struct2 *unk0;
    struct obj054Kind32Start_Struct2 *unk4;
};
struct obj054Kind32Start_Struct4 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
};
struct obj054Kind32Start_Struct6 {
    s32 a, b, c, d;
};
struct obj054Kind32Start_Struct5 {
    s32 a, b, c;
};

void obj054Kind32Start(struct obj054Kind32Start_Struct4 *arg0, struct obj054Kind32Start_Struct3 *arg1)
{
  struct obj054Kind32Start_Struct6 sp;
  sp = *((struct obj054Kind32Start_Struct6 *) (&gSdataModelDobjDesc));
  sp.b = 0x80000400;
  dobjCreate(arg0, &sp);
  sp.b = 0x80000400;
  dobjCreate(arg0, &sp);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 1, 0xE1, 0);
  arg1->unk4->unk30->unk24 |= 0x300;
 arg1->unk4->unk30->unk30 = ((s32) D_80217C08) | 0x40000000; arg1->unk4->unk30->unk4 = arg0->unk94; arg1->unk4->unk30->unk8 = arg0->unk98; arg1->unk4->unk30->unkC = arg0->unk9C; arg1->unk4->unk30->unk10 = 0; arg1->unk4->unk30->unk12 = arg0->unkA2; arg1->unk4->unk30->unk14 = arg0->unkA4; arg1->unk4->unk30->unk18 = 0.00999999978f; arg1->unk4->unk30->unk1C = 0.00999999978f; arg1->unk4->unk30->unk20 = 0.00999999978f; arg1->unk4->unk30->unk48 = 0xFF; arg1->unk4->unk30->unk49 = 0xFF; arg1->unk4->unk30->unk4A = 0xFF; arg1->unk4->unk30->unk4B = 0xC8; arg1->unk4->unk30->unk4C = 0; arg1->unk4->unk30->unk4D = 0; arg1->unk4->unk30->unk4E = 0xFF; objSetDobjKindModel(arg0, 0, 0xE1, 1); arg1->unk0->unk30->unk24 |= 0x300; arg1->unk0->unk30->unk30 = ((s32) D_80217C08) | 0x40000000;
  arg1->unk0->unk30->unk4 = arg0->unk94;
  arg1->unk0->unk30->unk8 = arg0->unk98;
  arg1->unk0->unk30->unkC = arg0->unk9C;
  arg1->unk0->unk30->unk10 = 0;
  arg1->unk0->unk30->unk12 = arg0->unkA2;
  arg1->unk0->unk30->unk14 = arg0->unkA4;
  arg1->unk0->unk30->unk18 = 0.00999999978f;
  arg1->unk0->unk30->unk1C = 0.00999999978f;
  arg1->unk0->unk30->unk20 = 0.00999999978f;
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0;
  arg1->unk0->unk30->unk4A = 0;
  arg1->unk0->unk30->unk4B = 0xFF;
  arg1->unk0->unk30->unk4C = 0x80;
  arg1->unk0->unk30->unk4D = 0;
  arg1->unk0->unk30->unk4E = 0;
  if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk94, arg0->unk98 - 2.0, arg0->unk9C) == 0)
  {
    arg0->unkA4 = 0x1000;
  }
  arg0->unk3C = 0;
  arg0->unkA6 = randInt(0xA3);
}
#undef obj054Kind32Start_Struct1
#undef obj054Kind32Start_Struct2
#undef obj054Kind32Start_Struct3
#undef obj054Kind32Start_Struct4
#undef obj054Kind32Start_Struct5
#undef obj054Kind32Start_Struct6

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind33Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind33Start
#define obj054Kind35Start_Inner obj054Kind35Start_Inner__obj054Kind33Start
#define obj054Kind35Start_Outer obj054Kind35Start_Outer__obj054Kind33Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
struct obj054Kind35Start_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind35Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind35Start_Inner *unk30;
};

struct obj054Kind33Start_StructArg {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};

void obj054Kind33Start(struct obj054Kind33Start_StructArg *arg0, struct obj054Kind35Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.unk4 = 0x80000900;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xE2, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    (*arg1)->unk30->unk18 = 0.01f;
    (*arg1)->unk30->unk1C = 0.01f;
    (*arg1)->unk30->unk20 = 0.01f;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    arg0->unk3C = 0;
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local
#undef obj054Kind35Start_Inner
#undef obj054Kind35Start_Outer



#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind34Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind34Start
#define obj054Kind35Start_Inner obj054Kind35Start_Inner__obj054Kind34Start
#define obj054Kind35Start_Outer obj054Kind35Start_Outer__obj054Kind34Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
struct obj054Kind35Start_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind35Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind35Start_Inner *unk30;
};



struct obj054Kind34Start_StructArg {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
};

void obj054Kind34Start(struct obj054Kind34Start_StructArg *arg0, struct obj054Kind35Start_Outer **arg1) {
    struct obj054Kind15Start_Local local;

    local = gSdataModelDobjDesc;
    local.unk4 = 0x80000900;
    dobjCreate(arg0, &local);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xE3, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    (*arg1)->unk30->unk18 = 0.01f;
    (*arg1)->unk30->unk1C = 0.01f;
    (*arg1)->unk30->unk20 = 0.01f;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    arg0->unk3C = 0;
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local
#undef obj054Kind35Start_Inner
#undef obj054Kind35Start_Outer


struct obj054Kind35Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj054Kind35Start_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj054Kind35Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind35Start_Inner *unk30;
};

struct obj054Kind35Start_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u8 padA4[0xA8 - 0xA4];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
};


void obj054Kind35Start(struct obj054Kind35Start_Arg0 *arg0, struct obj054Kind35Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;
    s32 temp_v1;
    f32 temp_f0;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xE4, 0);
    temp_f0 = (0.009999999776482582f);
    (*arg1)->unk30->unk24 = (s32) ((*arg1)->unk30->unk24 | 0x400);
    (*arg1)->unk30->unk30 = (s32) ((s32) gRenderFogOpaDl | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = temp_f0;
    (*arg1)->unk30->unk1C = temp_f0;
    (*arg1)->unk30->unk20 = temp_f0;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    arg0->unk2C = (s32) (arg0->unk2C | 0x800);
    arg0->unk74 = kindGetAddr(0xE4, 1);
    temp_v1 = arg0->unkA8;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    if (temp_v1 != 0) {
        arg0->unkB0 = temp_v1;
    }
    arg0->unk3C = 0;
}


struct obj054Kind36Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj054Kind36Start_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj054Kind36Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind36Start_Inner *unk30;
};

struct obj054Kind36Start_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u8 padA4[0xA8 - 0xA4];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
};


void obj054Kind36Start(struct obj054Kind36Start_Arg0 *arg0, struct obj054Kind36Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;
    s32 temp_v1;
    f32 temp_f0;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xE5, 0);
    temp_f0 = (0.009999999776482582f);
    (*arg1)->unk30->unk24 = (s32) ((*arg1)->unk30->unk24 | 0x400);
    (*arg1)->unk30->unk30 = (s32) ((s32) gRenderFogOpaDl | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = temp_f0;
    (*arg1)->unk30->unk1C = temp_f0;
    (*arg1)->unk30->unk20 = temp_f0;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    arg0->unk2C = (s32) (arg0->unk2C | 0x800);
    arg0->unk74 = kindGetAddr(0xE5, 1);
    temp_v1 = arg0->unkA8;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    if (temp_v1 != 0) {
        arg0->unkB0 = temp_v1;
    }
    arg0->unk3C = 0;
}


struct obj054Kind37Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj054Kind37Start_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj054Kind37Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind37Start_Inner *unk30;
};

struct obj054Kind37Start_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x74 - 0x3E];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x94 - 0x8A];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
    u8 padA4[0xA8 - 0xA4];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
};


void obj054Kind37Start(struct obj054Kind37Start_Arg0 *arg0, struct obj054Kind37Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;
    s32 temp_v1;
    f32 temp_f0;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xE6, 0);
    temp_f0 = (0.009999999776482582f);
    (*arg1)->unk30->unk24 = (s32) ((*arg1)->unk30->unk24 | 0x400);
    (*arg1)->unk30->unk30 = (s32) ((s32) gRenderFogOpaDl | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = temp_f0;
    (*arg1)->unk30->unk1C = temp_f0;
    (*arg1)->unk30->unk20 = temp_f0;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    arg0->unk2C = (s32) (arg0->unk2C | 0x800);
    arg0->unk74 = kindGetAddr(0xE6, 1);
    temp_v1 = arg0->unkA8;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    if (temp_v1 != 0) {
        arg0->unkB0 = temp_v1;
    }
    arg0->unk3C = 0;
}



#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind38Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind38Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


struct obj054Kind38Start_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind38Start_StructOuter {
    struct obj054Kind38Start_StructInner *unk30_pad[0x30 / 4];
};
struct obj054Kind38Start_StructItem {
    u8 pad0[0x30];
    struct obj054Kind38Start_StructInner *unk30;
};
struct obj054Kind38Start_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[2];
    s32 unkA8;
};

void obj054Kind38Start(struct obj054Kind38Start_StructArg0 *arg0, struct obj054Kind38Start_StructItem **arg1)
{
  {
    struct obj054Kind15Start_Local sp20 = gSdataModelDobjDesc;
    sp20.unk4 = 0x80000900;
    dobjCreate(arg0, &sp20);
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
  }
  {
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0xE7, 0);
  arg1[0]->unk30->unk24 |= 0x400;
  arg1[0]->unk30->unk30 = ((s32) gRenderFogOpaDl) | 0x40000000;
  arg1[0]->unk30->unk4 = arg0->unk94;
  arg1[0]->unk30->unk8 = arg0->unk98;
  arg1[0]->unk30->unkC = arg0->unk9C;
  arg1[0]->unk30->unk10 = arg0->unkA0;
  arg1[0]->unk30->unk12 = arg0->unkA2;
  arg1[0]->unk30->unk14 = arg0->unkA4;
  arg1[0]->unk30->unk18 = 0.01f;
  arg1[0]->unk30->unk1C = 0.01f;
  arg1[0]->unk30->unk20 = 0.01f;
  arg1[0]->unk30->unk4C = gGameWork[0xF32];
  arg1[0]->unk30->unk4D = gGameWork[0xF33];
  arg1[0]->unk30->unk4E = gGameWork[0xF34];
  arg1[0]->unk30->unk4F = gGameWork[0xF35];
  objSetDobjKindModel(arg0, 1, 0xE7, 1);
  arg1[1]->unk30->unk24 |= 0x100;
  arg1[1]->unk30->unk30 = ((s32) D_80217B60) | 0x40000000;
  arg1[1]->unk30->unk4 = arg0->unk94;
  arg1[1]->unk30->unk8 = arg0->unk98;
  arg1[1]->unk30->unkC = arg0->unk9C;
  arg1[1]->unk30->unk10 = arg0->unkA0;
  arg1[1]->unk30->unk12 = arg0->unkA2;
  arg1[1]->unk30->unk14 = arg0->unkA4;
  arg1[1]->unk30->unk18 = 0.01f;
  arg1[1]->unk30->unk1C = 0.01f;
  arg1[1]->unk30->unk20 = 0.01f;
  arg1[1]->unk30->unk48 = gObjTintColors[arg0->unkA8 * 4];
  arg1[1]->unk30->unk49 = gObjTintColors[(arg0->unkA8 * 4) + 1];
  arg1[1]->unk30->unk4A = gObjTintColors[(arg0->unkA8 * 4) + 2];
  arg1[1]->unk30->unk4B = gObjTintColors[(arg0->unkA8 * 4) + 3];
  arg0->unk3C = 0;
  }
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local



#define D_801BBCD0 D_801BBCD0__obj054Kind00Step
#define D_801BCAE0 D_801BCAE0__obj054Kind00Step
#define sndPlay sndPlay__obj054Kind00Step
#define colLineTest colLineTest__obj054Kind00Step
#define battleIsActive battleIsActive__obj054Kind00Step
#define randInt randInt__obj054Kind00Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind00Step
#define func_801C3D20 func_801C3D20__obj054Kind00Step
#define obj054DropItem obj054DropItem__obj054Kind00Step
#define mathAngleWithin mathAngleWithin__obj054Kind00Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind00Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind00Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind00Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind00Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);


struct obj054Kind00Step_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct obj054Kind00Step_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct obj054Kind00Step_Inner *unk30;
};
struct obj054Kind00Step_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
    u8 padAD;
    s16 unkAE;
    u8 unkB0;
};
struct obj054Kind00Step_Global {
    u8 pad0[0x35C];
    f32 unk35C;
    f32 unk360;
    f32 unk364;
};
extern void sndPlay(s32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleIsActive(void);
extern s32 mathAngleWithin(s16, s16, s32);
extern u16 D_801BCAE0;

s32 obj054Kind00Step(struct obj054Kind00Step_Arg0 *arg0, struct obj054Kind00Step_Outer **arg1) {
    s32 b;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 d;
    s32 ang;
    s32 a;
    s32 hit;
    s32 t;

    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        arg0->unk40 += mathSinTbl13(arg0->unkA2) * 0.03;
        arg0->unk48 += mathCosTbl13(arg0->unkA2) * 0.03;
        if (arg0->unkAC & 1) {
            t = 0;
        } else {
            ang = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
            t = colLineTest(arg0->unk94, arg0->unk98, arg0->unk9C, mathSinTbl13(ang) * 20.0f + arg0->unk94, arg0->unk98,
                              mathCosTbl13(ang) * 20.0f + arg0->unk9C);
        }
        b = arg0->unk3C == 0;
        a = arg0->unk3C;
        arg0->unk3C = a - 1;
        if (b || t != 0) {
            arg0->unk90 = 4;
            if (arg0->unkAC & 1) {
                arg0->unkAE = 0xF;
                if (arg0->unk92 < 0) {
                    arg0->unk92 = 0x88;
                } else {
                    arg0->unk92 = -0x88;
                }
            } else {
                arg0->unkAE = randInt(0x14) + 5;
                if (randInt(2) == 0) {
                    arg0->unk92 = 0x88;
                } else {
                    arg0->unk92 = -0x88;
                }
            }
        }
        break;
    case 4:
        arg0->unkA2 = (s16)(arg0->unk92 + arg0->unkA2) & 0x1FFF;
        if ((b = arg0->unkAE--) <= 0) {
            arg0->unkAE = 0;
            arg0->unk90 = 2;
            if (arg0->unkAC & 1) {
                arg0->unk3C = randInt(5) + 0x28;
            } else {
                arg0->unk3C = randInt(0x32) + 0x14;
            }
        }
        break;
    case 9:
        arg0->unk40 = arg0->unk40 * 0.6;
        arg0->unk48 = arg0->unk48 * 0.6;
        if (arg0->unk3C < 2) {
            arg1[2]->unk30->unk18 = arg1[2]->unk30->unk18 - 0.0045;
            arg1[2]->unk30->unk1C = arg1[2]->unk30->unk1C - 0.0045;
        }
        if (arg0->unk3C == 2) {
            arg1[2]->unk22 = 0;
            arg1[2]->unk30->unk18 = 0.01f;
            arg1[2]->unk30->unk1C = 0.01f;
            arg1[2]->unk30->unk4B = 0;
            if (doorIsPassing() == 0) {
                t = obj054Spawn(mathSinTbl13(arg0->unkA2) * 6.0 + arg0->unk94, arg1[2]->unk30->unk8 - 1.8,
                                  mathCosTbl13(arg0->unkA2) * 6.0 + arg0->unk9C,
                                  mathSinTbl13(arg0->unkA2) * 4.5, -mathSinTbl13(arg0->unkA0) * 4.5,
                                  mathCosTbl13(arg0->unkA2) * 4.5,
                                  arg0->unkA0, arg0->unkA2, arg0->unkA4, 2, 0, 0);
                if (t != 0) {
                    obj054AdoptChild(t, arg0);
                }
                t = obj054Spawn(mathSinTbl13(arg0->unkA2) * 2 + arg0->unk94, arg1[2]->unk30->unk8,
                                  mathCosTbl13(arg0->unkA2) * 2 + arg0->unk9C, 0.0f, 0.0f, 0.0f,
                                  arg0->unkA0, arg0->unkA2, arg0->unkA4, 4, 0, 0);
                if (t != 0) {
                    obj054AdoptChild(t, arg0);
                }
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CD);
            }
        }
        b = arg0->unk3C >= 0xF;
        a = arg0->unk3C;
        arg0->unk3C = a + 1;
        if (b) {
            arg1[2]->unk22 = 1;
            arg1[2]->unk30->unk4B += 4;
            if (arg1[2]->unk30->unk4B >= 0x7C) {
                arg1[2]->unk30->unk4B = 0x80;
                if (arg0->unkAE == 0) {
                    arg0->unk90 = 2;
                    arg0->unk3C = randInt(0x32) + 0x14;
                } else {
                    arg0->unk90 = 4;
                }
            }
        }
        break;
    case 10:
        arg0->unk3C += 0x1C7;
        if (arg0->unk3C >= 0x2000) {
            arg1[2]->unk22 = 1;
            arg1[2]->unk30->unk4B = 0;
            arg1[0]->unk30->unk10 = 0;
            arg1[0]->unk30->unk14 = 0;
            arg1[1]->unk30->unk10 = 0;
            arg1[1]->unk30->unk14 = 0;
            arg1[2]->unk30->unk18 = 0.01f;
            arg1[2]->unk30->unk1C = 0.01f;
            arg1[2]->unk30->unk20 = 0.01f;
            arg0->unk90 = 3;
            arg0->unk3C = 0;
            arg0->unkAC &= 0xFFBF;
        }
        break;
    case 3:
        arg1[2]->unk30->unk4B += 4;
        if (arg1[2]->unk30->unk4B >= 0x7C) {
            arg1[2]->unk30->unk4B = 0x80;
            if (arg0->unkAE == 0) {
                arg0->unk90 = 2;
                arg0->unk3C = randInt(0x32) + 0x14;
            } else {
                arg0->unk90 = 4;
            }
        }
        break;
    case 7:
        t = arg0->unk3C;
        a = arg0->unk3C;
        arg0->unk3C = a + 1;
        if (t == 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (t >= 4) {
            if (arg0->unkAC & 0x20) {
                arg1[3]->unk22 = 0;
            }
            arg1[0]->unk22 = 0;
            arg1[1]->unk22 = 0;
            arg1[2]->unk22 = 0;
            arg0->unk90 = 0;
            obj054DropItem(arg0);
        }
        break;
    }

    if (arg0->unk40 < -0.3) {
        arg0->unk40 = -0.3f;
    } else if (arg0->unk40 > 0.3) {
        arg0->unk40 = 0.3f;
    }
    if (arg0->unk48 < -0.3) {
        arg0->unk48 = -0.3f;
    } else if (arg0->unk48 > 0.3) {
        arg0->unk48 = 0.3f;
    }
    if ((arg0->unkAC & 1) || battleIsActive() != 0) {
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
    }
    if (func_801C3D20(arg0->unk94, arg0->unk9C, 4.0f) != 0) {
        if (arg0->unk98 - 18.0 <= D_801BBCD0->inner->y && D_801BBCD0->inner->y <= arg0->unk98 - 2.0) {
            ang = (s16)(mathAtan2Tbl13(arg0->unk94 - D_801BBCD0->inner->x, arg0->unk9C - D_801BBCD0->inner->z) + 0x2D) & 0x1FFF;
            dx = mathSinTbl13(ang);
            arg0->unk40 = D_801BBCD0->inner->x + dx * 4.0 - arg0->unk94;
            dx = mathCosTbl13(ang);
            arg0->unk48 = D_801BBCD0->inner->z + dx * 4.0 - arg0->unk9C;
        }
    }
    if (0.0f != arg0->unk40 || 0.0f != arg0->unk44) {
        ang = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        d = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
        if (d < 4.0) {
            d = 4.0f;
        }
        if (colLineTest(arg0->unk94, arg0->unk98, arg0->unk9C, mathSinTbl13(ang) * d + arg0->unk94, arg0->unk98,
                          mathCosTbl13(ang) * d + arg0->unk9C) != 0) {
            ang = mathAtan2Tbl13(((struct obj054Kind00Step_Global *)gGameWork)->unk35C,
                                ((struct obj054Kind00Step_Global *)gGameWork)->unk364);
            arg0->unk40 = (f64)mathSinTbl13(ang);
            arg0->unk48 = (f64)mathCosTbl13(ang);
        }
    }
    dx = D_801BBCD0->inner->x - arg0->unk94;
    dz = D_801BBCD0->inner->z - arg0->unk9C;
    dist = func_8002FC20(dx * dx + dz * dz);
    if (!(arg0->unkAC & 0x40) && !(D_801BCAE0 & 0x1000) && (arg0->unk90 == 2 || arg0->unk90 == 4)) {
        ang = mathAtan2Tbl13(dx, dz);
        if (D_801BCAE0 & 0x100) {
            dx = 15.0f;
        } else {
            dx = 25.0f;
        }
        if (dist <= 45.0) {
            if (arg0->unk98 - dx <= D_801BBCD0->inner->y && D_801BBCD0->inner->y <= arg0->unk98 - 1.0 &&
                mathAngleWithin(arg0->unkA2, ang, 0xCC) != 0) {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                sndPlay(0x3CC);
            }
        }
    }
    if ((arg0->unkAC & 0x20) && func_801C3D20(arg0->unk94, arg0->unk9C, 6.0f) != 0 &&
        D_801BBCD0->inner->y <= arg0->unk98) {
        arg0->unkAC &= 0xFFDF;
        arg1[3]->unk22 = 0;
        t = obj054Spawn(arg1[3]->unk30->unk4, arg1[3]->unk30->unk8, arg1[3]->unk30->unkC, 0.0f, 0.0f, 0.0f, 0, 0, 0,
                          0x21, 0, roomGetStartRoom() / 10 * 20 + 20);
        if (t != 0) {
            obj054AdoptChild(t, arg0);
        }
        fxSpawnParticle(arg1[3]->unk30->unk4, arg1[3]->unk30->unk8, arg1[3]->unk30->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0,
                      0xC8, 0xC8, 0xC8, 0x8C, -6, 0.03f, 1, 0);
    }
    hit = obj054CheckShotHit((obj054Kind24Step_Struct *)arg0);
    if (hit != 0) {
        if (arg0->unk90 != 7 && arg0->unk90 != 0) {
            arg0->unkB0--;
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            if (arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                arg0->unk90 = 0xA;
                arg0->unk3C = 0;
                arg1[2]->unk22 = 0;
                fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
            }
            playerShotRemove(hit);
        }
    }
    if (arg0->unk90 != 9) {
        arg0->unkA6 = (s16)(arg0->unkA6 + 0xB6) & 0x1FFF;
    }
    arg1[0]->unk30->unk4 = arg0->unk94;
    arg1[0]->unk30->unk8 = mathSinTbl13(arg0->unkA6) + arg0->unk98;
    arg1[0]->unk30->unkC = arg0->unk9C;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[1]->unk30->unk4 = arg0->unk94;
    arg1[1]->unk30->unk8 = arg1[0]->unk30->unk8;
    arg1[1]->unk30->unkC = arg0->unk9C;
    arg1[1]->unk30->unk12 = (s16)(arg1[1]->unk30->unk12 + 0x5B) & 0x1FFF;
    arg1[2]->unk30->unk4 = mathSinTbl13(arg0->unkA2) * 2 + arg0->unk94;
    arg1[2]->unk30->unk8 = arg1[0]->unk30->unk8;
    arg1[2]->unk30->unkC = mathCosTbl13(arg0->unkA2) * 2 + arg0->unk9C;
    arg1[2]->unk30->unk10 = arg0->unkA0;
    arg1[2]->unk30->unk12 = arg0->unkA2;
    if (arg0->unk90 == 0xA) {
        arg1[1]->unk30->unk10 = (s16)(arg1[1]->unk30->unk10 + mathSinTbl13(arg0->unk3C * 4) * 682.0f) & 0x1FFF;
        arg1[1]->unk30->unk12 = (s16)(arg1[1]->unk30->unk12 + mathSinTbl13(arg0->unk3C * 2) * 682.0f) & 0x1FFF;
        arg1[1]->unk30->unk14 = (s16)(arg1[1]->unk30->unk14 + mathSinTbl13(arg0->unk3C * 8) * 682.0f) & 0x1FFF;
        arg1[0]->unk30->unk10 = (s16)(arg1[0]->unk30->unk10 + mathSinTbl13(arg0->unk3C * 4) * 682.0f) & 0x1FFF;
        arg1[0]->unk30->unk12 = (s16)(arg1[0]->unk30->unk12 + mathSinTbl13(arg0->unk3C * 2) * 682.0f) & 0x1FFF;
        arg1[0]->unk30->unk14 = (s16)(arg1[0]->unk30->unk14 + mathSinTbl13(arg0->unk3C * 8) * 682.0f) & 0x1FFF;
    }
    if (arg0->unkAC & 0x20) {
        arg1[3]->unk30->unk4 = arg0->unk94;
        arg1[3]->unk30->unk8 = arg1[0]->unk30->unk8 - 2.0f;
        arg1[3]->unk30->unkC = arg0->unk9C;
        arg1[3]->unk30->unk12 = arg0->unkA2;
    }
    return 1;
}
#undef D_801BBCD0
#undef D_801BCAE0
#undef sndPlay
#undef colLineTest
#undef battleIsActive
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct



#define B_801BBBF0 B_801BBBF0__obj054Kind01Step
#define B_801BBCD0 B_801BBCD0__obj054Kind01Step
#define gRenderPrimTexDecalFogDl gRenderPrimTexDecalFogDl__obj054Kind01Step
#define D_80217C68 D_80217C68__obj054Kind01Step
#define dobjSetPriority dobjSetPriority__obj054Kind01Step
#define mathAtan2Tbl13 mathAtan2Tbl13__obj054Kind01Step
#define colLineTest colLineTest__obj054Kind01Step
#define randInt randInt__obj054Kind01Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind01Step
#define func_801C3D20 func_801C3D20__obj054Kind01Step
#define obj054DropItem obj054DropItem__obj054Kind01Step
#define mathAngleLerp mathAngleLerp__obj054Kind01Step
#define mathAngleWithin mathAngleWithin__obj054Kind01Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind01Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind01Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind01Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind01Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind01Step
extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


typedef struct obj054Kind01Step_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} obj054Kind01Step_StructA;
typedef struct obj054Kind01Step_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} obj054Kind01Step_StructI;
typedef struct obj054Kind01Step_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    obj054Kind01Step_StructI *pos;
    obj054Kind01Step_StructI *model;
} obj054Kind01Step_StructO;
extern u8 gRenderPrimTexDecalFogDl[];
extern u8 B_801BBBF0[];
extern obj054Kind01Step_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
extern s16 mathAtan2Tbl13(f32,f32);
extern s16 mathAngleLerp(s16,s16,f32);
extern s32 mathAngleWithin(s16,s16,s32);
extern void dobjSetPriority(void *,s32);

#define RESTORE(i,base,off) \
    b[i]->model->flags = 0x13; \
    b[i]->model->data = dobjFlagsToDisplayList(b[i]); \
    b[i]->model->flags |= 0x400; \
    b[i]->model->r2 = base[off]; \
    b[i]->model->g2 = base[(off)+1]; \
    b[i]->model->b2 = base[(off)+2]; \
    b[i]->model->a2 = base[(off)+3]
#define FLASH(i) \
    b[i]->model->data = (s32)D_80217A00; \
    b[i]->model->flags |= 0x300; \
    b[i]->model->r = 255; b[i]->model->g = 40; \
    b[i]->model->b = 0; b[i]->model->a = 0; \
    b[i]->model->r2 = 255; b[i]->model->g2 = 255; \
    b[i]->model->b2 = 255; b[i]->model->a2 = 255
#define FINISH(Z) \
    a->state = 0; a->vx = Z; a->vz = Z; \
    b[0]->visible = 0; objSetDobjKindModel(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)gRenderPrimTexDecalFogDl | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = gGameWork[0xF32]; b[1]->model->g2 = gGameWork[0xF33]; \
    b[1]->model->b2 = gGameWork[0xF34]; b[1]->model->a2 = gGameWork[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    dobjSetPriority(b[1],0x80000A00)

#undef B_801BBBF0
#undef B_801BBCD0
#undef gRenderPrimTexDecalFogDl
#undef D_80217C68
#undef dobjSetPriority
#undef mathAtan2Tbl13
#undef colLineTest
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define B_801BBBF0 B_801BBBF0__obj054Kind01Step_1343dc0a
#define B_801BBCD0 B_801BBCD0__obj054Kind01Step_1343dc0a
#define gRenderPrimTexDecalFogDl gRenderPrimTexDecalFogDl__obj054Kind01Step_1343dc0a
#define D_80217C68 D_80217C68__obj054Kind01Step_1343dc0a
#define dobjSetPriority dobjSetPriority__obj054Kind01Step_1343dc0a
#define mathAtan2Tbl13 mathAtan2Tbl13__obj054Kind01Step_1343dc0a
#define colLineTest colLineTest__obj054Kind01Step_1343dc0a
#define randInt randInt__obj054Kind01Step_1343dc0a
#define roomGetStartRoom roomGetStartRoom__obj054Kind01Step_1343dc0a
#define func_801C3D20 func_801C3D20__obj054Kind01Step_1343dc0a
#define obj054DropItem obj054DropItem__obj054Kind01Step_1343dc0a
#define mathAngleLerp mathAngleLerp__obj054Kind01Step_1343dc0a
#define mathAngleWithin mathAngleWithin__obj054Kind01Step_1343dc0a
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind01Step_1343dc0a
#define obj054Kind01Step_StructA obj054Kind01Step_StructA__obj054Kind01Step_1343dc0a
#define obj054Kind01Step_StructI obj054Kind01Step_StructI__obj054Kind01Step_1343dc0a
#define obj054Kind01Step_StructO obj054Kind01Step_StructO__obj054Kind01Step_1343dc0a
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind01Step_1343dc0a
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind01Step_1343dc0a
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind01Step_1343dc0a
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind01Step_1343dc0a
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);

extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);


typedef struct obj054Kind01Step_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} obj054Kind01Step_StructA;
typedef struct obj054Kind01Step_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} obj054Kind01Step_StructI;
typedef struct obj054Kind01Step_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    obj054Kind01Step_StructI *pos;
    obj054Kind01Step_StructI *model;
} obj054Kind01Step_StructO;
extern u8 gRenderPrimTexDecalFogDl[];
extern u8 B_801BBBF0[];
extern obj054Kind01Step_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
extern s16 mathAtan2Tbl13(f32,f32);
extern s16 mathAngleLerp(s16,s16,f32);
extern s32 mathAngleWithin(s16,s16,s32);
extern void dobjSetPriority(void *,s32);

#define A7D4_RESTORE(mi,mbase,moff) \
    b[mi]->model->flags = 0x13; \
    b[mi]->model->data = dobjFlagsToDisplayList(b[mi]); \
    b[mi]->model->flags |= 0x400; \
    b[mi]->model->r2 = mbase[moff]; \
    b[mi]->model->g2 = mbase[(moff)+1]; \
    b[mi]->model->b2 = mbase[(moff)+2]; \
    b[mi]->model->a2 = mbase[(moff)+3]
#define A7D4_FLASH(mi) \
    b[mi]->model->data = (s32)D_80217A00; \
    b[mi]->model->flags |= 0x300; \
    b[mi]->model->r = 255; b[mi]->model->g = 40; \
    b[mi]->model->b = 0; b[mi]->model->a = 0; \
    b[mi]->model->r2 = 255; b[mi]->model->g2 = 255; \
    b[mi]->model->b2 = 255; b[mi]->model->a2 = 255
#define A7D4_FINISH(mZ) \
    a->state = 0; a->vx = mZ; a->vz = mZ; \
    b[0]->visible = 0; objSetDobjKindModel(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)gRenderPrimTexDecalFogDl | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = gGameWork[0xF32]; b[1]->model->g2 = gGameWork[0xF33]; \
    b[1]->model->b2 = gGameWork[0xF34]; b[1]->model->a2 = gGameWork[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    dobjSetPriority(b[1],0x80000A00)

#undef B_801BBBF0
#undef B_801BBCD0
#undef gRenderPrimTexDecalFogDl
#undef D_80217C68
#undef dobjSetPriority
#undef mathAtan2Tbl13
#undef colLineTest
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define B_801BBBF0 B_801BBBF0__obj054Kind01Step_79045e83
#define B_801BBCD0 B_801BBCD0__obj054Kind01Step_79045e83
#define gRenderPrimTexDecalFogDl gRenderPrimTexDecalFogDl__obj054Kind01Step_79045e83
#define D_80217C68 D_80217C68__obj054Kind01Step_79045e83
#define dobjSetPriority dobjSetPriority__obj054Kind01Step_79045e83
#define mathAtan2Tbl13 mathAtan2Tbl13__obj054Kind01Step_79045e83
#define colLineTest colLineTest__obj054Kind01Step_79045e83
#define randInt randInt__obj054Kind01Step_79045e83
#define roomGetStartRoom roomGetStartRoom__obj054Kind01Step_79045e83
#define func_801C3D20 func_801C3D20__obj054Kind01Step_79045e83
#define obj054DropItem obj054DropItem__obj054Kind01Step_79045e83
#define mathAngleLerp mathAngleLerp__obj054Kind01Step_79045e83
#define mathAngleWithin mathAngleWithin__obj054Kind01Step_79045e83
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind01Step_79045e83
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind01Step_79045e83
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind01Step_79045e83
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind01Step_79045e83
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind01Step_79045e83
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern u16 mathAngleLerp(s16, s16, f32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);


typedef struct func_8020CRAWLER_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} func_8020CRAWLER_StructA;
typedef struct func_8020CRAWLER_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} func_8020CRAWLER_StructI;
typedef struct func_8020CRAWLER_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    func_8020CRAWLER_StructI *pos;
    func_8020CRAWLER_StructI *model;
} func_8020CRAWLER_StructO;
extern u8 gRenderPrimTexDecalFogDl[];
extern u8 B_801BBBF0[];
extern func_8020CRAWLER_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
extern s16 mathAtan2Tbl13(f32,f32);
extern s32 mathAngleWithin(s16,s16,s32);
extern void dobjSetPriority(void *,s32);

#define CRAWLER_RESTORE(mi,mbase,moff) \
    b[mi]->model->flags = 0x13; \
    b[mi]->model->data = dobjFlagsToDisplayList(b[mi]); \
    b[mi]->model->flags |= 0x400; \
    b[mi]->model->r2 = mbase[moff]; \
    b[mi]->model->g2 = mbase[(moff)+1]; \
    b[mi]->model->b2 = mbase[(moff)+2]; \
    b[mi]->model->a2 = mbase[(moff)+3]
#define CRAWLER_FLASH(mi) \
    b[mi]->model->data = (s32)D_80217A00; \
    b[mi]->model->flags |= 0x300; \
    b[mi]->model->r = 255; b[mi]->model->g = 40; \
    b[mi]->model->b = 0; b[mi]->model->a = 0; \
    b[mi]->model->r2 = 255; b[mi]->model->g2 = 255; \
    b[mi]->model->b2 = 255; b[mi]->model->a2 = 255
#define CRAWLER_FINISH(mZ) \
    a->state = 0; a->vx = mZ; a->vz = mZ; \
    b[0]->visible = 0; objSetDobjKindModel(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)gRenderPrimTexDecalFogDl | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = gGameWork[0xF32]; b[1]->model->g2 = gGameWork[0xF33]; \
    b[1]->model->b2 = gGameWork[0xF34]; b[1]->model->a2 = gGameWork[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    dobjSetPriority(b[1],0x80000A00)

s32 obj054Kind01Step(func_8020CRAWLER_StructA *a, func_8020CRAWLER_StructO **b)
{
    s16 angle;
    f32 dx, dz;
    s32 hit;
    s32 old;
    f32 distSq;
    f32 dist;
    f32 sine;
    s16 target;
    u16 damage;
    f32 cosine;

    old = a->state;
    if (old == 2 || old == 3 || old == 4 || (old == 7 && a->timer < 30)) {
        if (func_801C3D20(a->x,a->z,4.5f)) {
            if ((dz = a->y) - 15.0f <= B_801BBCD0->pos->y && B_801BBCD0->pos->y < dz + 1.0f) {
                a->state = 7; a->timer = 30; a->vx = 0; a->vz = 0;
            }
        }
    }
    switch (a->state) {
    case 0:
        return 1;
    case 2:
        if (!(a->flags & 2) && !colLineTest(a->x,a->y,a->z,a->x,a->y-0.5,a->z)) {
            a->state = 6; a->vx *= 0.6; a->vz *= 0.6;
            break;
        }
        if (a->timer-- == 0 || (sine = mathSinTbl13(a->angle), cosine = mathCosTbl13(a->angle),
            colLineTest(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z))) {
            a->vx = 0.0f; a->vz = 0.0f;
            if (!randInt(4)) {
                a->state = 3; a->timer = 0; a->turn = 0;
            } else {
                a->state = 4; a->timer = randInt(20)+10;
                if (!randInt(2)) a->turn=91; else a->turn=-91;
            }
        }
        break;
    case 3:
        if (a->turn == 0) {
            a->ax -= 91;
            if (a->timer++ >= 10) {
                a->timer = 0;
                a->turn = 1;
            }
        } else {
            a->ax += 91;
            if (a->timer++ >= 10) {
                a->state=4; a->ax=0; a->timer=randInt(20)+10;
                if (!randInt(2)) a->turn=91; else a->turn=-91;
            }
        }
        break;
    case 4:
        a->angle = (s16)(a->turn + (u16)a->angle) & 0x1FFF;
        sine=mathSinTbl13(a->angle); cosine=mathCosTbl13(a->angle);
        if (colLineTest(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z)) {
            a->timer=6;
        } else if (a->timer-- == 0) {
            a->state=2; a->timer=randInt(60)+10;
            a->vx=mathSinTbl13(a->angle)*0.4;
            a->vz=mathCosTbl13(a->angle)*0.4;
        }
        break;
    case 6:
        if (a->vy >= -4.0f) a->vy -= 0.3;
        if (colLineTestPlayer(a->x,a->y-a->vy,a->z,a->x,a->y-0.6,a->z)) {
            a->state=3; a->timer=0; a->turn=0; a->y=D_801BBF74;
            a->vx=0.0f; a->vy=0.0f; a->vz=0.0f;
        }
        break;
    case 10:
        a->timer += 455;
        if (a->timer >= 0x2000) {
            a->state=2; a->timer=randInt(60)+10;
            a->vx=mathSinTbl13(a->angle)*0.4;
            a->vz=mathCosTbl13(a->angle)*0.4;
            CRAWLER_RESTORE(0,gGameWork,0xF32);
            CRAWLER_RESTORE(1,gGameWork,0xF32);
        }
        break;
    case 7:
        if (!(a->flags & 2)) {
            if (!colLineTestPlayer(a->x,a->y-a->vy,a->z,a->x,a->y-0.6,a->z)) {
                if (a->vy >= -4.0f) a->vy-=0.3;
                a->vx *= 0.5; a->vz *= 0.5;
            } else { a->y=D_801BBF74; a->vy=0.0f; }
        }
        target=mathAtan2Tbl13(B_801BBCD0->pos->x-a->x,B_801BBCD0->pos->z-a->z);
        a->angle=mathAngleLerp(a->angle,target,0.1f);
        a->vx=mathSinTbl13(a->angle)*0.8;
        a->vz=mathCosTbl13(a->angle)*0.8;
        sine=mathSinTbl13(a->angle); cosine=mathCosTbl13(a->angle);
        if (colLineTest(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z)) {
            a->vx=0.0f; a->vz=0.0f;
        }
        if (!(a->timer % 4)) { CRAWLER_FLASH(0); CRAWLER_FLASH(1); }
        else { CRAWLER_RESTORE(0,B_801BBBF0,0xF32); CRAWLER_RESTORE(1,gGameWork,0xF32); }
        if (a->timer == 30) {
            fxPoolSpawn(a->x,a->y,a->z,0.0f,0.0f,0.0f,0);
            sndPlayAtRange(a->x,a->y,a->z,400.0f,D_80217C70[obj054GetSoundIndex((void *)a)%3]);
            if (!doorIsPassing()) {
                damage=roomGetStartRoom();
                if (obj054HitPlayer(a->x,a->y,a->z,10.5f,(s16)(B_801BBCD0->pos->ay+0x1000)&0x1FFF,2.0f,0.4f,(u32)((damage/10+1)*10*obj054DamageForLevel(a->kind)))) {
                    fxPoolSpawn(a->x,a->y,a->z,0,0,0,2);
                }
            }
            obj054DropItem((void *)a);
        }
        if (a->timer++ >= 32) { CRAWLER_FINISH(0.0f); }
        break;
    case 8:
        old=a->timer++;
        if (old == 0) {
            sndPlayAtRange(a->x,a->y,a->z,400.0f,0x116);
            fxPoolSpawn(a->x,a->y+2.0f,a->z,0.0f,0.0f,0.0f,18);
        }
        if (old >= 4) { CRAWLER_FINISH(0.0f); }
        break;
    }
    if (a->y < -2000.0f) return 0;
    switch (a->state) {
    case 2: case 3: case 4:
        dx=(*(func_8020CRAWLER_StructO **)(gGameWork+0xE0))->pos->x-a->x;
        dz=(*(func_8020CRAWLER_StructO **)(gGameWork+0xE0))->pos->z-a->z;
        angle=mathAtan2Tbl13(dx,dz);
        distSq = dx*dx+dz*dz;
        dist = func_8002FC20(distSq);
        if (dist <= 30.0 &&a->y-1.0f <= B_801BBCD0->pos->y && B_801BBCD0->pos->y <= a->y+4.0f && mathAngleWithin(a->angle,angle,0xAAA)) {
            a->state=7; a->timer=0; a->vx=0.0f; a->vz=0.0f;
            obj054NextSoundIndex((void *)a);
            sndPlayAtRange(a->x,a->y,a->z,400.0f,D_80217C68[obj054GetSoundIndex((void *)a)%3]);
        }
        break;
    }
    hit=obj054CheckShotHit((void *)a);
    if (hit && a->state != 8 && a->state != 0) {
        a->health--; a->vx=0.0f; a->vz=0.0f;
        if (!a->health) { a->state=8; a->timer=0; }
        else {
            sndPlayAtRange(a->x,a->y,a->z,400.0f,0x3A9);
            a->state=10; a->timer=0;
            fxPoolSpawn(a->x,a->y+3.0f,a->z,0.0f,0.0f,0.0f,16);
        }
        playerShotRemove(hit);
    }
    b[1]->model->x=a->x; b[1]->model->y=a->y; b[1]->model->z=a->z;
    b[1]->model->ax=0; b[1]->model->ay=*(u16 *)&a->angle; b[1]->model->az=0;
    b[0]->model->x=a->x; b[0]->model->y=b[1]->model->y+1.3; b[0]->model->z=a->z;
    b[0]->model->ax=0; b[0]->model->ay=*(u16 *)&a->angle; b[0]->model->az=0;
    if (a->state == 10) {
        b[1]->model->y += mathSinTbl13((s16)((u32)a->timer*0.5))*3.0f;
        b[0]->model->y += mathSinTbl13((s16)((u32)a->timer*0.5))*3.0f;
        b[1]->model->ax=(s16)(b[1]->model->ax+mathSinTbl13(a->timer*4)*682.0f)&0x1FFF;
        b[1]->model->ay=(s16)(b[1]->model->ay+mathSinTbl13(a->timer*2)*682.0f)&0x1FFF;
        b[1]->model->az=(s16)(b[1]->model->az+mathSinTbl13(a->timer*8)*682.0f)&0x1FFF;
        b[0]->model->ax=(s16)(b[0]->model->ax+mathSinTbl13(a->timer*4)*682.0f)&0x1FFF;
        b[0]->model->ay=(s16)(b[0]->model->ay+mathSinTbl13(a->timer*2)*682.0f)&0x1FFF;
        b[0]->model->az=(s16)(b[0]->model->az+mathSinTbl13(a->timer*8)*682.0f)&0x1FFF;
    }
    return 1;
}
#undef CRAWLER_RESTORE
#undef CRAWLER_FLASH
#undef CRAWLER_FINISH
#undef B_801BBBF0
#undef B_801BBCD0
#undef gRenderPrimTexDecalFogDl
#undef D_80217C68
#undef dobjSetPriority
#undef mathAtan2Tbl13
#undef colLineTest
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define B_801BBBF0 B_801BBBF0__obj054Kind01Step_1343dc0a
#define B_801BBCD0 B_801BBCD0__obj054Kind01Step_1343dc0a
#define gRenderPrimTexDecalFogDl gRenderPrimTexDecalFogDl__obj054Kind01Step_1343dc0a
#define D_80217C68 D_80217C68__obj054Kind01Step_1343dc0a
#define dobjSetPriority dobjSetPriority__obj054Kind01Step_1343dc0a
#define mathAtan2Tbl13 mathAtan2Tbl13__obj054Kind01Step_1343dc0a
#define colLineTest colLineTest__obj054Kind01Step_1343dc0a
#define randInt randInt__obj054Kind01Step_1343dc0a
#define roomGetStartRoom roomGetStartRoom__obj054Kind01Step_1343dc0a
#define func_801C3D20 func_801C3D20__obj054Kind01Step_1343dc0a
#define obj054DropItem obj054DropItem__obj054Kind01Step_1343dc0a
#define mathAngleLerp mathAngleLerp__obj054Kind01Step_1343dc0a
#define mathAngleWithin mathAngleWithin__obj054Kind01Step_1343dc0a
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind01Step_1343dc0a
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind01Step_1343dc0a
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind01Step_1343dc0a
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind01Step_1343dc0a
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind01Step_1343dc0a
#undef A7D4_RESTORE
#undef A7D4_FLASH
#undef A7D4_FINISH
#undef B_801BBBF0
#undef B_801BBCD0
#undef gRenderPrimTexDecalFogDl
#undef D_80217C68
#undef dobjSetPriority
#undef mathAtan2Tbl13
#undef colLineTest
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind01Step_StructA
#undef obj054Kind01Step_StructI
#undef obj054Kind01Step_StructO
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define B_801BBBF0 B_801BBBF0__obj054Kind01Step
#define B_801BBCD0 B_801BBCD0__obj054Kind01Step
#define gRenderPrimTexDecalFogDl gRenderPrimTexDecalFogDl__obj054Kind01Step
#define D_80217C68 D_80217C68__obj054Kind01Step
#define dobjSetPriority dobjSetPriority__obj054Kind01Step
#define mathAtan2Tbl13 mathAtan2Tbl13__obj054Kind01Step
#define colLineTest colLineTest__obj054Kind01Step
#define randInt randInt__obj054Kind01Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind01Step
#define func_801C3D20 func_801C3D20__obj054Kind01Step
#define obj054DropItem obj054DropItem__obj054Kind01Step
#define mathAngleLerp mathAngleLerp__obj054Kind01Step
#define mathAngleWithin mathAngleWithin__obj054Kind01Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind01Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind01Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind01Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind01Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind01Step
#undef RESTORE
#undef FLASH
#undef FINISH
#undef B_801BBBF0
#undef B_801BBCD0
#undef gRenderPrimTexDecalFogDl
#undef D_80217C68
#undef dobjSetPriority
#undef mathAtan2Tbl13
#undef colLineTest
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex


struct obj054Kind02Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};


#define roomGetStartRoom roomGetStartRoom__obj054Kind02Step
#define obj054Kind02Step_Struct obj054Kind02Step_Struct__obj054Kind02Step


struct obj054Kind02Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};
extern u16 roomGetStartRoom();

s32 obj054Kind02Step(struct obj054Kind02Step_Struct *arg0, s32 arg1) {
    u16 sp60[8];
    s32 r;
    f32 z;

    z = 0.0f;
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (doorIsPassing() == 0) {
        r = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, arg0->unkA0, arg0->unkA2, arg0->unkA4, 3, 0, 0);
        if (r != 0) {
            obj054AdoptChild(r, arg0);
        }
    }
    sp60[3] = roomGetStartRoom();
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 1.5f, arg0->unkA2, 0.200000003f, 0.5f, (u32)((f32)((sp60[3] / 10) * 10 + 5) * obj054DamageForLevel(arg0->unk91))) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, 1);
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, z, 0xD4, 0xD4, 0xD4, 0x80, 0x80, 0x80, 0xA0, -2, 0.0500000007f, 4, 0);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        r = obj054Spawn(*(f32 *)(gGameWork + 0x380), *(f32 *)(gGameWork + 0x384), *(f32 *)(gGameWork + 0x388), z, z, z, 0x1800, 0, 0, 5, 0, 0);
        if (r != 0) {
            obj054AdoptChild(r, arg0);
        }
        return 0;
    }
    return 1;
}
#undef roomGetStartRoom
#undef obj054Kind02Step_Struct


s32 obj054Kind03Step(u8 *arg0, u8 **arg1) {
    u8 *temp_v0;

    *(f32 *) (*(u8 **) (*arg1 + 0x30) + 0x4) = *(f32 *) (arg0 + 0x94);
    *(f32 *) (*(u8 **) (*arg1 + 0x30) + 0x8) = *(f32 *) (arg0 + 0x98);
    *(f32 *) (*(u8 **) (*arg1 + 0x30) + 0xC) = *(f32 *) (arg0 + 0x9C);
    temp_v0 = *(u8 **) (*arg1 + 0x30);
    temp_v0[0x4B] = (u8) (temp_v0[0x4B] - 0x10);
    if ((s32) (*(u8 **) (*arg1 + 0x30))[0x4B] < 0x19) {
        return 0;
    }
    return 1;
}



struct obj054Kind04Step_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct obj054Kind04Step_Outer {
    u8 pad0[0x30];
    struct obj054Kind04Step_Inner *unk30;
};

struct obj054Kind04Step_Arg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

s32 obj054Kind04Step(struct obj054Kind04Step_Arg0 *arg0, struct obj054Kind04Step_Outer **arg1) {
    f64 k;
    struct obj054Kind04Step_Inner *temp_v0;

    k = (0.005);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + k);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C + k);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 0x18);
    if ((s32) (*arg1)->unk30->unk4B < 0x19) {
        return 0;
    }
    return 1;
}

struct obj054Kind05Step_In { u8 pad0[0x18]; f32 unk18; f32 unk1C; };
struct obj054Kind05Step_Out { u8 pad0[0x30]; struct obj054Kind05Step_In *unk30; };
struct obj054Kind05Step_A0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x90-0x3E]; u8 unk90; u8 pad91[3]; f32 unk94; f32 unk98; f32 unk9C; };

s32 obj054Kind05Step(struct obj054Kind05Step_A0 *arg0, struct obj054Kind05Step_Out **arg1) {
    s32 st;
    struct obj054Kind05Step_In *p;
    if ((st = arg0->unk90) == 2) goto c2;
    if (st != 4) goto def;
    goto c4;
c2:
    {
        p = (*arg1)->unk30;
        p->unk18 = (f32)((f64)p->unk18 + (0.005));
        p = (*arg1)->unk30;
        p->unk1C = p->unk18;
        if ((0.03) <= (f64)p->unk18) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
            fxSpawnParticle(arg0->unk94, (f32)((f64)arg0->unk98 + (0.8)), arg0->unk9C, 0.0f, (0.10000000149011612f), 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x8C, -4, (0.03500000014901161f), 8, 0);
        }
        goto def;
    }
c4:
    {
        st = (arg0->unk3C++ == 4);
        if (st) {
            fxSpawnParticle(arg0->unk94, (f32)((f64)arg0->unk98 + (0.8)), arg0->unk9C, 0.0f, (0.10000000149011612f), 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x8C, -4, (0.03500000014901161f), 8, 0);
        }
        p = (*arg1)->unk30;
        p->unk18 = (f32)((f64)p->unk18 - (0.0025));
        p = (*arg1)->unk30;
        p->unk1C = p->unk18;
        if ((f64)p->unk18 <= (0.001)) {
            return 0;
        }
    }
def:
    return 1;
}

#define D_801BBCD0 D_801BBCD0__obj054Kind06Step
#define D_80217CB0 D_80217CB0__obj054Kind06Step
#define func_801C3D20 func_801C3D20__obj054Kind06Step

struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructOuter {
    u8 pad0[0x22];
    u8 active;
    u8 pad23[0xD];
    struct obj054Kind06Step_StructInner *inner;
};
struct obj054Kind06Step_StructActor {
    u8 pad0[0x3C];
    u16 timer;
    u8 pad3E[0x52];
    u8 state;
    u8 pad91[3];
    f32 x, y, z;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern u16 D_80217CB0[];
extern s32 func_801C3D20(f32, f32, f32);

s32 obj054Kind06Step(struct obj054Kind06Step_StructActor *arg0, struct obj054Kind06Step_StructOuter **arg1) {
    s32 old;
    struct obj054Kind06Step_StructInner *inner;
    s32 state;

    state = arg0->state;
    if (state == 2) goto L2;
    if (state != 7) goto end;
    goto L7;
L2:
    if (func_801C3D20(arg0->x, arg0->z, 30.0f)) {
        if (arg0->y <= D_801BBCD0->inner->y && D_801BBCD0->inner->y < arg0->y + 4.0f) {
            arg0->state = 7;
            arg0->timer = 0;
        }
    }
    state = arg0->state;
    if (1) goto end;
L7:
    old = arg0->timer++;
    kindGetSegAddr(arg0, (u8 *)arg1[0]->inner + 0x40, 0xD2, D_80217CB0[arg0->timer % 6]);
    if (old == 45) {
        fxPoolSpawn(arg0->x, arg0->y, arg0->z, 0.0f, 0.0f, 0.0f, 4);
        sndPlayAtRange(arg0->x, arg0->y, arg0->z, 400.0f, 0x3D2);
        if (doorIsPassing() == 0 && obj054HitPlayer(arg0->x, arg0->y, arg0->z, 20.0f, (s16)(D_801BBCD0->inner->angle + 0x1000) & 0x1FFF, 3.0f, (0.4000000059604645f), 15)) {
            fxPoolSpawn(arg0->x, arg0->y, arg0->z, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    if (old >= 47) {
        arg0->state = 0;
        arg1[0]->active = 0;
        arg1[1]->active = 0;
    }
    state = arg0->state;
end:
    if (state) {
        arg1[0]->inner->x = arg0->x;
        arg1[0]->inner->y = arg0->y;
        arg1[0]->inner->z = arg0->z;
        arg1[1]->inner->x = arg0->x;
        arg1[1]->inner->y = arg0->y;
        arg1[1]->inner->z = arg0->z;
        inner = arg1[1]->inner;
        inner->angle = (s16)(inner->angle + 0x5B) & 0x1FFF;
    }
    return 1;
}
#undef D_801BBCD0
#undef D_80217CB0
#undef func_801C3D20

#define D_801BBCD0 D_801BBCD0__obj054Kind07Step
#define randInt randInt__obj054Kind07Step
#define func_801C3B94 func_801C3B94__obj054Kind07Step
#define func_801C3BA0 func_801C3BA0__obj054Kind07Step
#define obj054Kind01Start_Inner obj054Kind01Start_Inner__obj054Kind07Step
#define obj054Kind01Start_Outer obj054Kind01Start_Outer__obj054Kind07Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind07Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind07Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern s32 randInt();
struct obj054Kind01Start_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj054Kind01Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind01Start_Inner *unk30;
};


struct obj054Kind07Step_StructActor {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u8 padA0[0xC];
    u8 unkAC;
};
extern void *func_801C3BA0(void);
extern void func_801C3B94(s32);

#define COUNT (*(u16 *)&D_80217CAC)

s32 obj054Kind07Step(struct obj054Kind07Step_StructActor *arg0, struct obj054Kind01Start_Outer **arg1) {
    struct obj054Kind07Step_StructRandom { s32 x, z; } random;

    switch (arg0->unk90) {
    case 2:
        if (COUNT != 0) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
        }
        if (func_801C3BA0() == arg0) {
            func_801C3B94(0);
            arg0->unkAC |= 1;
            COUNT = 0xEF;
            obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 15.0f,
                (u16)((u16)(D_801BBCD0->inner->angle + 0x1000) & 0x1FFF), 3.0f, 0.4f, 0xF);
        }
        if (arg0->unk92-- == 0) {
            random.x = randInt(0x190);
            random.z = randInt(0x190);
            fxSpawnParticle((f32)(((f64)(random.x - 0xC8) / 100.0) + arg0->unk94),
                arg0->unk98 + 5.0f,
                (f32)(((f64)(random.z - 0xC8) / 100.0) + arg0->unk9C),
                0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0, 0xA0, -6, 0.07f, 0x12, 0);
            arg0->unk92 = randInt(0x3C) + 0x1E;
        }
        break;
    case 4:
        if (COUNT == 0) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
        } else if (arg0->unkAC & 1) {
            COUNT--;
        }
        break;
    }
    if (!(arg0->unk3C++ & 1)) {
        (*arg1)->unk30->unk4C = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
        (*arg1)->unk30->unk4D = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
        (*arg1)->unk30->unk4E = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
        (*arg1)->unk30->unk4F = (u32)((f64)(f32)(u32)COUNT * 0.26666666666666666 + 192.0);
    } else {
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0xFF;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
    }
    return 1;
}
#undef COUNT
#undef D_801BBCD0
#undef randInt
#undef func_801C3B94
#undef func_801C3BA0
#undef obj054Kind01Start_Inner
#undef obj054Kind01Start_Outer
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer



#define D_801BBCD0 D_801BBCD0__obj054Kind15Step
#define D_80217C78 D_80217C78__obj054Kind15Step
#define D_80217C80 D_80217C80__obj054Kind15Step
#define sndPlay sndPlay__obj054Kind15Step
#define randInt randInt__obj054Kind15Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind15Step
#define func_801C3D20 func_801C3D20__obj054Kind15Step
#define obj054DropItem obj054DropItem__obj054Kind15Step
#define mathAngleStep mathAngleStep__obj054Kind15Step
#define mathAngleWithin mathAngleWithin__obj054Kind15Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind15Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind15Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind15Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind15Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind15Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind15Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind15Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern void sndPlay(s32);
extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s16 mathAngleStep(s16, s16, s16);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


struct obj054Kind15Step_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state; u8 pad91; s16 duration;
    f32 x, y, z; u16 ax, ay, az; u8 padA6[6]; u8 flags;
};
struct obj054Kind15Step_StructI {
    u8 pad0[4]; f32 x, y, z; u16 ax, ay, az;
};
struct obj054Kind15Step_StructO {
    u8 pad0[0x22]; u8 active; u8 pad23[0xD];
    struct obj054Kind15Step_StructI *p;
};
extern u16 D_80217C78[];
extern u16 D_80217C80[];
extern s32 mathAngleWithin(s16, s16, s32);

#undef D_801BBCD0
#undef D_80217C78
#undef D_80217C80
#undef sndPlay
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleStep
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind15Step_3f0097cb
#define D_80217C78 D_80217C78__obj054Kind15Step_3f0097cb
#define D_80217C80 D_80217C80__obj054Kind15Step_3f0097cb
#define sndPlay sndPlay__obj054Kind15Step_3f0097cb
#define randInt randInt__obj054Kind15Step_3f0097cb
#define roomGetStartRoom roomGetStartRoom__obj054Kind15Step_3f0097cb
#define func_801C3D20 func_801C3D20__obj054Kind15Step_3f0097cb
#define obj054DropItem obj054DropItem__obj054Kind15Step_3f0097cb
#define mathAngleStep mathAngleStep__obj054Kind15Step_3f0097cb
#define mathAngleWithin mathAngleWithin__obj054Kind15Step_3f0097cb
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind15Step_3f0097cb
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind15Step_3f0097cb
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind15Step_3f0097cb
#define obj054Kind15Step_StructA obj054Kind15Step_StructA__obj054Kind15Step_3f0097cb
#define obj054Kind15Step_StructI obj054Kind15Step_StructI__obj054Kind15Step_3f0097cb
#define obj054Kind15Step_StructO obj054Kind15Step_StructO__obj054Kind15Step_3f0097cb
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind15Step_3f0097cb
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind15Step_3f0097cb
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind15Step_3f0097cb
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind15Step_3f0097cb
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern void sndPlay(s32);
extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s16 mathAngleStep(s16, s16, s16);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);

struct obj054Kind15Step_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state; u8 pad91; s16 duration;
    f32 x, y, z; u16 ax, ay, az; u8 padA6[6]; u8 flags;
};
struct obj054Kind15Step_StructI {
    u8 pad0[4]; f32 x, y, z; u16 ax, ay, az;
};
struct obj054Kind15Step_StructO {
    u8 pad0[0x22]; u8 active; u8 pad23[0xD];
    struct obj054Kind15Step_StructI *p;
};
extern u16 D_80217C78[];
extern u16 D_80217C80[];
extern s32 mathAngleWithin(s16, s16, s32);

s32 obj054Kind15Step(struct obj054Kind15Step_StructA *a, struct obj054Kind15Step_StructO **b)
{
    s32 divisor1;
    s32 hit;
    f32 speed;
    u16 angle;
    s32 time;
    s32 divisor2;
    f32 sn2, cs, sn;
    s32 period;
    s32 shot;
    f64 lift;

    time = a->timer++;
    switch (a->state) {
    case 0:
        return 1;
    case 2:
        if (doorIsPassing() == 0) {
            if (a->flags & 1) {
                sn2 = mathSinTbl13(a->ay);
                if (func_801C3D20(sn2 * 35.0f + a->x,
                    mathCosTbl13(a->ay) * 35.0f + a->z, 30.0f) &&
                    D_801BBCD0->inner->y >= a->y - 15.0f &&
                    D_801BBCD0->inner->y < a->y + 10.0f) {
                    sn = mathSinTbl13(a->ay);
                    if (colLineTestPlayer(sn * 5.0 + a->x, a->y + 1.0,
                        mathCosTbl13(a->ay) * 5.0 + a->z,
                        D_801BBCD0->inner->x, a->y + 1.0, D_801BBCD0->inner->z) == 0) {
                        a->state = 9;
                        a->timer = 0;
                        divisor1 = 10;
                        a->duration = roomGetStartRoom() / divisor1 * divisor1 + 20;
                        obj054NextSoundIndex((void *)a);
                        sndPlay(D_80217C78[obj054GetSoundIndex((void *)a) % 3]);
                    }
                }
            } else {
                if (func_801C3D20(a->x, a->z, 45.0f) &&
                    D_801BBCD0->inner->y >= a->y - 15.0f &&
                    D_801BBCD0->inner->y < a->y + 10.0f &&
                    colLineTestPlayer(a->x, a->y + 1.0, a->z,
                        D_801BBCD0->inner->x, a->y + 1.0, D_801BBCD0->inner->z) == 0) {
                    a->state = 4;
                    a->timer = 0;
                    divisor2 = 10;
                    a->duration = roomGetStartRoom() / divisor2 * divisor2 + 20;
                    obj054NextSoundIndex((void *)a);
                    sndPlay(D_80217C78[obj054GetSoundIndex((void *)a) % 3]);
                }
            }
        }
        break;
    case 4:
        angle = mathAtan2Tbl13(D_801BBCD0->inner->x - a->x, D_801BBCD0->inner->z - a->z);
        a->ay = mathAngleStep(a->ay, (s16)angle, 0x44);
        if ((time >= 30 && mathAngleWithin(a->ay, (s16)angle, 0x44)) || time >= 90) {
            a->state = 9;
            a->timer = 15;
        }
        break;
    case 9:
        if (time >= 30) {
            a->state = 15;
            a->timer = 0;
            a->duration = 0;
            sndPlay(D_80217C80[obj054GetSoundIndex((void *)a) % 3]);
        }
        break;
    case 15:
        if (time >= 75) {
            a->state = 2;
            a->timer = 0;
            a->duration = 0;
        }
        break;
    case 7:
        if (time == 0) {
            sndPlayAtRange(a->x, a->y, a->z, 400.0f, 0x116);
            fxPoolSpawn(a->x, a->y, a->z, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (time >= 4) {
            (*b)->active = 0;
            a->state = 0;
            obj054DropItem((void *)a);
        }
        break;
    default:
        break;
    }
    if (doorIsPassing() == 0) {
        period = a->duration ? 2 : 4;
        if (time % period == 0) {
            speed = a->duration ? 1.8 : 0.2;
            sn = mathSinTbl13(a->ay);
            cs = mathCosTbl13(a->ay);
            sn2 = mathSinTbl13(a->ay);
            lift = a->duration ? randInt(35) / 1000.0 + 0.2 : 0.0;
            shot = obj054Spawn(sn * 4.5 + a->x, a->y + 3.2,
                cs * 4.5 + a->z, sn2 * speed, lift,
                mathCosTbl13(a->ay) * speed,
                a->ax, a->ay, a->az, 16, 0, a->duration);
            if (shot) obj054AdoptChild(shot, a);
        }
    }
    if (a->state != 7 && a->state != 0) {
        hit = obj054CheckShotHit((void *)a);
        if (hit) {
            a->vx = 0.0f;
            a->vz = 0.0f;
            sndPlayAtRange(a->x, a->y, a->z, 400.0f, 0x3AA);
            fxPoolSpawn(a->x, a->y + 2.0f, a->z, 0.0f, 0.0f, 0.0f, 0x21);
            playerShotRemove(hit);
        }
    }
    (*b)->p->x = a->x;
    (*b)->p->y = a->y;
    (*b)->p->z = a->z;
    (*b)->p->ax = 0;
    (*b)->p->ay = a->ay;
    (*b)->p->az = 0;
    return 1;
}
#undef D_801BBCD0
#undef D_80217C78
#undef D_80217C80
#undef sndPlay
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleStep
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind15Step_StructA
#undef obj054Kind15Step_StructI
#undef obj054Kind15Step_StructO
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind15Step
#define D_80217C78 D_80217C78__obj054Kind15Step
#define D_80217C80 D_80217C80__obj054Kind15Step
#define sndPlay sndPlay__obj054Kind15Step
#define randInt randInt__obj054Kind15Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind15Step
#define func_801C3D20 func_801C3D20__obj054Kind15Step
#define obj054DropItem obj054DropItem__obj054Kind15Step
#define mathAngleStep mathAngleStep__obj054Kind15Step
#define mathAngleWithin mathAngleWithin__obj054Kind15Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind15Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind15Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind15Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind15Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind15Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind15Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind15Step
#undef D_801BBCD0
#undef D_80217C78
#undef D_80217C80
#undef sndPlay
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleStep
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex


struct obj054Kind16Step_Struct_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct obj054Kind16Step_Struct_Out {
    u8 pad0[0x30];
    struct obj054Kind16Step_Struct_In *unk30;
};
struct obj054Kind16Step_Struct_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[8];
    s32 unkA8;
};

#define obj054Kind16Step_Struct_A0 obj054Kind16Step_Struct_A0__obj054Kind16Step
#define obj054Kind16Step_Struct_In obj054Kind16Step_Struct_In__obj054Kind16Step
#define obj054Kind16Step_Struct_Out obj054Kind16Step_Struct_Out__obj054Kind16Step


struct obj054Kind16Step_Struct_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct obj054Kind16Step_Struct_Out {
    u8 pad0[0x30];
    struct obj054Kind16Step_Struct_In *unk30;
};
struct obj054Kind16Step_Struct_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[8];
    s32 unkA8;
};

s32 obj054Kind16Step(struct obj054Kind16Step_Struct_A0 *arg0, struct obj054Kind16Step_Struct_Out **arg1) {
    f32 dist;
    s32 sp38;
    f32 t;
    s16 sp32;

    sp38 = arg0->unk3C++;
    dist = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
    t = dist * (0.004);
    (*arg1)->unk30->unk18 += t;
    (*arg1)->unk30->unk1C += t;
    (*arg1)->unk30->unk20 += t;
    arg0->unk44 = arg0->unk44 + (0.006);
    if (sp38 < 4) {
        (*arg1)->unk30->unk4B += 0x30;
    } else if (sp38 >= 0x14) {
        (*arg1)->unk30->unk4B -= 0xC;
        if ((*arg1)->unk30->unk4B < 0x18) {
            return 0;
        }
    }
    if (arg0->unkA8 != 0 && sp38 < 0x14) {
        sp32 = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.2f, sp32, 1.5f, (0.4f), (u32)(obj054DamageForLevel(arg0->unk91) * (f32)arg0->unkA8)) != 0) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
#undef obj054Kind16Step_Struct_A0
#undef obj054Kind16Step_Struct_In
#undef obj054Kind16Step_Struct_Out

#define D_801BBCD0 D_801BBCD0__obj054Kind17Step
#define D_801BBF44 D_801BBF44__obj054Kind17Step
#define D_801BBF54 D_801BBF54__obj054Kind17Step
#define D_801BCAE0 D_801BCAE0__obj054Kind17Step
#define D_80217C88 D_80217C88__obj054Kind17Step
#define D_80217C90 D_80217C90__obj054Kind17Step
#define colLineTest colLineTest__obj054Kind17Step
#define randInt randInt__obj054Kind17Step
#define func_801C3D20 func_801C3D20__obj054Kind17Step
#define obj054DropItem obj054DropItem__obj054Kind17Step
#define mathAngleLerp mathAngleLerp__obj054Kind17Step
#define mathAngleWithin mathAngleWithin__obj054Kind17Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind17Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind17Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind17Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind17Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind17Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind17Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind17Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern u16 D_801BCAE0;
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 randInt();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 mathAngleWithin(s16, s16, s32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


struct obj054Kind17Step_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};
struct obj054Kind17Step_StructOuter {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct obj054Kind17Step_StructInner *unk30;
};
struct obj054Kind17Step_StructArg1 {
    struct obj054Kind17Step_StructOuter *unk0;
    struct obj054Kind17Step_StructOuter *unk4;
};
struct obj054Kind17Step_StructPl {
    u8 pad0[0x2C];
    struct obj054Kind17Step_StructInner *unk2C;
};
struct obj054Kind17Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
    u8 padAD[3];
    u8 unkB0;
};

extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];
extern u16 mathAngleLerp(s16, s16, f32);

#define PL D_801BBCD0

s32 obj054Kind17Step(struct obj054Kind17Step_StructA *a, struct obj054Kind17Step_StructArg1 *arg1) {
    s32 obj;
    s32 hit;
    f32 tx;
    f32 tz;
    f32 speed;
    u16 angle;
    s32 count;
    s32 rem;

    count = a->unk3C;
    a->unk3C = a->unk3C + 1;
    switch (a->unk90) {
    case 0:
        return 1;
    case 2:
        a->unk48 = a->unk40 = 0.0f;
        if (doorIsPassing() == 0) {
            if (a->unkAC & 1) {
                a->unkA6 = (s16)(s32)((f64)a->unkA6 * 0.6);
                if ((f64)a->unkA6 < 0.01) {
                    a->unkA6 = randInt(0x38E) - 0x1C7;
                }
                a->unkA2 = (s16)(a->unkA6 + a->unkA2) & 0x1FFF;
            }
            if (func_801C3D20(a->unk94, a->unk9C, 70.0f) != 0) {
                if ((a->unk98 - 18.0f) <= PL->inner->y && PL->inner->y < (a->unk98 + 3.0f) &&
                    colLineTest(a->unk94, a->unk98, a->unk9C, PL->inner->x, a->unk98, PL->inner->z) == 0) {
                    a->unk90 = 4;
                    a->unk3C = 0;
                    arg1->unk4->unk30->unk48 = 0xFF;
                    arg1->unk4->unk30->unk49 = 0;
                    arg1->unk4->unk30->unk4A = 0;
                }
            }
        }
        break;
    case 4:
        a->unk48 = a->unk40 = 0.0f;
        angle = (s16)(randInt(0x555) + PL->inner->angle - 0x2AA) & 0x1FFF;
        tx = mathSinTbl13((s16)angle) * 40.0f + PL->inner->x;
        tz = mathCosTbl13((s16)angle) * 40.0f + PL->inner->z;
        angle = mathAtan2Tbl13(PL->inner->x - a->unk94, PL->inner->z - a->unk9C);
        if (!(a->unkAC & 1)) {
            a->unkA2 = mathAngleLerp(a->unkA2, (s16)angle, 0.3f);
        } else {
            a->unkA2 = mathAngleLerp(a->unkA2, (s16)angle, 0.5f);
        }
        if (mathAngleWithin(a->unkA2, (s16)angle, 0x71) != 0) {
            if (!(a->unkAC & 1)) {
                a->unk40 = (tx - a->unk94) / 9.0f;
                a->unk48 = (tz - a->unk9C) / 9.0f;
                a->unk90 = 5;
                a->unk3C = 0;
                obj054NextSoundIndex((void *)a);
                sndPlayAtRange(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C88[obj054GetSoundIndex((void *)a) % 3]);
            } else {
                a->unk90 = 0xF;
                a->unk3C = 0;
                a->unkA6 = 0;
            }
        }
        break;
    case 5:
        a->unkA2 = mathAngleLerp(a->unkA2, mathAtan2Tbl13(PL->inner->x - a->unk94, PL->inner->z - a->unk9C), 0.4f);
        obj = obj054Spawn(a->unk94, a->unk98, a->unk9C, 0.0f, 0.0f, 0.0f, a->unkA0, a->unkA2, a->unkA4, 0x12, 0, 1);
        if (obj != 0) {
            obj054AdoptChild(obj, a);
        }
        if (count >= 6) {
            a->unk40 = (f64)a->unk40 * 0.6;
            a->unk48 = (f64)a->unk48 * 0.6;
        }
        if (count >= 9) {
            a->unk90 = 9;
            a->unk3C = 0;
            a->unk48 = a->unk40 = 0.0f;
        }
        break;
    case 9:
        a->unk48 = a->unk40 = 0.0f;
        if (count == 9) {
            if (!(D_801BCAE0 & 0x100)) {
                obj = obj054Spawn((f64)mathSinTbl13(a->unkA2) * 7.9 + a->unk94,
                                    a->unk98 + 0.3,
                                    (f64)mathCosTbl13(a->unkA2) * 7.9 + a->unk9C,
                                    (f64)mathSinTbl13(a->unkA2) * 5.0,
                                    -mathSinTbl13(a->unkA0) * 5.0,
                                    (f64)mathCosTbl13(a->unkA2) * 5.0,
                                    a->unkA0, a->unkA2, a->unkA4, 0x13, 0, 0);
                if (obj != 0) {
                    obj054AdoptChild(obj, a);
                }
                obj = obj054Spawn((f64)mathSinTbl13(a->unkA2) * 3.9 + a->unk94,
                                    a->unk98 + 0.3,
                                    (f64)mathCosTbl13(a->unkA2) * 3.9 + a->unk9C,
                                    0.0f, 0.0f, 0.0f,
                                    a->unkA0, a->unkA2, a->unkA4, 0x15, 0, 0);
                if (obj != 0) {
                    obj054AdoptChild(obj, a);
                }
                sndPlayAtRange(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C90[obj054GetSoundIndex((void *)a) % 3]);
            } else {
                obj = obj054Spawn((f64)mathSinTbl13(a->unkA2) * 1.1 + a->unk94,
                                    a->unk98 - 6.0,
                                    (f64)mathCosTbl13(a->unkA2) * 1.1 + a->unk9C,
                                    (f64)mathSinTbl13(a->unkA2) * 4.9,
                                    -mathSinTbl13(a->unkA0 + 0xE3) * 5.0,
                                    (f64)mathCosTbl13(a->unkA2) * 4.9,
                                    a->unkA0 + 0xE3, a->unkA2, a->unkA4, 0x13, 0, 0);
                if (obj != 0) {
                    obj054AdoptChild(obj, a);
                }
                obj = obj054Spawn((f64)mathSinTbl13(a->unkA2) * 1.1 + a->unk94,
                                    a->unk98 - 6.0,
                                    (f64)mathCosTbl13(a->unkA2) * 1.1 + a->unk9C,
                                    0.0f, 0.0f, 0.0f,
                                    a->unkA0 + 0xE3, a->unkA2, a->unkA4, 0x15, 0, 0);
                if (obj != 0) {
                    obj054AdoptChild(obj, a);
                }
                sndPlayAtRange(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C90[obj054GetSoundIndex((void *)a) % 3]);
            }
        }
        if (count >= 0x1E) {
            a->unk90 = 0xB;
            a->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0;
            arg1->unk4->unk30->unk49 = 0xFF;
            arg1->unk4->unk30->unk4A = 0;
        }
        break;
    case 15:
        rem = count % 6;
        if (rem < 4) {
            a->unkA2 = mathAngleLerp(a->unkA2, mathAtan2Tbl13(PL->inner->x - a->unk94, PL->inner->z - a->unk9C), 0.4f);
        }
        if (rem == 4) {
            obj = obj054Spawn((f64)mathSinTbl13(a->unkA2) * 7.9 + a->unk94,
                                a->unk98 + 0.3,
                                (f64)mathCosTbl13(a->unkA2) * 7.9 + a->unk9C,
                                (f64)mathSinTbl13(a->unkA2) * 6.0,
                                -mathSinTbl13(a->unkA0) * 6.0,
                                (f64)mathCosTbl13(a->unkA2) * 6.0,
                                a->unkA0, a->unkA2, a->unkA4, 0x13, 0, 0);
            if (obj != 0) {
                obj054AdoptChild(obj, a);
            }
            obj = obj054Spawn((f64)mathSinTbl13(a->unkA2) * 3.9 + a->unk94,
                                a->unk98 + 0.3,
                                (f64)mathCosTbl13(a->unkA2) * 3.9 + a->unk9C,
                                0.0f, 0.0f, 0.0f,
                                a->unkA0, a->unkA2, a->unkA4, 0x15, 0, 0);
            if (obj != 0) {
                obj054AdoptChild(obj, a);
            }
            obj054NextSoundIndex((void *)a);
            sndPlayAtRange(a->unk94, a->unk98, a->unk9C, 400.0f, D_80217C90[obj054GetSoundIndex((void *)a) % 3]);
        }
        if (count >= 0x12) {
            a->unk90 = 0xB;
            a->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0xFF;
            arg1->unk4->unk30->unk49 = 0xFF;
            arg1->unk4->unk30->unk4A = 0;
        }
        break;
    case 11:
        a->unk48 = a->unk40 = 0.0f;
        if (count >= 0x2D) {
            a->unk90 = 2;
            a->unk3C = 0;
        }
        break;
    case 7:
        a->unk48 = a->unk40 = 0.0f;
        if (count == 0) {
            sndPlayAtRange(a->unk94, a->unk98, a->unk9C, 400.0f, 0x116);
            fxPoolSpawn(a->unk94, a->unk98, a->unk9C, 0, 0.0f, 0.0f, 0x12);
        }
        if (count >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            a->unk90 = 0;
            obj054DropItem((void *)a);
            return 0;
        }
        break;
    }
    if (func_801C3D20(a->unk94, a->unk9C, 8.0f) != 0) {
        if ((f64)a->unk98 - 20.0 <= (f64)PL->inner->y && (f64)PL->inner->y <= (f64)a->unk98 + 4.0) {
            angle = (s16)(mathAtan2Tbl13(a->unk94 - PL->inner->x, a->unk9C - PL->inner->z) + 0x16) & 0x1FFF;
            speed = mathSinTbl13(angle);
            a->unk40 = PL->inner->x + speed * 8.0 - a->unk94;
            speed = mathCosTbl13(angle);
            a->unk48 = PL->inner->z + speed * 8.0 - a->unk9C;
        }
    }
    if (a->unk40 != 0.0f || a->unk44 != 0.0f) {
        angle = mathAtan2Tbl13(a->unk40, a->unk48);
        speed = func_8002FC20(a->unk48 * a->unk48 + a->unk40 * a->unk40);
        if ((f64)speed < 6.0) {
            speed = 6.0f;
        }
        if (colLineTest(a->unk94, a->unk98, a->unk9C,
                          mathSinTbl13((s16)angle) * speed + a->unk94,
                          a->unk98,
                          mathCosTbl13((s16)angle) * speed + a->unk9C) != 0) {
            angle = mathAtan2Tbl13(D_801BBF44[2], D_801BBF54);
            a->unk40 = mathSinTbl13(angle) * 3.0;
            a->unk48 = mathCosTbl13(angle) * 3.0;
        }
    }
    if (a->unk90 != 7 && a->unk90 != 0) {
        hit = obj054CheckShotHit((void *)a);
        if (hit != 0) {
            a->unkB0 = a->unkB0 - 1;
            a->unk48 = a->unk40 = 0.0f;
            if ((u8)a->unkB0 == 0) {
                a->unk90 = 7;
                a->unk3C = 0;
            } else {
                sndPlayAtRange(a->unk94, a->unk98, a->unk9C, 400.0f, 0x3A9);
                fxPoolSpawn(a->unk94, a->unk98 + 2.0f, a->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
                a->unk90 = 4;
                a->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0;
                arg1->unk4->unk30->unk4A = 0;
            }
            playerShotRemove(hit);
        }
    }
    arg1->unk0->unk30->unk4 = a->unk94;
    arg1->unk0->unk30->unk8 = mathSinTbl13(a->unk92) * 0.5 + a->unk98;
    arg1->unk0->unk30->unkC = a->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = a->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4;
    arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC;
    arg1->unk4->unk30->unk10 = 0;
    arg1->unk4->unk30->unk12 = a->unkA2;
    arg1->unk4->unk30->unk14 = 0;
    a->unk92 = (s16)(a->unk92 + 0x155) & 0x1FFF;
    return 1;
}
#undef PL
#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_801BCAE0
#undef D_80217C88
#undef D_80217C90
#undef colLineTest
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex



struct obj054Kind18Step_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
};

struct obj054Kind18Step_Outer {
    u8 pad0[0x30];
    struct obj054Kind18Step_Inner *unk30;
};

s32 obj054Kind18Step(s32 arg0, struct obj054Kind18Step_Outer **arg1) {
    if (D_801BBD76 != 0) {
        return 0;
    }
    (*arg1)->unk30->unk4B = (u8) ((*arg1)->unk30->unk4B - 0x10);
    if ((s32) (*arg1)->unk30->unk4B < 0x10) {
        return 0;
    }
    return 1;
}



typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind19Step_Struct;

#define obj054Kind19Step_Struct obj054Kind19Step_Struct__obj054Kind19Step

typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind19Step_Struct;

s32 obj054Kind19Step(obj054Kind19Step_Struct *arg0, s32 arg1) {
    u16 sp40[8];
    s32 temp_v0;

    if (doorIsPassing() != 0) {
        return 0;
    }
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    temp_v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x14, 0, 0);
    if (temp_v0 != 0) {
        obj054AdoptChild(temp_v0, arg0);
    }
    sp40[3] = roomGetStartRoom();
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 1.5f, arg0->unkA2, (0.2f), 0.5f, (u32) ((f32) ((((s32) sp40[3] / 10) * 0xA) + 5) * obj054DamageForLevel(arg0->unk91))) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 1);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    return 1;
}
#undef obj054Kind19Step_Struct


s32 obj054Kind20Step(s32 arg0, struct obj054Kind04Step_Outer **arg1) {
    struct obj054Kind04Step_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 0x10);
    if ((s32) (*arg1)->unk30->unk4B < 0x19) {
        return 0;
    }
    return 1;
}



struct obj054Kind21Step_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct obj054Kind21Step_Outer {
    u8 pad0[0x30];
    struct obj054Kind21Step_Inner *unk30;
};

struct obj054Kind21Step_Arg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

#define obj054Kind21Step_Arg0 obj054Kind21Step_Arg0__obj054Kind21Step
#define obj054Kind21Step_Inner obj054Kind21Step_Inner__obj054Kind21Step
#define obj054Kind21Step_Outer obj054Kind21Step_Outer__obj054Kind21Step
struct obj054Kind21Step_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};

struct obj054Kind21Step_Outer {
    u8 pad0[0x30];
    struct obj054Kind21Step_Inner *unk30;
};

struct obj054Kind21Step_Arg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

s32 obj054Kind21Step(struct obj054Kind21Step_Arg0 *arg0, struct obj054Kind21Step_Outer **arg1) {
    f64 k;
    struct obj054Kind21Step_Inner *temp_v0;

    k = (0.01);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + k);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C + k);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B -= 0x18;
    if ((*arg1)->unk30->unk4B < 0x19) {
        return 0;
    }
    return 1;
}
#undef obj054Kind21Step_Arg0
#undef obj054Kind21Step_Inner
#undef obj054Kind21Step_Outer

#define D_801BBF44 D_801BBF44__obj054Kind22Step
#define D_80217CBC D_80217CBC__obj054Kind22Step
#define randInt randInt__obj054Kind22Step
#define func_801C3D20 func_801C3D20__obj054Kind22Step
#define obj054DropItem obj054DropItem__obj054Kind22Step
#define mathAngleLerp mathAngleLerp__obj054Kind22Step
#define mathAngleStep mathAngleStep__obj054Kind22Step
#define mathAngleWithin mathAngleWithin__obj054Kind22Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind22Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind22Step
extern s32 randInt();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s16 mathAngleStep(s16, s16, s16);
extern s32 mathAngleWithin(s16, s16, s32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern s16 mathAngleLerp(s16, s16, f32);
extern s32 D_80217CBC[];
extern u8 D_801BBF44[];
struct obj054Kind22Step_StructInner { u8 pad0[4]; f32 unk4,unk8,unkC; u16 unk10,unk12,unk14; };
struct obj054Kind22Step_StructOuter { u8 pad0[0x22]; u8 unk22; u8 pad23[13]; struct obj054Kind22Step_StructInner *unk30; };
struct obj054Kind22Step_Vec { u8 pad0[4]; f32 x, y, z; };
struct obj054Kind22Step_Player { u8 pad0[0x2C]; struct obj054Kind22Step_Vec *inner; };
extern struct obj054Kind22Step_Player *D_801BBCD0__obj054Kind22Step;
struct obj054Kind22Step_StructArg1 { struct obj054Kind22Step_StructOuter *unk0,*unk4; };
#undef D_801BBF44
#undef D_80217CBC
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleStep
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind24Step_Struct
#define D_801BBCD0__obj054Kind22Step D_801BBCD0__obj054Kind22Step__obj054Kind22Step_ccf65252
#define D_801BBF44 D_801BBF44__obj054Kind22Step_ccf65252
#define D_80217CBC D_80217CBC__obj054Kind22Step_ccf65252
#define randInt randInt__obj054Kind22Step_ccf65252
#define func_801C3D20 func_801C3D20__obj054Kind22Step_ccf65252
#define obj054DropItem obj054DropItem__obj054Kind22Step_ccf65252
#define mathAngleLerp mathAngleLerp__obj054Kind22Step_ccf65252
#define mathAngleStep mathAngleStep__obj054Kind22Step_ccf65252
#define mathAngleWithin mathAngleWithin__obj054Kind22Step_ccf65252
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind22Step_ccf65252
#define obj054Kind22Step_Player obj054Kind22Step_Player__obj054Kind22Step_ccf65252
#define obj054Kind22Step_StructArg1 obj054Kind22Step_StructArg1__obj054Kind22Step_ccf65252
#define obj054Kind22Step_StructInner obj054Kind22Step_StructInner__obj054Kind22Step_ccf65252
#define obj054Kind22Step_StructOuter obj054Kind22Step_StructOuter__obj054Kind22Step_ccf65252
#define obj054Kind22Step_Vec obj054Kind22Step_Vec__obj054Kind22Step_ccf65252
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind22Step_ccf65252
extern s32 randInt();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s16 mathAngleStep(s16, s16, s16);
extern s32 mathAngleWithin(s16, s16, s32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern s16 mathAngleLerp(s16, s16, f32);
extern s32 D_80217CBC[];
extern u8 D_801BBF44[];
struct obj054Kind22Step_StructInner { u8 pad0[4]; f32 unk4,unk8,unkC; u16 unk10,unk12,unk14; };
struct obj054Kind22Step_StructOuter { u8 pad0[0x22]; u8 unk22; u8 pad23[13]; struct obj054Kind22Step_StructInner *unk30; };
struct obj054Kind22Step_Vec { u8 pad0[4]; f32 x, y, z; };
struct obj054Kind22Step_Player { u8 pad0[0x2C]; struct obj054Kind22Step_Vec *inner; };
extern struct obj054Kind22Step_Player *D_801BBCD0__obj054Kind22Step;
struct obj054Kind22Step_StructArg1 { struct obj054Kind22Step_StructOuter *unk0,*unk4; };
s32 obj054Kind22Step(obj054Kind24Step_Struct *arg0, struct obj054Kind22Step_StructArg1 *arg1) {
 s16 sp40; s32 sp60; u16 sp5E; s32 sp58; s32 r;
 f32 sp50,sp4C,sp48;
 sp58=arg0->unk3C; arg0->unk3C++;
 switch(arg0->unk90) {
 case 2:
  if(doorIsPassing()!=0) { goto reload; } else if(func_801C3D20(arg0->unk94,arg0->unk9C,250.0f)!=0) {
   if(arg0->unk98-20.0f<=D_801BBCD0__obj054Kind22Step->inner->y && D_801BBCD0__obj054Kind22Step->inner->y<arg0->unk98+25.0f) { arg0->unk90=4; arg0->unk3C=0; }
  }
  goto reload;
 case 4:
  sp5E=mathAtan2Tbl13(D_801BBCD0__obj054Kind22Step->inner->x-arg0->unk94,D_801BBCD0__obj054Kind22Step->inner->z-arg0->unk9C);
  if(!(arg0->unkAC&1)) {
   arg0->unkA2=mathAngleStep(arg0->unkA2,sp5E,45);
   if(mathAngleWithin(arg0->unkA2,sp5E,45)!=0) { arg0->unk90=9; arg0->unk3C=0; }
  } else {
   arg0->unkA2=mathAngleLerp(arg0->unkA2,sp5E,0.2f);
   if(mathAngleWithin(arg0->unkA2,sp5E,45)!=0) {
    sp50=mathSinTbl13(arg0->unkA2);
    if(colLineTestPlayer((f32)((f64)sp50+arg0->unk94),(f32)((f64)arg0->unk98+5.0),(f32)((f64)mathCosTbl13(arg0->unkA2)+arg0->unk9C),D_801BBCD0__obj054Kind22Step->inner->x,(f32)((f64)D_801BBCD0__obj054Kind22Step->inner->y+0.5),D_801BBCD0__obj054Kind22Step->inner->z)==0) { arg0->unk90=15; arg0->unk3C=0; }
    else { arg0->unk90=2; arg0->unk3C=0; }
   }
  }
  if(func_801C3D20(arg0->unk94,arg0->unk9C,270.0f)==0) { arg0->unk90=2; arg0->unk3C=0; }
  goto reload;
 case 9:
  if(!(sp58%4)) {
   sp5E=(s16)(D_80217CBC[sp58/4]+*(u16*)&arg0->unkA2)&0x1FFF;
   sp48=mathSinTbl13((s16)arg0->unkA2); sp4C=mathCosTbl13(arg0->unkA2);
   sp40=(s16)sp5E; sp50=mathSinTbl13(sp40);
   r=obj054Spawn((f32)((f64)arg0->unk94-(f64)sp48*6.5),arg0->unk98+12.0f,(f32)((f64)arg0->unk9C-(f64)sp4C*6.5),(f32)((f64)sp50*0.5),3.5f,(f32)((f64)mathCosTbl13(sp40)*0.5),0,0,0,0x17,0,0);
   if(r!=0) obj054AdoptChild(r,arg0);
  }
  if(sp58>=8) { arg0->unk90=11; arg0->unk3C=0; }
  goto reload;
 case 15:
  if(!(sp58%4)) {
   r=randInt(0x555); sp5E=(arg0->unkA2+r)-0x2AA;
   sp48=mathSinTbl13((s16)arg0->unkA2); sp4C=mathCosTbl13(arg0->unkA2);
   sp40=(s16)sp5E; sp50=mathSinTbl13(sp40);
   r=obj054Spawn((f32)((f64)sp48*7.8+arg0->unk94),arg0->unk98+12.0f,(f32)((f64)sp4C*7.8+arg0->unk9C),(f32)(f64)sp50,0.0f,(f32)(f64)mathCosTbl13(sp40),0,0,0,0x17,1,0);
   if(r!=0) obj054AdoptChild(r,arg0);
  }
  if(sp58>=8) { arg0->unk90=11; arg0->unk3C=0; }
  goto reload;
 case 11:
  if(sp58>=90) { arg0->unk90 = 2; arg0->unk3C=0; }
  goto common;
 case 7:
  if(sp58==0) {
   sndPlayAtRange(arg0->unk94,arg0->unk98,arg0->unk9C,400.0f,0x116);
   fxPoolSpawn(arg0->unk94,(f32)((f64)arg0->unk98+7.5),arg0->unk9C,0,0.0f,0.0f,0x13);
  }
  if(sp58>=8) {
   arg1->unk4->unk22=0; arg1->unk0->unk22=0; arg0->unk90=0; arg0->unk2C&=~0x800; obj054DropItem(arg0); return 0;
  }
reload:
 default:
common:
  if(arg0->unk90!=7 && arg0->unk90!=0 && !(arg0->unkAC&2)) {
   if(colLineTestPlayer(arg0->unk94,arg0->unk98-arg0->unk44,arg0->unk9C,arg0->unk94,(f32)((f64)arg0->unk98-0.6),arg0->unk9C)!=0 && D_801BBF44[6]!=0x16) {
    if((f64)arg0->unk44<=-3.8) {
     sndPlayAtRange(arg0->unk94,arg0->unk98,arg0->unk9C,400.0f,0x1FE);
     fxPoolSpawn(arg0->unk94,arg0->unk98,arg0->unk9C,0.0f,0.0f,0.0f,0x1F);
    }
    arg0->unk98=D_801BBF74; arg0->unk44=0.0f;
   } else { if((f64)arg0->unk44>-4.0) arg0->unk44=(f32)((f64)arg0->unk44-0.15); }
   if(arg0->unk98<-1000.0f) {
    arg1->unk4->unk22=0; arg1->unk0->unk22=0; arg0->unk90=0; arg0->unk2C&=~0x800; return 0;
   }
  }
  if(arg0->unk90!=7 && arg0->unk90!=0) {
   sp60=obj054CheckShotHit(arg0);
   if(sp60!=0) {
    arg0->unkB0--;
    if(arg0->unkB0==0) { arg0->unk90=7; arg0->unk3C=0; }
    else {
     sndPlayAtRange(arg0->unk94,arg0->unk98,arg0->unk9C,400.0f,0x3A9);
     fxPoolSpawn(arg0->unk94,(f32)((f64)arg0->unk98+7.5),arg0->unk9C,0,0.0f,0.0f,0x11);
    }
    playerShotRemove(sp60);
   }
  }

  arg1->unk4->unk30->unk4=arg0->unk94;
  arg1->unk4->unk30->unk8=arg0->unk98+6.0f;
  arg1->unk4->unk30->unkC=arg0->unk9C;
  arg1->unk4->unk30->unk10=0;
  arg1->unk4->unk30->unk12=arg0->unkA2;
  arg1->unk4->unk30->unk14=0;
  arg1->unk0->unk30->unk4=arg0->unk94;
  arg1->unk0->unk30->unk8=arg0->unk98;
  arg1->unk0->unk30->unkC=arg0->unk9C;
  arg0->unk78=arg0->unk94;
  arg0->unk7C=arg0->unk98;
  arg0->unk80=arg0->unk9C;
  return 1;
 }
}
#undef D_801BBCD0__obj054Kind22Step
#undef D_801BBF44
#undef D_80217CBC
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleStep
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind22Step_Player
#undef obj054Kind22Step_StructArg1
#undef obj054Kind22Step_StructInner
#undef obj054Kind22Step_StructOuter
#undef obj054Kind22Step_Vec
#undef obj054Kind24Step_Struct
#define D_801BBF44 D_801BBF44__obj054Kind22Step
#define D_80217CBC D_80217CBC__obj054Kind22Step
#define randInt randInt__obj054Kind22Step
#define func_801C3D20 func_801C3D20__obj054Kind22Step
#define obj054DropItem obj054DropItem__obj054Kind22Step
#define mathAngleLerp mathAngleLerp__obj054Kind22Step
#define mathAngleStep mathAngleStep__obj054Kind22Step
#define mathAngleWithin mathAngleWithin__obj054Kind22Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind22Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind22Step
#undef D_801BBF44
#undef D_80217CBC
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleStep
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind24Step_Struct

#define D_801BBCD0 D_801BBCD0__obj054Kind23Step
#define D_80217CA0 D_80217CA0__obj054Kind23Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind23Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind23Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind23Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind23Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind23Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind23Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind23Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind23Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern u16 roomGetStartRoom();
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


typedef struct obj054Kind23Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} obj054Kind23Step_StructA;
typedef struct obj054Kind23Step_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} obj054Kind23Step_StructI;
typedef struct obj054Kind23Step_StructO {
    u8 pad0[0x30];
    obj054Kind23Step_StructI *unk30;
} obj054Kind23Step_StructO;
extern u16 D_80217CA0[];

#define A28(p) ((struct obj054NextSoundIndex_Struct *)(p))

#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef roomGetStartRoom
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind23Step_9fd28926
#define D_80217CA0 D_80217CA0__obj054Kind23Step_9fd28926
#define roomGetStartRoom roomGetStartRoom__obj054Kind23Step_9fd28926
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind23Step_9fd28926
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind23Step_9fd28926
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind23Step_9fd28926
#define obj054Kind23Step_StructA obj054Kind23Step_StructA__obj054Kind23Step_9fd28926
#define obj054Kind23Step_StructI obj054Kind23Step_StructI__obj054Kind23Step_9fd28926
#define obj054Kind23Step_StructO obj054Kind23Step_StructO__obj054Kind23Step_9fd28926
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind23Step_9fd28926
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind23Step_9fd28926
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind23Step_9fd28926
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind23Step_9fd28926
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern u16 roomGetStartRoom();
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


typedef struct obj054Kind23Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} obj054Kind23Step_StructA;
typedef struct obj054Kind23Step_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} obj054Kind23Step_StructI;
typedef struct obj054Kind23Step_StructO {
    u8 pad0[0x30];
    obj054Kind23Step_StructI *unk30;
} obj054Kind23Step_StructO;
extern u16 D_80217CA0[];

#define A28(p) ((struct obj054NextSoundIndex_Struct *)(p))

#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef roomGetStartRoom
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind23Step_StructA
#undef obj054Kind23Step_StructI
#undef obj054Kind23Step_StructO
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind23Step_de483ccb
#define D_80217CA0 D_80217CA0__obj054Kind23Step_de483ccb
#define roomGetStartRoom roomGetStartRoom__obj054Kind23Step_de483ccb
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind23Step_de483ccb
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind23Step_de483ccb
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind23Step_de483ccb
#define obj054Kind23Step_StructA obj054Kind23Step_StructA__obj054Kind23Step_de483ccb
#define obj054Kind23Step_StructI obj054Kind23Step_StructI__obj054Kind23Step_de483ccb
#define obj054Kind23Step_StructO obj054Kind23Step_StructO__obj054Kind23Step_de483ccb
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind23Step_de483ccb
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind23Step_de483ccb
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind23Step_de483ccb
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind23Step_de483ccb
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern u16 roomGetStartRoom();
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);

typedef struct obj054Kind23Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} obj054Kind23Step_StructA;
typedef struct obj054Kind23Step_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} obj054Kind23Step_StructI;
typedef struct obj054Kind23Step_StructO {
    u8 pad0[0x30];
    obj054Kind23Step_StructI *unk30;
} obj054Kind23Step_StructO;
extern u16 D_80217CA0[];

#define A28(p) ((struct obj054NextSoundIndex_Struct *)(p))

s32 obj054Kind23Step(obj054Kind23Step_StructA *arg0, obj054Kind23Step_StructO **arg1) {
    struct {
        u8 pad0[4];
        f32 v34, v38;
        u16 v3C;
        u8 padE[10];
        s32 v48;
        f32 v4C;
        u8 pad20[2];
        s16 v52;
        u8 pad24[4];
    } locals;
#define sp52 locals.v52
#define sp4C locals.v4C
#define sp48 locals.v48
#define sp3C locals.v3C
#define sp38 locals.v38
#define sp34 locals.v34
    s32 temp_v0_3;
    f64 k;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0_2;
    s32 temp_v0_4;
    struct obj054Kind06Step_StructInner *temp_v0_2;

    sp48 = arg0->unk3C++;
    if (arg0->unk90 != 2) {
        if (arg0->unk90 != 9) goto state_done;
        goto state_nine;
    } else {
        arg0->unk44 = (f64) arg0->unk44 - 0.1;
        if ((arg0->unk44 < 0.0f) && ((f64) arg0->unk98 < (f64) D_801BBCD0->inner->y + 30.0)) {
            arg0->unk90 = 9;
            arg0->unk3C = 0;
        }
        goto state_done;
    }
state_nine:
    {
        arg0->unk44 = (f64) arg0->unk44 * 0.8;
        if (sp48 < 60) {
            temp_v0_2 = D_801BBCD0->inner;
            temp_v0_3 = mathAtan2Tbl13(temp_v0_2->x - arg0->unk94, temp_v0_2->z - arg0->unk9C);
            sp52 = temp_v0_3;
            temp_v0_3 = (s16)temp_v0_3;
            arg0->unk40 += mathSinTbl13(temp_v0_3) * 0.1;
            arg0->unk48 += mathCosTbl13(sp52) * 0.1;
        }
        if (sp48 >= 150) {
            k = 1.1;
            arg0->unk40 = (f64) arg0->unk40 * k;
            arg0->unk48 = (f64) arg0->unk48 * k;
        }
    }
state_done:
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C)) return 0;
    arg0->unkA0 = (s16)(0x2000 - mathAtan2Tbl13(arg0->unk44, func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40))) & 0x1FFF;
    arg0->unkA2 = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
    if (arg0->unk92 >= 4) {
        temp_fa1 = arg0->unk98;
        temp_fa0 = arg0->unk94;
        temp_fv0_2 = arg0->unk9C;
        if (colLineTestPlayer(temp_fa0, temp_fa1, temp_fv0_2, arg0->unk40 + temp_fa0, arg0->unk44 + temp_fa1, arg0->unk48 + temp_fv0_2)) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
            obj054NextSoundIndex(A28(arg0));
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)obj054GetSoundIndex(A28(arg0)) % 4]);
            return 0;
        }
    }
    temp_v0_4 = obj054CheckShotHit((void *)arg0);
    if (temp_v0_4) {
        playerShotRemove(temp_v0_4);
        if (--arg0->unkB0 == 0) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
            obj054NextSoundIndex(A28(arg0));
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)obj054GetSoundIndex(A28(arg0)) % 4]);
            return 0;
        }
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 16);
        k = 0.2;
        arg0->unk40 = (f64) arg0->unk40 * k;
        arg0->unk48 = (f64) arg0->unk48 * k;
    }
    sp4C = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
    sp34 = mathSinTbl13(arg0->unkA2);
    sp38 = mathCosTbl13(arg0->unkA2);
    sp3C = roomGetStartRoom();
    if (obj054HitPlayer(sp34 * sp4C + arg0->unk94, arg0->unk98, sp38 * sp4C + arg0->unk9C, 0.3f, arg0->unkA2, 1.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * (f32)(((s32)sp3C / 10) * 10 + 20)))) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
        obj054NextSoundIndex(A28(arg0));
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)obj054GetSoundIndex(A28(arg0)) % 4]);
        return 0;
    }
    if (!(sp48 % 2)) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 22);
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    arg0->unk92++;
    return 1;
}
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef roomGetStartRoom
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind23Step_StructA
#undef obj054Kind23Step_StructI
#undef obj054Kind23Step_StructO
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define A28(p) ((struct obj054NextSoundIndex_Struct *)(p))
#define D_801BBCD0 D_801BBCD0__obj054Kind23Step_9fd28926
#define D_80217CA0 D_80217CA0__obj054Kind23Step_9fd28926
#define roomGetStartRoom roomGetStartRoom__obj054Kind23Step_9fd28926
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind23Step_9fd28926
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind23Step_9fd28926
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind23Step_9fd28926
#define obj054Kind23Step_StructA obj054Kind23Step_StructA__obj054Kind23Step_9fd28926
#define obj054Kind23Step_StructI obj054Kind23Step_StructI__obj054Kind23Step_9fd28926
#define obj054Kind23Step_StructO obj054Kind23Step_StructO__obj054Kind23Step_9fd28926
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind23Step_9fd28926
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind23Step_9fd28926
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind23Step_9fd28926
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind23Step_9fd28926
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef roomGetStartRoom
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind23Step_StructA
#undef obj054Kind23Step_StructI
#undef obj054Kind23Step_StructO
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define A28(p) ((struct obj054NextSoundIndex_Struct *)(p))
#define D_801BBCD0 D_801BBCD0__obj054Kind23Step
#define D_80217CA0 D_80217CA0__obj054Kind23Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind23Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind23Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind23Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind23Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind23Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind23Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind23Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind23Step
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
#undef A28
#undef D_801BBCD0
#undef D_80217CA0
#undef roomGetStartRoom
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 pad49;
    u8 unk4A;
} obj054Kind24Step_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind24Step_Inner *unk30;
} obj054Kind24Step_Outer;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;

extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);

s32 obj054Kind24Step(obj054Kind24Step_Struct *arg0, obj054Kind24Step_Outer **arg1) {
    s16 ang;
    s32 ret;
    s32 idx;
    s32 t;

    idx = arg0->unk91 - 0x18;
    t = arg0->unk3C++;
    if (arg0->unk90 == 7) {
        if (t == 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            fxPoolSpawn(arg0->unk94, D_80217CC8[idx] + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x13);
        }
        if (t >= 8) {
            arg0->unk90 = 0;
            arg0->unk2C &= ~0x800;
            arg0->unk74 = 0;
            obj054DropItem(arg0);
            arg1[0]->unk22 = 0;
            if (!(arg0->unkAC & 0x10)) {
                arg1[1]->unk22 = 0;
            }
            return 0;
        }
    }
    if (!(arg0->unkAC & 0x10)) {
        ang = (s16)(t * 50) & 0x1FFF;
        arg1[1]->unk30->unk48 = (u32)(mathCosTbl13(ang) * 127.0f + 128.0f);
        arg1[1]->unk30->unk4A = (u32)(mathSinTbl13(ang) * 127.0f + 128.0f);
    }
    if (arg0->unk90 != 7 && arg0->unk90 != 0 && !(arg0->unkAC & 2)) {
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, arg0->unk98 - (0.6), arg0->unk9C) != 0) {
            if (arg0->unk44 <= -2.0) {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x1FE);
                fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1F);
            }
            arg0->unk98 = D_801BBF74;
            arg0->unk44 = 0.0f;
        } else if (arg0->unk44 > -4.0) {
            arg0->unk44 -= (0.15);
        }
        if (arg0->unk98 < -1000.0f) {
            arg1[0]->unk22 = 0;
            arg0->unk90 = 0;
            arg0->unk2C &= ~0x800;
        }
    }
    if (!(arg0->unkAC & 0x10)) {
        if (arg0->unk90 != 7 && arg0->unk90 != 0) {
            ret = obj054CheckShotHit(arg0);
            if (ret != 0) {
                if (--arg0->unkB0 == 0) {
                    arg0->unk90 = 7;
                    arg0->unk3C = 0;
                } else {
                    sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                    fxPoolSpawn(arg0->unk94, D_80217CC8[idx] + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x11);
                }
                playerShotRemove(ret);
            }
        }
    }
    arg1[0]->unk30->unk4 = arg0->unk94;
    arg1[0]->unk30->unk8 = arg0->unk98;
    arg1[0]->unk30->unkC = arg0->unk9C;
    arg1[0]->unk30->unk10 = arg0->unkA0;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[0]->unk30->unk14 = arg0->unkA4;
    if (!(arg0->unkAC & 0x10)) {
        arg1[1]->unk30->unk4 = arg0->unk94;
        arg1[1]->unk30->unk8 = arg0->unk98;
        arg1[1]->unk30->unkC = arg0->unk9C;
        arg1[1]->unk30->unk10 = arg0->unkA0;
        arg1[1]->unk30->unk12 = arg0->unkA2;
        arg1[1]->unk30->unk14 = arg0->unkA4;
    }
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk84 = arg0->unkA0;
    arg0->unk86 = arg0->unkA2;
    arg0->unk88 = arg0->unkA4;
    return 1;
}

#define D_801BBCD0 D_801BBCD0__obj054Kind32Step
#define D_80217C98 D_80217C98__obj054Kind32Step
#define randInt randInt__obj054Kind32Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind32Step
#define func_801C3D20 func_801C3D20__obj054Kind32Step
#define obj054DropItem obj054DropItem__obj054Kind32Step
#define mathAngleStep mathAngleStep__obj054Kind32Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind32Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind32Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind32Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind32Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind32Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind32Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind32Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


typedef struct obj054Kind32Step_StructL {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj054Kind32Step_StructL;

typedef struct obj054Kind32Step_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind32Step_StructI;

typedef struct obj054Kind32Step_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind32Step_StructI *unk30;
} obj054Kind32Step_StructO;

typedef struct obj054Kind32Step_StructA1 {
    obj054Kind32Step_StructO *unk0;
    obj054Kind32Step_StructO *unk4;
} obj054Kind32Step_StructA1;

typedef struct obj054Kind32Step_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xAC - 0xA8];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind32Step_StructA0;

extern u16 D_80217C98[];
extern s16 mathAngleStep(s16, s16, s16);

#undef D_801BBCD0
#undef D_80217C98
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleStep
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind32Step_f79bdf7c
#define D_80217C98 D_80217C98__obj054Kind32Step_f79bdf7c
#define randInt randInt__obj054Kind32Step_f79bdf7c
#define roomGetStartRoom roomGetStartRoom__obj054Kind32Step_f79bdf7c
#define evtFlagTest evtFlagTest__obj054Kind32Step_f79bdf7c
#define func_801C3D20 func_801C3D20__obj054Kind32Step_f79bdf7c
#define obj054DropItem obj054DropItem__obj054Kind32Step_f79bdf7c
#define mathAngleStep mathAngleStep__obj054Kind32Step_f79bdf7c
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind32Step_f79bdf7c
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind32Step_f79bdf7c
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind32Step_f79bdf7c
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind32Step_f79bdf7c
#define obj054Kind32Step_StructA0 obj054Kind32Step_StructA0__obj054Kind32Step_f79bdf7c
#define obj054Kind32Step_StructA1 obj054Kind32Step_StructA1__obj054Kind32Step_f79bdf7c
#define obj054Kind32Step_StructI obj054Kind32Step_StructI__obj054Kind32Step_f79bdf7c
#define obj054Kind32Step_StructO obj054Kind32Step_StructO__obj054Kind32Step_f79bdf7c
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind32Step_f79bdf7c
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind32Step_f79bdf7c
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind32Step_f79bdf7c
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern s32 randInt();
extern u16 roomGetStartRoom();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s16 mathAngleStep(s16, s16, s16);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


typedef struct obj054Kind32Step_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind32Step_StructI;

typedef struct obj054Kind32Step_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind32Step_StructI *unk30;
} obj054Kind32Step_StructO;

typedef struct obj054Kind32Step_StructA1 {
    obj054Kind32Step_StructO *unk0;
    obj054Kind32Step_StructO *unk4;
} obj054Kind32Step_StructA1;

typedef struct obj054Kind32Step_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xAC - 0xA8];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind32Step_StructA0;

extern u16 D_80217C98[];
extern s32 evtFlagTest(s32);

s32 obj054Kind32Step(obj054Kind32Step_StructA0 *arg0, obj054Kind32Step_StructA1 *arg1) {
    u8 temp_v1;
    f32 player_y;
    s32 sp44;
    s32 sp40;
    f32 height;
    u8 kind;
    u16 sp38;
    s32 sound_status;
    f32 sp30;

    sp40 = arg0->unk3C;
    arg0->unk3C++;
    temp_v1 = arg0->unk90;
    if (temp_v1 == 2 || temp_v1 == 4 || temp_v1 == 5) {
        if (func_801C3D20(arg0->unk94, arg0->unk9C, 3.0f) != 0) {
            player_y = D_801BBCD0->inner->y;
            if (arg0->unk98 - 15.0f <= player_y && player_y < arg0->unk98 + 1.0f) {
                arg0->unk90 = 8;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
                arg0->unk3C = 0;
                sp40 = arg0->unk3C;
            }
        }
    }
    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        if (sp40 >= 0x15) {
            if (arg0->unkAC & 1) {
                if (func_801C3D20(arg0->unk94, arg0->unk9C, 100.0f) != 0 &&
                    (height = arg0->unk98) - 40.0f <= D_801BBCD0->inner->y &&
                    D_801BBCD0->inner->y < height + 20.0f &&
                    colLineTestPlayer(arg0->unk94, height + 1.0, arg0->unk9C, D_801BBCD0->inner->x, height + 1.0, D_801BBCD0->inner->z) == 0) {
                    arg0->unk90 = 4;
                    arg0->unk3C = randInt(9);
                    arg0->unk92 = randInt(0x111) + 0x16;
                    obj054NextSoundIndex((struct obj054NextSoundIndex_Struct__obj054NextSoundIndex *)arg0);
                    if (evtFlagTest(0x287) == 0) {
                        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C98[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
                    }
                } else {
                    arg0->unk90 = 5;
                    arg0->unk3C = 0;
                    arg0->unk92 = randInt(0x111) - 0x88;
                }
            } else {
                arg0->unk90 = 4;
                arg0->unk3C = randInt(9);
                arg0->unk92 = randInt(0xCC) + 0x16;
                obj054NextSoundIndex((struct obj054NextSoundIndex_Struct__obj054NextSoundIndex *)arg0);
                if (evtFlagTest(0x287) == 0) {
                    sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C98[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
                }
            }
        }
        goto common;
    case 4:
        arg0->unkA2 = mathAngleStep(arg0->unkA2, mathAtan2Tbl13(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C), arg0->unk92);
        arg0->unk40 = 2.0 * mathSinTbl13(arg0->unkA2);
        arg0->unk48 = 2.0 * mathCosTbl13(arg0->unkA2);
        sp30 = mathSinTbl13(arg0->unkA2);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 + 0.1, arg0->unk9C, sp30 * 4.0 + arg0->unk94, arg0->unk98 + 0.1, mathCosTbl13(arg0->unkA2) * 4.0 + arg0->unk9C) != 0) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0;
        }
        if (sp40 >= 0x13) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
            arg0->unk40 = 0.0;
            arg0->unk48 = 0.0;
        }
        if (!(arg0->unkAC & 2)) {
            if (colLineTestPlayer(arg0->unk94, arg0->unk98 + 0.5, arg0->unk9C, arg0->unk94, arg0->unk98 - 0.6, arg0->unk9C) == 0) {
                arg0->unk90 = 6;
                arg0->unk3C = 0;
                arg0->unk40 = arg0->unk40 * 0.5;
                arg0->unk48 = arg0->unk48 * 0.5;
            }
        }
        goto common;
    case 5:
        arg0->unkA2 = (s16)(arg0->unk92 + arg0->unkA2) & 0x1FFF;
        if (sp40 >= 0x10) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
        }
        goto common;
    case 6:
        arg0->unk44 = arg0->unk44 - 0.2;
        arg0->unkA4 = mathAngleStep(arg0->unkA4, 0, 0xE3);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, arg0->unk98 - 0.6, arg0->unk9C) != 0) {
            arg0->unk90 = 2;
            arg0->unk98 = D_801BBF74;
            arg0->unkA4 = 0;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0f;
        }
        goto common;
    case 10:
        arg0->unkA6 = arg0->unkA6 + 0x1C7;
        if (arg0->unkA6 >= 0x2000) {
            arg0->unk90 = 2;
            arg0->unk3C = 0;
            arg0->unkA6 = randInt(0xA3);
        }
        goto common;
    case 7:
        arg0->unk40 = 0.0;
        arg0->unk48 = 0.0;
        if (sp40 == 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (sp40 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            obj054DropItem((obj054Kind24Step_Struct *)arg0);
            return 0;
        }
        goto common;
    case 8:
        if (sp40 == 0) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 0.0, 0.0, 0);
            sound_status = evtFlagTest(0x287);
            if (sound_status == 0) {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
            }
            if (doorIsPassing() == 0) {
                sp38 = roomGetStartRoom();
                kind = arg0->unk91;
                if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 10.5f, (s16)(D_801BBCD0->inner->angle + 0x1000) & 0x1FFF, 2.0f, 0.4f, obj054DamageForLevel(kind) * (f32)((((s32)sp38 / 10) * 10) + 20)) != 0) {
                    fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 0.0, 0.0, 2);
                }
            }
        }
        if (sp40 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            obj054DropItem((obj054Kind24Step_Struct *)arg0);
        }
        goto common;
    default:
    common:
        if (arg0->unk90 != 0xA && arg0->unk90 != 0) {
            arg1->unk4->unk30->unk4C = mathSinTbl13((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 16.0f + 48.0f;
            arg1->unk4->unk30->unk4D = mathSinTbl13((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 32.0f + 96.0f;
            arg1->unk4->unk30->unk4E = mathSinTbl13((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg1->unk4->unk30->unk48 = mathSinTbl13((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg1->unk4->unk30->unk49 = mathSinTbl13((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg1->unk4->unk30->unk4A = mathSinTbl13((s16)(arg0->unkA6 * 0x78) & 0x1FFF) * 63.0f + 192.0f;
            arg0->unkA6 = arg0->unkA6 + 1;
        }
        sp44 = obj054CheckShotHit((obj054Kind24Step_Struct *)arg0);
        if (sp44 != 0) {
            if (arg0->unk90 != 8 && arg0->unk90 != 0) {
                arg0->unkB0 = arg0->unkB0 - 1;
                arg0->unk40 = 0.0;
                arg0->unk48 = 0.0;
                if (arg0->unkB0 == 0) {
                    arg0->unk90 = 7;
                    arg0->unk3C = 0;
                } else {
                    sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                    arg0->unk90 = 0xA;
                    arg0->unk3C = 0;
                    arg0->unkA6 = 0;
                    fxPoolSpawn(arg0->unk94, arg0->unk98 + 1.0f, arg0->unk9C, 0.0, 0.0, 0.0, 0x10);
                    if (arg0->unkAC & 2) {
                        if (colLineTestPlayer(arg0->unk94, arg0->unk98 + 0.5, arg0->unk9C, arg0->unk94, arg0->unk98 - 0.6, arg0->unk9C) == 0) {
                            arg0->unk90 = 6;
                            arg0->unk3C = 0;
                            arg0->unkAC = arg0->unkAC & 0xFFFD;
                            arg0->unk40 = 0.0;
                            arg0->unk48 = 0.0;
                        }
                    }
                }
                playerShotRemove(sp44);
            }
        }
        arg1->unk4->unk30->unk4 = arg0->unk94;
        arg1->unk4->unk30->unk8 = arg0->unk98;
        arg1->unk4->unk30->unkC = arg0->unk9C;
        arg1->unk4->unk30->unk10 = 0;
        arg1->unk4->unk30->unk12 = arg0->unkA2;
        arg1->unk4->unk30->unk14 = arg0->unkA4;
        arg1->unk0->unk30->unk4 = arg0->unk94;
        arg1->unk0->unk30->unk8 = arg0->unk98;
        arg1->unk0->unk30->unkC = arg0->unk9C;
        arg1->unk0->unk30->unk10 = 0;
        arg1->unk0->unk30->unk12 = arg0->unkA2;
        arg1->unk0->unk30->unk14 = arg0->unkA4;
        if (arg0->unk90 == 0xA) {
            arg1->unk4->unk30->unk8 += mathSinTbl13((s32)(arg0->unkA6 * 0.5)) * 3.0f;
            arg1->unk4->unk30->unk10 = (s16)(s32)(mathSinTbl13(arg0->unkA6 * 4) * 682.0f + (f32)arg1->unk4->unk30->unk10) & 0x1FFF;
            arg1->unk4->unk30->unk12 = (s16)(s32)(mathSinTbl13(arg0->unkA6 * 2) * 682.0f + (f32)arg1->unk4->unk30->unk12) & 0x1FFF;
            arg1->unk4->unk30->unk14 = (s16)(s32)(mathSinTbl13(arg0->unkA6 * 8) * 682.0f + (f32)arg1->unk4->unk30->unk14) & 0x1FFF;
            arg1->unk0->unk30->unk8 += mathSinTbl13((s32)(arg0->unkA6 * 0.5)) * 3.0f;
            arg1->unk0->unk30->unk10 = (s16)(s32)(mathSinTbl13(arg0->unkA6 * 4) * 682.0f + (f32)arg1->unk0->unk30->unk10) & 0x1FFF;
            arg1->unk0->unk30->unk12 = (s16)(s32)(mathSinTbl13(arg0->unkA6 * 2) * 682.0f + (f32)arg1->unk0->unk30->unk12) & 0x1FFF;
            arg1->unk0->unk30->unk14 = (s16)(s32)(mathSinTbl13(arg0->unkA6 * 8) * 682.0f + (f32)arg1->unk0->unk30->unk14) & 0x1FFF;
        }
        return 1;
    }
}
#undef D_801BBCD0
#undef D_80217C98
#undef randInt
#undef roomGetStartRoom
#undef evtFlagTest
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleStep
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054Kind32Step_StructA0
#undef obj054Kind32Step_StructA1
#undef obj054Kind32Step_StructI
#undef obj054Kind32Step_StructO
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind32Step
#define D_80217C98 D_80217C98__obj054Kind32Step
#define randInt randInt__obj054Kind32Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind32Step
#define func_801C3D20 func_801C3D20__obj054Kind32Step
#define obj054DropItem obj054DropItem__obj054Kind32Step
#define mathAngleStep mathAngleStep__obj054Kind32Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind32Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind32Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind32Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind32Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind32Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind32Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind32Step
#undef D_801BBCD0
#undef D_80217C98
#undef randInt
#undef roomGetStartRoom
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleStep
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex


typedef struct obj054Kind33Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xA8 - 0xA6];
    s32 unkA8;
} obj054Kind33Step_Struct;

struct obj054NextSoundIndex_Struct;
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);

s32 obj054Kind33Step(obj054Kind33Step_Struct *arg0, obj054Kind24Step_Outer **arg1) {
    arg0->unk44 = arg0->unk44 - (0.15);
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.6f, arg0->unkA2, 0.5f, 1.0f, obj054DamageForLevel(arg0->unk91) * arg0->unkA8) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0);
        obj054NextSoundIndex((struct obj054NextSoundIndex_Struct *)arg0);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
        return 0;
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
        obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 8.0f, arg0->unkA2, 0.5f, 1.0f, obj054DamageForLevel(arg0->unk91) * arg0->unkA8);
        return 0;
    }
    arg0->unkA2 = (s16)(arg0->unkA2 + 0x5B) & 0x1FFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    return 1;
}



#define obj054DropItem obj054DropItem__obj054Kind35Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind35Step
#define obj054Kind24Step_Inner obj054Kind24Step_Inner__obj054Kind35Step
#define obj054Kind24Step_Outer obj054Kind24Step_Outer__obj054Kind35Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind35Step
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x48 - 0x16];
    u8 unk48;
    u8 pad49;
    u8 unk4A;
} obj054Kind24Step_Inner;
typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind24Step_Inner *unk30;
} obj054Kind24Step_Outer;



s32 obj054Kind35Step(obj054Kind24Step_Struct *arg0, obj054Kind24Step_Outer **arg1) {
    s32 ret;
    s32 sp40;
    s32 sp3C;
    s32 t;
    f32 *sp30;

    sp3C = arg0->unk91 - 0x23;
    t = arg0->unk3C++;
    if (arg0->unk90 == 0) goto ret1;
    if (arg0->unk90 != 7) goto dflt;
    goto case7;
ret1:
    return 1;
case7:
    if (t == 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
        fxPoolSpawn(arg0->unk94, D_80217CD4[sp3C] + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x13);
    }
    if (t >= 8) {
        arg0->unk90 = 0;
        arg0->unk2C &= ~0x800;
        obj054DropItem(arg0);
        (*arg1)->unk22 = 0;
        return 0;
    }
dflt:
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        sp40 = obj054CheckShotHit(arg0);
        if (sp40 != 0) {
            arg0->unkB0 = arg0->unkB0 - 1;
            if (arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sp30 = &D_80217CD4[sp3C];
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                fxPoolSpawn(arg0->unk94, *sp30 + arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x11);
            }
            playerShotRemove(sp40);
        }
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
    ret = 1;
    return ret;
}
#undef obj054DropItem
#undef obj054CheckShotHit
#undef obj054Kind24Step_Inner
#undef obj054Kind24Step_Outer
#undef obj054Kind24Step_Struct


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x94 - 0x91];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xA8 - 0xA0];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
} obj054Kind38Step_Struct;

typedef struct {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj054Kind38Step_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind38Step_Inner *unk30;
} obj054Kind38Step_Outer;


s32 obj054Kind38Step(obj054Kind38Step_Struct *arg0, obj054Kind38Step_Outer **arg1) {
    s32 v;
    s32 ret;
    s32 t;
    s32 ang;

    t = arg0->unk3C++;
    v = arg0->unk90;
    if (v == 0) {
        goto c0;
    }
    if (v != 7) {
        goto block;
    }
    goto c7;
c0:
    return 1;
c7:
    if (t == 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
    }
    if (t >= 8) {
        arg0->unk90 = 0;
        arg1[0]->unk22 = 0;
        arg1[1]->unk22 = 0;
        obj054DropItem((obj054Kind24Step_Struct *)arg0);
        return 0;
    }
block:
    ang = (s16)(t * 150) & 0x1FFF;
    arg1[1]->unk30->unk48 = (mathSinTbl13(ang) * (0.3) + (0.7)) * (u32)gObjTintColors[arg0->unkA8 * 4];
    arg1[1]->unk30->unk49 = (mathSinTbl13(ang) * (0.3) + (0.7)) * (u32)gObjTintColors[arg0->unkA8 * 4 + 1];
    arg1[1]->unk30->unk4A = (mathSinTbl13(ang) * (0.3) + (0.7)) * (u32)gObjTintColors[arg0->unkA8 * 4 + 2];
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        ret = obj054CheckShotHit((obj054Kind24Step_Struct *)arg0);
        if (ret != 0) {
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
            }
            playerShotRemove(ret);
        }
    }
    return 1;
}




#define D_801BBCD0 D_801BBCD0__obj054Kind39Step
#define D_801BBF44 D_801BBF44__obj054Kind39Step
#define D_801BBF54 D_801BBF54__obj054Kind39Step
#define D_80217C88 D_80217C88__obj054Kind39Step
#define D_80217C90 D_80217C90__obj054Kind39Step
#define randInt randInt__obj054Kind39Step
#define func_801C3D20 func_801C3D20__obj054Kind39Step
#define obj054DropItem obj054DropItem__obj054Kind39Step
#define mathAngleLerp mathAngleLerp__obj054Kind39Step
#define mathAngleWithin mathAngleWithin__obj054Kind39Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind39Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind39Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind39Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind39Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind39Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind39Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind39Step
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern s32 randInt();
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 mathAngleWithin(s16, s16, s32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);


typedef struct obj054Kind39Step_StructA {
    u8 pad0[0x3C]; u16 unk3C; u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44]; u8 unk90, unk91; s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4; u8 padA6[6]; u8 unkAC;
    u8 padAD[3]; u8 unkB0;
} obj054Kind39Step_StructA;
typedef struct obj054Kind39Step_StructI {
    u8 pad0[4]; f32 unk4, unk8, unkC; u16 unk10, unk12, unk14;
    u8 pad16[0x32]; u8 unk48, unk49, unk4A;
} obj054Kind39Step_StructI;
typedef struct obj054Kind39Step_StructO {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj054Kind39Step_StructI *unk30;
} obj054Kind39Step_StructO;
typedef struct obj054Kind39Step_StructB {
    obj054Kind39Step_StructO *unk0, *unk4;
} obj054Kind39Step_StructB;
extern s16 mathAngleLerp(s16, s16, f32);
extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];

#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_80217C88
#undef D_80217C90
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind39Step_9ffefb07
#define D_801BBF44 D_801BBF44__obj054Kind39Step_9ffefb07
#define D_801BBF54 D_801BBF54__obj054Kind39Step_9ffefb07
#define D_80217C88 D_80217C88__obj054Kind39Step_9ffefb07
#define D_80217C90 D_80217C90__obj054Kind39Step_9ffefb07
#define randInt randInt__obj054Kind39Step_9ffefb07
#define func_801C3D20 func_801C3D20__obj054Kind39Step_9ffefb07
#define obj054DropItem obj054DropItem__obj054Kind39Step_9ffefb07
#define mathAngleLerp mathAngleLerp__obj054Kind39Step_9ffefb07
#define mathAngleWithin mathAngleWithin__obj054Kind39Step_9ffefb07
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind39Step_9ffefb07
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind39Step_9ffefb07
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind39Step_9ffefb07
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind39Step_9ffefb07
#define obj054Kind39Step_StructA obj054Kind39Step_StructA__obj054Kind39Step_9ffefb07
#define obj054Kind39Step_StructB obj054Kind39Step_StructB__obj054Kind39Step_9ffefb07
#define obj054Kind39Step_StructI obj054Kind39Step_StructI__obj054Kind39Step_9ffefb07
#define obj054Kind39Step_StructO obj054Kind39Step_StructO__obj054Kind39Step_9ffefb07
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind39Step_9ffefb07
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind39Step_9ffefb07
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind39Step_9ffefb07
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];
extern s32 func_801C3D20(f32, f32, f32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s16 mathAngleLerp(s16,s16,f32);
extern s32 mathAngleWithin(s16, s16, s32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
extern s32 randInt();

typedef struct obj054Kind39Step_StructA {
    u8 pad0[0x3C]; u16 unk3C; u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44]; u8 unk90, unk91; s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4; u8 padA6[6]; u8 unkAC;
    u8 padAD[3]; u8 unkB0;
} obj054Kind39Step_StructA;
typedef struct obj054Kind39Step_StructI {
    u8 pad0[4]; f32 unk4, unk8, unkC; u16 unk10, unk12, unk14;
    u8 pad16[0x32]; u8 unk48, unk49, unk4A;
} obj054Kind39Step_StructI;
typedef struct obj054Kind39Step_StructO {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj054Kind39Step_StructI *unk30;
} obj054Kind39Step_StructO;
typedef struct obj054Kind39Step_StructB {
    obj054Kind39Step_StructO *unk0, *unk4;
} obj054Kind39Step_StructB;

s32 obj054Kind39Step(obj054Kind39Step_StructA *arg0, obj054Kind39Step_StructB *arg1) {
    s32 hit;
    s32 sp78;
    f32 sp74, sp70;
    f32 speed;
    u16 sp6A;
    s32 sp64;
    f32 trig;

    sp64 = arg0->unk3C++;
    switch (arg0->unk90) {
    case 0: return 1;
    case 2:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if ((doorIsPassing() == 0) && (func_801C3D20(arg0->unk94, arg0->unk9C, 60.0f) != 0)) {
            if ((arg0->unk98 - 18.0f <= D_801BBCD0->inner->y) && (D_801BBCD0->inner->y < arg0->unk98 + 3.0f) && (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, D_801BBCD0->inner->x, arg0->unk98, D_801BBCD0->inner->z) == 0)) {
                arg0->unk90 = 4;
                arg0->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0x40;
                arg1->unk4->unk30->unk4A = 0x80;
            }
        }
        break;
    case 4:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        sp6A = (s16)(randInt(0x555) + D_801BBCD0->inner->angle - 0x2AA) & 0x1FFF;
        sp74 = mathSinTbl13((s16)sp6A) * 40.0f + D_801BBCD0->inner->x;
        sp70 = mathCosTbl13((s16)sp6A) * 40.0f + D_801BBCD0->inner->z;
        sp6A = mathAtan2Tbl13(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C);
        arg0->unkA2 = mathAngleLerp(arg0->unkA2, (s16)sp6A, 0.4f);
        if (mathAngleWithin(arg0->unkA2, (s16)sp6A, 0x71)) {
            arg0->unk40 = (sp74 - arg0->unk94) / 9.0f;
            arg0->unk48 = (sp70 - arg0->unk9C) / 9.0f;
            arg0->unk90 = 5;
            arg0->unk3C = 0;
            obj054NextSoundIndex((void *)arg0);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C88[obj054GetSoundIndex((void *)arg0) % 3]);
        }
        break;
    case 5:
        arg0->unkA2 = mathAngleLerp(arg0->unkA2, mathAtan2Tbl13(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C), 0.3f);
        hit = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x12, 0, 1);
        if (hit) obj054AdoptChild(hit, arg0);
        if (sp64 >= 6) {
            arg0->unk40 = (f64)arg0->unk40 * 0.6;
            arg0->unk48 = (f64)arg0->unk48 * 0.6;
        }
        if (sp64 >= 15) {
            if (!(arg0->unkAC & 0x40)) {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
            } else {
                arg0->unk90 = 2;
                arg0->unk3C = 0;
            }
        }
        break;
    case 9:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 == 9) {
            hit = obj054Spawn((f32)((f64)mathSinTbl13(arg0->unkA2) * 7.9 + (f64)arg0->unk94), (f32)((f64)arg0->unk98 + 0.3), (f32)((f64)mathCosTbl13(arg0->unkA2) * 7.9 + (f64)arg0->unk9C), (f32)((f64)mathSinTbl13(arg0->unkA2) * 3.0), (f32)((f64)-mathSinTbl13(arg0->unkA0) * 3.0), (f32)((f64)mathCosTbl13(arg0->unkA2) * 3.0), arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x13, 0, 0);
            if (hit) obj054AdoptChild(hit, arg0);
            hit = obj054Spawn((f32)((f64)mathSinTbl13(arg0->unkA2) * 3.9 + (f64)arg0->unk94), (f32)((f64)arg0->unk98 + 0.3), (f32)((f64)mathCosTbl13(arg0->unkA2) * 3.9 + (f64)arg0->unk9C), 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x15, 0, 0);
            if (hit) obj054AdoptChild(hit, arg0);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C90[obj054GetSoundIndex((void *)arg0) % 3]);
        }
        if (sp64 >= 45) {
            arg0->unk90 = 11;
            arg0->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0x80;
            arg1->unk4->unk30->unk49 = 0x80;
            arg1->unk4->unk30->unk4A = 0xFF;
        }
        break;
    case 11:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 >= 60) { arg0->unk90 = 2; arg0->unk3C = 0; }
        break;
    case 7:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 == 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (sp64 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            obj054DropItem((void *)arg0);
            return 0;
        }
        break;
    }
    if (func_801C3D20(arg0->unk94, arg0->unk9C, 8.0f)) {
        if ((f64)arg0->unk98 - 20.0 <= (f64)D_801BBCD0->inner->y && (f64)D_801BBCD0->inner->y <= (f64)arg0->unk98 + 4.0) {
            sp6A = (s16)(mathAtan2Tbl13(arg0->unk94 - D_801BBCD0->inner->x, arg0->unk9C - D_801BBCD0->inner->z) + 0x16) & 0x1FFF;
            trig = mathSinTbl13((s16)sp6A);
            arg0->unk40 = (f64)D_801BBCD0->inner->x + trig * 8.0 - (f64)arg0->unk94;
            trig = mathCosTbl13((s16)sp6A);
            arg0->unk48 = (f64)D_801BBCD0->inner->z + trig * 8.0 - (f64)arg0->unk9C;
        }
    }
    if (arg0->unk40 != 0.0f || arg0->unk44 != 0.0f) {
        sp6A = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        speed = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
        if ((f64)speed < 6.0) speed = 6.0f;
        if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, mathSinTbl13((s16)sp6A) * speed + arg0->unk94, arg0->unk98, mathCosTbl13((s16)sp6A) * speed + arg0->unk9C)) {
            sp6A = mathAtan2Tbl13(D_801BBF44[2], D_801BBF54);
            arg0->unk40 = (f64)mathSinTbl13((s16)sp6A) * 3.0;
            arg0->unk48 = (f64)mathCosTbl13((s16)sp6A) * 3.0;
        }
    }
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        hit = obj054CheckShotHit((void *)arg0);
        sp78 = hit;
        if (hit) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                fxPoolSpawn(arg0->unk94, arg0->unk98 + 2.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
                arg0->unk90 = 4;
                arg0->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0;
                arg1->unk4->unk30->unk4A = 0;
            }
            playerShotRemove(sp78);
        }
    }
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = (f64)mathSinTbl13(arg0->unk92) * 0.5 + (f64)arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = arg0->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4;
    arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC;
    arg1->unk4->unk30->unk10 = 0;
    arg1->unk4->unk30->unk12 = arg0->unkA2;
    arg1->unk4->unk30->unk14 = 0;
    arg0->unk92 = (s16)(arg0->unk92 + 0x155) & 0x1FFF;
    return 1;
}
#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_80217C88
#undef D_80217C90
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054Kind39Step_StructA
#undef obj054Kind39Step_StructB
#undef obj054Kind39Step_StructI
#undef obj054Kind39Step_StructO
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex
#define D_801BBCD0 D_801BBCD0__obj054Kind39Step
#define D_801BBF44 D_801BBF44__obj054Kind39Step
#define D_801BBF54 D_801BBF54__obj054Kind39Step
#define D_80217C88 D_80217C88__obj054Kind39Step
#define D_80217C90 D_80217C90__obj054Kind39Step
#define randInt randInt__obj054Kind39Step
#define func_801C3D20 func_801C3D20__obj054Kind39Step
#define obj054DropItem obj054DropItem__obj054Kind39Step
#define mathAngleLerp mathAngleLerp__obj054Kind39Step
#define mathAngleWithin mathAngleWithin__obj054Kind39Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind39Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind39Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind39Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind39Step
#define obj054NextSoundIndex obj054NextSoundIndex__obj054Kind39Step
#define obj054NextSoundIndex_Struct obj054NextSoundIndex_Struct__obj054Kind39Step
#define obj054GetSoundIndex obj054GetSoundIndex__obj054Kind39Step
#undef D_801BBCD0
#undef D_801BBF44
#undef D_801BBF54
#undef D_80217C88
#undef D_80217C90
#undef randInt
#undef func_801C3D20
#undef obj054DropItem
#undef mathAngleLerp
#undef mathAngleWithin
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct
#undef obj054NextSoundIndex
#undef obj054NextSoundIndex_Struct
#undef obj054GetSoundIndex



struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};

void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0) {
    arg0->unkAD = D_80217CA8;
    D_80217CA8 += 1;
}


u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0) {
    return arg0->unkAD;
}
#undef dobjCreateSpriteLocal_Struct
































































































































































































































/* hh-owned-pool obj054Kind06Start 8021A7F8 8021A800 */
/* hh-owned-pool obj054Kind07Start 8021A800 8021A804 */
/* hh-owned-pool obj054Kind15Start 8021A804 8021A808 */
/* hh-owned-pool obj054Kind16Start 8021A808 8021A818 */
/* hh-owned-pool obj054Kind17Start 8021A818 8021A820 */
/* hh-owned-pool obj054Kind18Start 8021A820 8021A824 */
/* hh-owned-pool obj054Kind20Start 8021A824 8021A82C */
/* hh-owned-pool obj054Kind21Start 8021A82C 8021A834 */
/* hh-owned-pool obj054Kind22Start 8021A834 8021A83C */
/* hh-owned-pool obj054Kind23Start 8021A83C 8021A840 */
/* hh-owned-pool obj054Kind24Start 8021A840 8021A84C */
/* hh-owned-pool obj054Kind25Start 8021A84C 8021A858 */
/* hh-owned-pool obj054Kind26Start 8021A858 8021A864 */
/* hh-owned-pool obj054Kind32Start 8021A864 8021A86C */
/* hh-owned-pool obj054Kind33Start 8021A86C 8021A870 */
/* hh-owned-pool obj054Kind34Start 8021A870 8021A874 */
/* hh-owned-pool obj054Kind35Start 8021A874 8021A878 */
/* hh-owned-pool obj054Kind36Start 8021A878 8021A87C */
/* hh-owned-pool obj054Kind37Start 8021A87C 8021A880 */
/* hh-owned-pool obj054Kind38Start 8021A880 8021A888 */
/* hh-owned-pool obj054Kind00Step 8021A888 8021A944 */
/* hh-owned-pool obj054Kind01Step 8021A944 8021A9F0 */
/* hh-owned-pool obj054Kind02Step 8021A9F0 8021A9F8 */
/* hh-owned-pool obj054Kind04Step 8021A9F8 8021AA00 */
/* hh-owned-pool obj054Kind05Step 8021AA00 8021AA40 */
/* hh-owned-pool obj054Kind06Step 8021AA40 8021AA44 */
/* hh-owned-pool obj054Kind07Step 8021AA44 8021AA58 */
/* hh-owned-pool obj054Kind15Step 8021AA58 8021AA98 */
/* hh-owned-pool obj054Kind22Step 8021ABB0 8021AC08 */
/* hh-owned-pool obj054Kind23Step 8021AC08 8021AC38 */
/* hh-owned-pool obj054Kind24Step 8021AC38 8021AC48 */
/* hh-owned-pool obj054Kind32Step 8021AC48 8021ACC0 */


















/* hh-placed-function obj054Kind00Start */
/* hh-placed-function obj054Kind01Start */
/* hh-placed-function obj054Kind03Start */
/* hh-placed-function obj054Kind04Start */
/* hh-placed-function obj054Kind05Start */
/* hh-placed-function obj054Kind16Step */
/* hh-placed-function obj054Kind17Step */
/* hh-placed-function obj054Kind19Step */
/* hh-placed-function obj054Kind21Step */
/* hh-placed-function obj054Kind33Step */
/* hh-placed-function obj054Kind38Step */
/* hh-placed-function obj054Kind39Step */
