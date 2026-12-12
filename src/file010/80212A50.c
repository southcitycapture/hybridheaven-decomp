#include "common.h"
/* Readonly diagnostics (unread debug strings of this file's functions), formerly _ro_regular_7c3f7c6c14d066c9_hi.s. */
const u8 D_8021AD50[0x60] =
    "\302\347\267\277\266\365\303\346\264\306\273\353\245\355\245\334\245\303\245\310\n\000\000\000"
    "\312\311\310\277\274\315\n\000"
    "\313\241\300\376\245\331\245\257\245\310\245\353  X : %f  Z : %f \n\000\000"
    "\302\347\267\277\266\365\303\346\264\306\273\353\245\355\245\334\262\326\262\320\307\372\310\257\276\303\265\356\n\000\000";
/* Declarations shared with file010/80206190. */
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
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
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern u16 roomGetStartRoom(void);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);
extern u8 dobjCreateCount(s32, void *, s32, s16);
extern s32 doorIsPassing();
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054Spawn(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern void obj054AdoptChild(s32, void *);
extern s32 obj054OutOfRange(f32, f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern f32 obj054DamageForLevel(u8);
extern s32 playerShotRemove(s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern u8 gObj054Kind27Dl[];
extern u8 obj054Kind27Destruct[];
extern u8 gObj054TexFxDl[];
extern f32 D_801BBF74;
extern void *gKindTable[];



typedef struct { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30;
  u8 pad34[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; } F_In;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; F_In *unk30; } F_Out;
typedef struct {
    u8 pad0[0x24]; struct { u8 pad[0x30]; s32 unk30; } *unk24;
    u8 pad28[0x14];
    s16 unk3C; u8 pad3E[0x4E];
    void *unk8C; u8 pad90[2]; s16 unk92; u8 pad94[0xC];
    u16 unkA0; u16 unkA2; u8 padA4[2]; u16 unkA6;
} F_A0;
extern f32 D_8021ADB0, D_8021ADB4, D_8021ADB8;

void obj054Kind27Start(F_A0 *arg0, F_Out **arg1)
{
  struct obj054Kind15Start_Local sp30;
  f32 t;
  s32 v;
  sp30 = gSdataModelDobjDesc;
  sp30.unk4 = 0x80000900;
  dobjCreate(arg0, &sp30);
  sp30.unk4 = 0x80000600;
  dobjCreate(arg0, &sp30);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0xD9, 0);
  arg1[0]->unk30->unk24 = 0x13;
  arg1[0]->unk30->unk30 = ((s32) gRenderFogOpaDl) | 0x40000000;
  arg1[0]->unk30->unk20 = 0.01f;
  t = arg1[0]->unk30->unk20;
  arg1[0]->unk30->unk1C = t;
  arg1[0]->unk30->unk18 = t;
  arg1[0]->unk30->unk24 |= 0x400;
  arg1[0]->unk30->unk4C = gGameWork[0xF32];
  arg1[0]->unk30->unk4D = gGameWork[0xF33];
  arg1[0]->unk30->unk4E = gGameWork[0xF34];
  arg1[0]->unk30->unk4F = gGameWork[0xF35];
  objSetDobjKindModel(arg0, 1, 0xD9, 1);
  dobjSetSegFromKind(arg0, 0xD9, 2, 1, 0);
  t = 0.02f;
  arg1[1]->unk30->unk24 |= 0x4100;
  arg1[1]->unk30->unk30 = ((s32) gObj054Kind27Dl) | 0x40000000;
  arg1[1]->unk30->unk18 = t;
  arg1[1]->unk30->unk1C = 0.01f;
  arg1[1]->unk30->unk20 = t;
  arg1[1]->unk30->unk48 = 0;
  arg1[1]->unk30->unk49 = 0x40;
  arg1[1]->unk30->unk4A = 0xFF;
  arg1[1]->unk30->unk4B = 0;
  arg1[1]->unk30->unk4C = 0;
  arg1[1]->unk30->unk4D = 0x66;
  arg1[1]->unk30->unk4E = 0xCD;
  arg1[1]->unk30->unk4F = 0x4C;
  arg1[1]->unk22 = 0;
  arg0->unk3C = 0;
  arg0->unk92 = 0;
  arg0->unkA0 = arg0->unkA2;
  arg0->unkA6 = 0x16;
  v = arg0->unk24->unk30;
  mapViewAddMarker(arg1[0], 0, v + 4, v + 8, v + 0xC);
  arg0->unk8C = obj054Kind27Destruct;
}


typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind28Start_Struct0;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj054Kind28Start_StructX;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 c[8];
} obj054Kind28Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind28Start_StructI *unk30;
} obj054Kind28Start_StructO;

#define obj054Kind28Start_Struct0 obj054Kind28Start_Struct0__obj054Kind28Start
#define obj054Kind28Start_StructI obj054Kind28Start_StructI__obj054Kind28Start
#define obj054Kind28Start_StructO obj054Kind28Start_StructO__obj054Kind28Start
#define obj054Kind28Start_StructX obj054Kind28Start_StructX__obj054Kind28Start

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind28Start_Struct0;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj054Kind28Start_StructX;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 c[8];
} obj054Kind28Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind28Start_StructI *unk30;
} obj054Kind28Start_StructO;

void obj054Kind28Start(obj054Kind28Start_Struct0 *arg0, obj054Kind28Start_StructO **arg1) {
    struct obj054Kind15Start_Local sp;

    sp = gSdataModelDobjDesc;
    sp.unk4 = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    ((s32 *)(*arg1)->unk30)[9] |= 0x60300;
    ((s32 *)(*arg1)->unk30)[12] = (s32)gObj054TexFxDl | 0x40000000;
    ((f32 *)(*arg1)->unk30)[6] = 0.07f;
    ((f32 *)(*arg1)->unk30)[7] = 0.07f;
    ((f32 *)(*arg1)->unk30)[8] = 0.07f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->c[0] = 0xFF;
    (*arg1)->unk30->c[1] = 0xFF;
    (*arg1)->unk30->c[2] = 0xFF;
    (*arg1)->unk30->c[3] = 0xDC;
    (*arg1)->unk30->c[4] = 0x66;
    (*arg1)->unk30->c[5] = 0xCD;
    (*arg1)->unk30->c[6] = 0x4C;
    sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x223);
}
#undef obj054Kind28Start_Struct0
#undef obj054Kind28Start_StructI
#undef obj054Kind28Start_StructO
#undef obj054Kind28Start_StructX


typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind29Start_Inner;
typedef struct {
    u8 pad0[0x30];
    obj054Kind29Start_Inner *unk30;
} obj054Kind29Start_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind29Start_Arg0;

#define obj054Kind29Start_Arg0 obj054Kind29Start_Arg0__obj054Kind29Start
#define obj054Kind29Start_Inner obj054Kind29Start_Inner__obj054Kind29Start
#define obj054Kind29Start_Outer obj054Kind29Start_Outer__obj054Kind29Start

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind29Start_Inner;
typedef struct {
    u8 pad0[0x30];
    obj054Kind29Start_Inner *unk30;
} obj054Kind29Start_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind29Start_Arg0;

void obj054Kind29Start(obj054Kind29Start_Arg0 *arg0, obj054Kind29Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)gObj054TexFxDl | 0x40000000;
    (*arg1)->unk30->unk18 = 0.04f;
    (*arg1)->unk30->unk1C = 0.04f;
    (*arg1)->unk30->unk20 = 0.04f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xDC;
    (*arg1)->unk30->unk4C = 0x66;
    (*arg1)->unk30->unk4D = 0xCD;
    (*arg1)->unk30->unk4E = 0x4C;
}
#undef obj054Kind29Start_Arg0
#undef obj054Kind29Start_Inner
#undef obj054Kind29Start_Outer

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind30Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind30Start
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
    u8 unk4F;
} obj054Kind30Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind30Start_Inner *unk30;
} obj054Kind30Start_Outer;

typedef struct {
    obj054Kind30Start_Outer *unk0;
    obj054Kind30Start_Outer *unk4;
    obj054Kind30Start_Outer *unk8;
} obj054Kind30Start_Arg1;

typedef struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x92 - 0x3E];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind30Start_Arg0;

void obj054Kind30Start(obj054Kind30Start_Arg0 *arg0, obj054Kind30Start_Arg1 *arg1) {
    struct obj054Kind15Start_Local sp38;

    *(struct obj054Kind15Start_Local *) (s32) &sp38 = gSdataModelDobjDesc;
    sp38.unk4 = 0x80000300;
    dobjCreate(arg0, (void *) (s32) &sp38);
    dobjCreate(arg0, (void *) (s32) &sp38);
    dobjCreate(arg0, (void *) (s32) &sp38);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B2, 0);
    objTexAnimStart(arg0, 0x4B2, 1, 1.0f, 1, 0);
    arg1->unk0->unk30->unk24 |= 0x60300;
    arg1->unk0->unk30->unk30 = (s32) gObj054TexFxDl | 0x40000000;
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk18 = 0.1f;
    arg1->unk0->unk30->unk1C = 0.0001f;
    arg1->unk0->unk30->unk20 = 0.1f;
    arg1->unk0->unk30->unk48 = 0xFF;
    arg1->unk0->unk30->unk49 = 0xE6;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk4B = 0;
    arg1->unk0->unk30->unk4C = 0xFF;
    arg1->unk0->unk30->unk4D = 0;
    arg1->unk0->unk30->unk4E = 0;
    objSetDobjKindModel(arg0, 1, 0x4B5, 0);
    dobjSetSegFromKind(arg0, 0x4B5, 1, 1, 0);
    arg1->unk4->unk30->unk24 |= 0x300;
    arg1->unk4->unk30->unk30 = (s32) gObj054TexFxDl | 0x40000000;
    arg1->unk4->unk30->unk4 = arg0->unk94;
    arg1->unk4->unk30->unk8 = arg0->unk98;
    arg1->unk4->unk30->unkC = arg0->unk9C;
    arg1->unk4->unk30->unk18 = 0.002f;
    arg1->unk4->unk30->unk1C = 0.002f;
    arg1->unk4->unk30->unk20 = 0.002f;
    arg1->unk4->unk30->unk48 = 0xFF;
    arg1->unk4->unk30->unk49 = 0xFF;
    arg1->unk4->unk30->unk4A = 0xFF;
    arg1->unk4->unk30->unk4B = 0xF0;
    arg1->unk4->unk30->unk4C = 0x66;
    arg1->unk4->unk30->unk4D = 0xCD;
    arg1->unk4->unk30->unk4E = 0x4C;
    objSetDobjKindModel(arg0, 2, 3, 3);
    arg1->unk8->unk30->unk24 |= 0x300;
    arg1->unk8->unk30->unk30 = (s32) gObj054TexFxDl | 0x40000000;
    arg1->unk8->unk30->unk4 = arg0->unk94;
    arg1->unk8->unk30->unk8 = arg0->unk98;
    arg1->unk8->unk30->unkC = arg0->unk9C;
    arg1->unk8->unk30->unk18 = 0.002f;
    arg1->unk8->unk30->unk1C = 0.002f;
    arg1->unk8->unk30->unk20 = 0.002f;
    arg1->unk8->unk30->unk48 = 0xFF;
    arg1->unk8->unk30->unk49 = 0xFF;
    arg1->unk8->unk30->unk4A = 0xFF;
    arg1->unk8->unk30->unk4B = 0;
    arg1->unk8->unk30->unk4C = 0x66;
    arg1->unk8->unk30->unk4D = 0xCD;
    arg1->unk8->unk30->unk4E = 0x4C;
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x317);
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind31Start
#define obj054Kind15Start_Local obj054Kind15Start_Local__obj054Kind31Start
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;


typedef struct obj054Kind31Start_StructInner {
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
} obj054Kind31Start_StructInner;

typedef struct obj054Kind31Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind31Start_StructInner *unk30;
} obj054Kind31Start_StructOuter;

typedef struct obj054Kind31Start_StructArg {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind31Start_StructArg;

void obj054Kind31Start(obj054Kind31Start_StructArg *arg0, obj054Kind31Start_StructOuter **arg1) {
    struct obj054Kind15Start_Local sp28 = gSdataModelDobjDesc;

    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32) gObj054TexFxDl | 0x40000000;
    (*arg1)->unk30->unk18 = 0.002000000095f;
    (*arg1)->unk30->unk1C = 0.002000000095f;
    (*arg1)->unk30->unk20 = 0.002000000095f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
}
#undef gSdataModelDobjDesc
#undef obj054Kind15Start_Local

#define D_801BBCD0 D_801BBCD0__obj054Kind27Step
#define D_801BBF40 D_801BBF40__obj054Kind27Step
#define D_801BBF44 D_801BBF44__obj054Kind27Step
#define D_801BBF54 D_801BBF54__obj054Kind27Step
#define sndPlay sndPlay__obj054Kind27Step
#define sndSetParam sndSetParam__obj054Kind27Step
#define randInt randInt__obj054Kind27Step
#define roomGetStartRoom roomGetStartRoom__obj054Kind27Step
#define mathVec3Length mathVec3Length__obj054Kind27Step
#define evtFlagTest evtFlagTest__obj054Kind27Step
#define mapViewRemoveMarker mapViewRemoveMarker__obj054Kind27Step
#define sndSetVolByDist sndSetVolByDist__obj054Kind27Step
#define sndSetPanByDir sndSetPanByDir__obj054Kind27Step
#define obj054DropItem obj054DropItem__obj054Kind27Step
#define obj054CheckShotHit obj054CheckShotHit__obj054Kind27Step
#define obj054Kind06Step_StructInner obj054Kind06Step_StructInner__obj054Kind27Step
#define obj054Kind06Step_StructPlayer obj054Kind06Step_StructPlayer__obj054Kind27Step
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind27Step
extern s32 evtFlagTest(s32);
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
    u8 pad16[0x4B - 0x16];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} obj054Kind27Step_StructInner;
typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind27Step_StructInner *unk30;
} obj054Kind27Step_StructOuter;
typedef struct {
    obj054Kind27Step_StructOuter *unk0;
    obj054Kind27Step_StructOuter *unk4;
} obj054Kind27Step_StructArg1;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj054Kind27Step_StructPos;
typedef struct {
    u8 pad0[0x24];
    obj054Kind27Step_StructOuter *unk24;
    u8 pad28[0x3C - 0x28];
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
    s16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    u8 unkB0;
} obj054Kind27Step_StructArg0;
typedef struct {
    u8 pad0[0x2C];
    obj054Kind27Step_StructPos *unk2C;
} obj054Kind27Step_StructPlayer;
extern f32 mathVec3Length(f32, f32, f32);
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern void sndSetParam(s32, s32, s16);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);
extern f32 D_801BBF44[];
extern f32 D_801BBF40[];
extern f32 D_801BBF54;

s32 obj054Kind27Step(obj054Kind27Step_StructArg0 *arg0, obj054Kind27Step_StructArg1 *arg1) {
    u16 cnt;
    s16 v1;
    s32 s0;
    u16 spAE;
    f32 fs0;
    f32 fs1;
    f32 spA0;
    s32 i;
    s32 scatterX;
    s32 hit;
    f32 sp90;
    s32 v0;
    s32 obj;
    f32 sp84;
    f32 sp80;
    f32 len;
    f32 sp78;

    cnt = arg0->unk3C;
    arg0->unk3C = cnt + 1;
    s0 = cnt;
    if (doorIsPassing() != 0) {
        return 1;
    }
    if ((arg0->unk90 != 7) && (arg0->unk90 != 8) && (evtFlagTest(0x287) != 0)) {
        arg0->unk98 = -127.0f;
        arg0->unk90 = 2;
        arg0->unk3C = 0;
        arg0->unk92 = 0;
        arg0->unkA6 = 0;
        arg0->unk40 = 0.0;
        arg0->unk44 = 0.0;
        arg0->unk48 = 0.0;
        arg1->unk4->unk22 = 0;
        return 1;
    }
    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) == 0) {
            arg0->unk90 = 6;
            arg0->unk3C = 0;
        } else if (s0 >= 0x4B) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
            sndPlay(0x581);
        }
        break;
    case 4:
        if (s0 < 0x14) {
            arg0->unk40 += mathSinTbl13(arg0->unkA0) * 0.15;
            arg0->unk48 += mathCosTbl13(arg0->unkA0) * 0.15;
            arg0->unkA6 = arg0->unkA6 + 0xB;
        }
        if (s0 >= 0x28) {
            arg0->unk40 -= mathSinTbl13(arg0->unkA0) * 0.15;
            arg0->unk48 -= mathCosTbl13(arg0->unkA0) * 0.15;
            arg0->unkA6 = arg0->unkA6 - 0xB;
        }
        if (s0 >= 0x3C) {
            arg0->unk90 = 0xB;
            arg0->unk3C = 0;
            arg0->unkA6 = 0x16;
            arg0->unk92 = arg0->unk92 + 1;
            arg0->unk40 = 0.0;
            arg0->unk48 = 0.0;
            sndPlay(0x649);
            if (roomGetStartRoom() >= 0x28) {
                spA0 = ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94;
                fs1 = ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C;
                fs0 = (f32) ((f64) func_8002FC20((spA0 * spA0) + (fs1 * fs1)) * 0.023437499999999997);
                if ((f64) fs0 > 3.0) {
                    fs0 = 3.0f;
                }
                spAE = mathAtan2Tbl13(spA0, fs1);
                fs1 = mathSinTbl13(spAE);
                v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, fs1 * fs0, 3.2f, mathCosTbl13(spAE) * fs0, 0, 0, 0, 0x22, 0, 0x64);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
            }
        }
        if (!(s0 % 2)) {
            hit = 0;
            do {
                spAE = (s16)(arg0->unkA2 + hit) & 0x1FFF;
                v1 = spAE;
                sp80 = mathSinTbl13(v1), sp84 = mathCosTbl13(v1), fs1 = mathSinTbl13(v1), sp90 = mathCosTbl13(v1);
                obj054Spawn((f32) (((f64) sp80 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) sp84 * 10.0) + (f64) arg0->unk9C), (f32) (f64) fs1, 0.0, (f32) (f64) sp90, 0, 0, 0, 0x10, 0, (roomGetStartRoom() / 10) * 0x14);
                hit += 0x1000;
            } while (hit != 0x2000);
        }
        if (doorIsPassing() != 0) {
            arg0->unk90 = 0;
            sndPlay(0x649);
        }
        break;
    case 11:
        if (s0 >= 0xF) {
            if (arg0->unk92 < 5) {
                arg0->unk90 = 4;
                arg0->unkA0 = mathAtan2Tbl13(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
                arg0->unk3C = 0;
                sndPlay(0x581);
            } else {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                arg0->unk92 = 0;
            }
        }
        break;
    case 9:
        if (s0 < 0x16) {
            arg0->unkA6 = arg0->unkA6 - 1;
        }
        if (s0 == 0x1E) {
            v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 10.0f, 0.0, 0, 0, 0, 0x1C, 0, 0);
            if (v0 != 0) {
                obj054AdoptChild(v0, arg0);
            }
        }
        if (s0 >= 0x5A) {
            arg0->unk90 = 5;
            arg0->unk3C = 0;
            arg0->unk44 = 6.0f;
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x582);
        }
        break;
    case 5:
        arg0->unk44 = (f32) ((f64) arg0->unk44 * 0.8);
        if ((f64) arg0->unk44 < 0.01) {
            arg0->unk90 = 0xF;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            sndPlay(0x581);
        }
        break;
    case 15:
        if (arg0->unkA6 < 0x1C7) {
            arg0->unkA6 = arg0->unkA6 + 0x16;
        }
        if (s0 >= 0x4B) {
            arg0->unkA6 = arg0->unkA6 - 0x16;
        }
        switch (s0) {
        case 0x1E:
            v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, -4.0f, 0.0, 0x800, 0, 0, 0x17, 0, 0);
            if (v0 != 0) {
                obj054AdoptChild(v0, arg0);
            }
        case 0x30:
            hit = 0;
            do {
                spAE = (s16)(arg0->unkA2 + hit) & 0x1FFF;
                v1 = spAE;
                sp78 = mathSinTbl13(v1), sp80 = mathCosTbl13(v1), sp84 = mathSinTbl13(v1), fs1 = mathSinTbl13(0x1C7), v0 = obj054Spawn((f32) (((f64) sp78 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) sp80 * 10.0) + (f64) arg0->unk9C), (f32) ((f64) sp84 * 5.0), (f32) ((f64) -fs1 * 4.7), (f32) ((f64) mathCosTbl13(v1) * 5.0), 0x1C7, v1, arg0->unkA4, 0x13, 0, 0);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
                fs1 = mathSinTbl13(v1), v0 = obj054Spawn((f32) (((f64) fs1 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) mathCosTbl13(v1) * 10.0) + (f64) arg0->unk9C), 0.0, 0.0, 0.0, 0x1C7, v1, arg0->unkA4, 0x15, 0, 0);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
                hit += 0x800;
            } while (hit != 0x2000);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x224);
            break;
        case 0x2A:
        case 0x36:
            if (roomGetStartRoom() >= 0x28) {
                v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, -4.0f, 0.0, 0x800, 0, 0, 0x17, 0, 0);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
            }
            break;
        case 0x5F:
            arg0->unk90 = 0x10;
            arg0->unk3C = 0;
            sndPlay(0x5D1);
            arg1->unk4->unk22 = 1;
            break;
        }
        break;
    case 16:
        sndSetVolByDist(arg0->unk94, arg0->unk98, arg0->unk9C, 300.0f, 0x5D1);
        sndSetPanByDir(arg0->unk94, arg0->unk98, arg0->unk9C, 0x5D1);
        if (arg0->unkA6 < 0x3C) {
            arg0->unkA6 = arg0->unkA6 + 0xB;
        }
        if (s0 >= 0x96) {
            arg0->unkA6 = arg0->unkA6 - 0xB;
        }
        if (s0 < 0x3C) {
            if (arg1->unk4->unk30->unk4B < 0xC8) {
                arg1->unk4->unk30->unk4B = arg1->unk4->unk30->unk4B + 0xA;
            }
        } else if (s0 >= 0x96) {
            if (s0 == 0x96) {
                sndPlay(0x6C0);
            }
            if (arg1->unk4->unk30->unk4B >= 0xB) {
                arg1->unk4->unk30->unk4B = arg1->unk4->unk30->unk4B - 0xA;
            }
        }
        if (s0 >= 0xD2) {
            arg0->unk90 = 6;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            arg1->unk4->unk22 = 0;
        } else {
            spAE = mathAtan2Tbl13(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk40 += mathSinTbl13(spAE) * 0.02;
            arg0->unk48 += mathCosTbl13(spAE) * 0.02;
            if ((f64) arg0->unk40 < -0.8) {
                arg0->unk40 = -0.8f;
            }
            if ((f64) arg0->unk40 > 0.8) {
                arg0->unk40 = 0.8f;
            }
            if ((f64) arg0->unk48 < -0.8) {
                arg0->unk48 = -0.8f;
            }
            if ((f64) arg0->unk48 > 0.8) {
                arg0->unk48 = 0.8f;
            }
            dobjSetSegFromKind(arg0, 0xD9, 2, 1, 0);
            arg1->unk4->unk30->unk4C = arg1->unk4->unk30->unk4C + 4;
            arg1->unk4->unk30->unk4D = arg1->unk4->unk30->unk4D - 0xC;
            arg1->unk4->unk30->unk4 = arg0->unk94;
            arg1->unk4->unk30->unk8 = arg0->unk98;
            arg1->unk4->unk30->unkC = arg0->unk9C;
            if ((s0 >= 0x1E) && (s0 < 0x96)) {
                if (!(s0 % 4)) {
                    if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 60.0), arg0->unk9C) != 0) {
                        fxPoolSpawn(arg0->unk94, D_801BBF74, arg0->unk9C, 0, 0.0, 0.0, 0x20);
                    }
                }
                s0 = roomGetStartRoom() & 0xFFFF;
                if (obj054HitPlayer(arg0->unk94, arg0->unk98 - 8.0f, arg0->unk9C, 5.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * (f32) (((s0 / 10) * 0x19) + 0xA))) == 0) {
                    s0 = roomGetStartRoom() & 0xFFFF;
                    obj054HitPlayer(arg0->unk94, arg0->unk98 - 20.0f, arg0->unk9C, 5.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * (f32) (((s0 / 10) * 0x19) + 0xA)));
                }
            }
        }
        break;
    case 6:
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) != 0) {
            if ((f64) arg0->unk44 < -0.5) {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x1FE);
                fxPoolSpawn(arg0->unk94, arg0->unk98 - 2.0f, arg0->unk9C, 0, 0.0, 0.0, 0x1F);
            }
            arg0->unk98 = D_801BBF74 + 3.0f;
            arg0->unk90 = 4;
            arg0->unk44 = 0.0;
            arg0->unkA0 = mathAtan2Tbl13(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk3C = 0;
        }
        break;
    case 7:
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) != 0) {
            arg0->unk98 = D_801BBF74 + 3.0f;
            arg0->unk90 = 8;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            fxPoolSpawn(arg0->unk94, arg0->unk98 - 2.0f, arg0->unk9C, 0, 0.0, 0.0, 0x1F);
            sndPlay(0x117);
            sndPlay(0x649);
        }
        break;
    case 8:
        if ((s0 < 0xF) && (!(s0 % 2))) {
            fxPoolSpawn(arg0->unk94, (f32) (((f64) arg0->unk98 + ((f64) s0 * 1.5)) - 2.0), arg0->unk9C, 0, 0.0, 0.0, 0x14);
        }
        switch (s0) {
        case 0:
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0, 0.0, 0.0, 0.0, 0xFF, 0xFF, 0xFF, 0xFF, 0xA4, 0, 0xB4, -4, 0.24f, 4, 0);
            break;
        case 9:
        case 15:
        case 21:
            scatterX = randInt(0xA);
            i = randInt(0xA);
            fxPoolSpawn((f32) (scatterX - 5) + arg0->unk94, (f32) i + arg0->unk98, (f32) (randInt(0xA) - 5) + arg0->unk9C, 0, 0.0, 0.0, 0x12);
            break;
        case 18:
            arg1->unk0->unk22 = 0;
            break;
        case 22:
            arg0->unk90 = 0;
            arg0->unk3C = 0;
            obj054DropItem((void *) arg0);
            return 0;
        }
        break;
    }
    spA0 = mathVec3Length(arg0->unk40, 0.0, arg0->unk48);
    if (spA0 != (f32) 0.0) {
        spAE = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        fs1 = mathSinTbl13(spAE);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) (((f64) fs1 * 12.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) mathCosTbl13(spAE) * 12.0) + (f64) arg0->unk9C)) != 0) {
            len = mathVec3Length(*(f32 *) (gGameWork + 0x35C), 0.0, *(f32 *) (gGameWork + 0x364));
            sp84 = D_801BBF44[2];
            fs1 = -(((arg0->unk48 * D_801BBF54) + (arg0->unk40 * sp84)) / (spA0 * len));
            fs0 = spA0 * fs1;
            arg0->unk40 = arg0->unk40 + (((fs0 * sp84) / len) * (f32) 2.0);
            arg0->unk48 = ((((sp84 = fs0) * D_801BBF40[5]) / len) * (f32) 2.0) + (sp80 = arg0->unk48);
            arg0->unkA0 = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        }
    }
    if ((arg0->unk90 != 7) && (arg0->unk90 != 8) && (arg0->unk90 != 0)) {
        s0 = obj054CheckShotHit((void *) arg0);
        if (s0 != 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0, 0.0, 0.0, 0x11);
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk40 = 0.0;
                arg0->unk44 = 0.0;
                arg0->unk48 = 0.0;
                arg0->unk3C = 0;
                arg1->unk4->unk22 = 0;
                obj = (s32) arg0->unk24->unk30;
                mapViewRemoveMarker(arg1->unk0, 0, obj + 4, obj + 8, obj + 0xC);
                sndPlay(0x649);
                sndPlay(0x6C0);
            }
            playerShotRemove(s0);
        }
    }
    s0 = roomGetStartRoom() & 0xFFFF;
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 3.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * (f32) ((s0 / 10) * 0xF))) != 0) {
        fxSpawnParticle(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4, (f32) ((f64) ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk8 + 9.0), ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC, 0, 0.0, 0.0, 0.0, 0xFF, 0xFF, 0xFF, 0, 0, 0xFF, 0xD2, -6, 0.1f, 0x16, 0);
    }
    arg0->unkA2 = (s16) (arg0->unkA6 + arg0->unkA2) & 0x1FFF;
    sndSetVolByDist(arg0->unk94, arg0->unk98, arg0->unk9C, 300.0f, 0x581);
    sndSetPanByDir(arg0->unk94, arg0->unk98, arg0->unk9C, 0x581);
    fs0 = (f32) ((arg0->unkA6 * 3) - 0x153);
    if (fs0 > 768.0f) {
        fs0 = 768.0f;
    }
    sndSetParam(0x581, 0, (s16) (s32) fs0);
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = arg0->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    return 1;
}
#undef D_801BBCD0
#undef D_801BBF40
#undef D_801BBF44
#undef D_801BBF54
#undef sndPlay
#undef sndSetParam
#undef randInt
#undef roomGetStartRoom
#undef mathVec3Length
#undef evtFlagTest
#undef mapViewRemoveMarker
#undef sndSetVolByDist
#undef sndSetPanByDir
#undef obj054DropItem
#undef obj054CheckShotHit
#undef obj054Kind06Step_StructInner
#undef obj054Kind06Step_StructPlayer
#undef obj054Kind24Step_Struct


struct obj054Kind28Step_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind28Step_StructOut {
    u8 pad0[0x30];
    struct obj054Kind28Step_StructIn *unk30;
};
struct obj054Kind28Step_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
    u8 pad48[0x91 - 0x48];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};

#define randInt randInt__obj054Kind28Step
#define obj054Kind28Step_StructA0 obj054Kind28Step_StructA0__obj054Kind28Step
#define obj054Kind28Step_StructIn obj054Kind28Step_StructIn__obj054Kind28Step
#define obj054Kind28Step_StructOut obj054Kind28Step_StructOut__obj054Kind28Step
extern s32 randInt();


struct obj054Kind28Step_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind28Step_StructOut {
    u8 pad0[0x30];
    struct obj054Kind28Step_StructIn *unk30;
};
struct obj054Kind28Step_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
    u8 pad48[0x91 - 0x48];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};
struct obj054Kind28Step_StructRandom {
    s32 x;
    s32 y;
    s32 z;
    s32 size;
};
struct obj054Kind28Step_StructPalette {
    u32 red;
    u32 green;
    u16 blue;
};

s32 obj054Kind28Step(struct obj054Kind28Step_StructA0 *arg0, struct obj054Kind28Step_StructOut **arg1) {
    u32 white;
    s32 sp90;
    struct obj054Kind28Step_StructPalette color;
    struct obj054Kind28Step_StructRandom random;
    s32 i;
    s32 r;
    s32 m;
    s16 j;

    sp90 = arg0->unk3C++;
    i = 0;
    arg0->unk44 = (f32)((f64)arg0->unk44 * (0.8));
    if ((f64)arg0->unk44 < (0.1)) {
        do {
            j = i;
            r = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, (f32)((f64)mathSinTbl13(j) * 4.0), 0.2f, (f32)((f64)mathCosTbl13(j) * 4.0), 0, 0, 0, 0x1D, 0, 0);
            if (r != 0) {
                obj054AdoptChild(r, arg0);
            }
            i += 0x400;
        } while (i != 0x2000);
        return 0;
    }
    white = 0xFF;
    color.red = 0x66;
    color.green = 0xCD;
    color.blue = 0x4C;
    (*arg1)->unk30->unk48 = white;
    (*arg1)->unk30->unk49 = white;
    (*arg1)->unk30->unk4A = white;
    (*arg1)->unk30->unk4C = color.red;
    (*arg1)->unk30->unk4D = color.green;
    (*arg1)->unk30->unk4E = color.blue;
    m = sp90 % 2;
    if (m == 0) {
        (*arg1)->unk30->unk48 = (u32)((f64)(u32)(*arg1)->unk30->unk48 * 0.5);
        (*arg1)->unk30->unk49 = (u32)((f64)(u32)(*arg1)->unk30->unk49 * 0.5);
        (*arg1)->unk30->unk4A = (u32)((f64)(u32)(*arg1)->unk30->unk4A * 0.5);
        (*arg1)->unk30->unk4C = (u32)((f64)(u32)(*arg1)->unk30->unk4C * 0.5);
        (*arg1)->unk30->unk4D = (u32)((f64)(u32)(*arg1)->unk30->unk4D * 0.5);
        (*arg1)->unk30->unk4E = (u32)((f64)(u32)(*arg1)->unk30->unk4E * 0.5);
    }
    if (m == 0) {
        random.x = randInt(0xC8);
        random.y = randInt(0xC8);
        random.z = randInt(0xC8);
        random.size = randInt(0x28);
        fxSpawnParticle((f32)(((f64)(random.x - 0x64) / 100.0) + (f64)arg0->unk94), (f32)(((f64)(random.y - 0x64) / 100.0) + (f64)arg0->unk98), (f32)(((f64)(random.z - 0x64) / 100.0) + (f64)arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x34, 0x50, -6, (f32)(((f64)random.size / (1e+03)) + (0.15)), 9, 0);
    }
    if (!(sp90 % 4)) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.3f, arg0->unkA2, 1.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 40.0f)) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1E);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
#undef randInt
#undef obj054Kind28Step_StructA0
#undef obj054Kind28Step_StructIn
#undef obj054Kind28Step_StructOut


struct obj054Kind29Step_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind29Step_StructO {
    u8 pad0[0x30];
    struct obj054Kind29Step_StructI *unk30;
};
struct obj054Kind29Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x94 - 0x4C];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};


#define obj054Kind29Step_StructA obj054Kind29Step_StructA__obj054Kind29Step
#define obj054Kind29Step_StructI obj054Kind29Step_StructI__obj054Kind29Step
#define obj054Kind29Step_StructO obj054Kind29Step_StructO__obj054Kind29Step

struct obj054Kind29Step_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind29Step_StructO {
    u8 pad0[0x30];
    struct obj054Kind29Step_StructI *unk30;
};
struct obj054Kind29Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x94 - 0x4C];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
s32 obj054Kind29Step(struct obj054Kind29Step_StructA *arg0, struct obj054Kind29Step_StructO **arg1) {
    s32 old;
    s32 t;

    old = arg0->unk3C++;
    arg0->unk44 = arg0->unk44 - 0.25;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0x66;
    (*arg1)->unk30->unk4D = 0xCD;
    (*arg1)->unk30->unk4E = 0x4C;
    if (old % 2 == 0) {
        (*arg1)->unk30->unk48 = (u32)((u32)(*arg1)->unk30->unk48 * 0.5);
        (*arg1)->unk30->unk49 = (u32)((u32)(*arg1)->unk30->unk49 * 0.5);
        (*arg1)->unk30->unk4A = (u32)((u32)(*arg1)->unk30->unk4A * 0.5);
        (*arg1)->unk30->unk4C = (u32)((u32)(*arg1)->unk30->unk4C * 0.5);
        (*arg1)->unk30->unk4D = (u32)((u32)(*arg1)->unk30->unk4D * 0.5);
        (*arg1)->unk30->unk4E = (u32)((u32)(*arg1)->unk30->unk4E * 0.5);
    }
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (old % 2 == 0) {
        fxSpawnParticle((randInt(0xA0) - 0x50) / 100.0 + arg0->unk94, (randInt(0xA0) - 0x50) / 100.0 + arg0->unk98, (randInt(0xA0) - 0x50) / 100.0 + arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x34, 0x78, -6, randInt(0x14) / (1e+03) + (0.08), 9, 0);
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        t = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0x1E, 0, 0);
        if (t != 0) {
            obj054AdoptChild(t, arg0);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x317);
        }
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
#undef obj054Kind29Step_StructA
#undef obj054Kind29Step_StructI
#undef obj054Kind29Step_StructO


typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} obj054Kind30Step_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind30Step_Inner *unk30;
} obj054Kind30Step_Outer;


#define obj054Kind30Step_Inner obj054Kind30Step_Inner__obj054Kind30Step
#define obj054Kind30Step_Outer obj054Kind30Step_Outer__obj054Kind30Step

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} obj054Kind30Step_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind30Step_Inner *unk30;
} obj054Kind30Step_Outer;
#undef obj054Kind30Step_Inner
#undef obj054Kind30Step_Outer
#define obj054Kind24Step_Struct obj054Kind24Step_Struct__obj054Kind30Step_444f7f5d
#define obj054Kind30Step_Inner obj054Kind30Step_Inner__obj054Kind30Step_444f7f5d
#define obj054Kind30Step_Outer obj054Kind30Step_Outer__obj054Kind30Step_444f7f5d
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


typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
} obj054Kind30Step_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind30Step_Inner *unk30;
} obj054Kind30Step_Outer;
s32 obj054Kind30Step(obj054Kind24Step_Struct *arg0, obj054Kind30Step_Outer **arg1) {
    s32 cnt;
    s32 hit;
    u16 r;
    f64 d;
    f64 k;

    cnt = arg0->unk3C++;
    if (cnt < 0x4B) {
        if (cnt == 0) {
            d = 12.0;
        } else {
            d = 3.0;
        }
        r = roomGetStartRoom();
        hit = obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, d, arg0->unkA2, 1.0f, 1.0f,
                            obj054DamageForLevel(arg0->unk91) * ((r / 10) * 15 + 5));
        if (hit != 0) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    if (arg1[0]->unk30->unk1C < (0.3)) {
        arg1[0]->unk30->unk1C += (0.05);
    }
    k = (0.001);
    arg1[0]->unk30->unk8 = arg1[0]->unk30->unk1C * 100.0f + arg0->unk98;
    arg1[0]->unk30->unk18 -= k;
    arg1[0]->unk30->unk20 -= k;
    if (cnt < 4) {
        arg1[0]->unk30->unk4B += 0x37;
    } else if (cnt >= 0x15) {
        arg1[0]->unk30->unk4B -= 4;
        if (arg1[0]->unk30->unk4B < 8) {
            return 0;
        }
    }
    dobjSetSegFromKind(arg0, 0x4B5, 1, 1, 0);
    k = (0.0008);
    arg1[1]->unk30->unk18 += k;
    arg1[1]->unk30->unk1C += k;
    arg1[1]->unk30->unk20 += k;
    if (arg1[1]->unk22 != 0) {
        arg1[1]->unk30->unk4B -= 5;
        if (arg1[1]->unk30->unk4B < 0x14) {
            arg1[1]->unk22 = 0;
        }
    }
    k = (0.0016);
    arg1[2]->unk30->unk18 += k;
    arg1[2]->unk30->unk20 += k;
    if (arg1[2]->unk22 != 0) {
        if (cnt < 4) {
            arg1[2]->unk30->unk4B += 0x3C;
        } else if (cnt >= 5) {
            arg1[2]->unk30->unk4B -= 5;
            if (arg1[2]->unk30->unk4B < 5) {
                arg1[2]->unk22 = 0;
            }
        }
    }
    return 1;
}
/* hh-owned-pool obj054Kind30Start 8021ADC4 8021ADD4 */
/* hh-owned-pool obj054Kind31Start 8021ADD4 8021ADD8 */



struct obj054Kind31Step_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj054Kind31Step_StructOuter {
    u8 pad0[0x30];
    struct obj054Kind31Step_StructInner *unk30;
};

struct obj054Kind31Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

s32 obj054Kind31Step(arg0, arg1, incoming, increment)
    struct obj054Kind31Step_StructArg0 *arg0;
    struct obj054Kind31Step_StructOuter **arg1;
    s32 incoming;
    f64 increment;
{
    s32 count;
    s16 angle;

    incoming = arg0->unk3C++;
    count = incoming;
    incoming = 0;
    if (count < 10) {
        (*arg1)->unk30->unk4B += 20;
    } else if (count >= 18) {
        (*arg1)->unk30->unk4B -= 6;
        if ((*arg1)->unk30->unk4B < 6) {
            return 0;
        }
    }

    angle = (s16)(count * 0x190) & 0x1FFF;
    increment = 0.003;
    (*arg1)->unk30->unk18 += increment;
    (*arg1)->unk30->unk1C += increment;
    (*arg1)->unk30->unk4C = (u32)(mathSinTbl13(angle) * 127.0f + 128.0f);
    (*arg1)->unk30->unk4D = (u32)(mathSinTbl13(angle) * 64.0f + 64.0f);
    (*arg1)->unk30->unk4E = (u32)(mathCosTbl13(angle) * 127.0f + 128.0f);
    (*arg1)->unk30->unk48 = ((*arg1)->unk30->unk4C + 255) / 2;
    (*arg1)->unk30->unk49 = ((*arg1)->unk30->unk4D + 255) / 2;
    (*arg1)->unk30->unk4A = ((*arg1)->unk30->unk4E + 255) / 2;
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}


/* hh-placed-function obj054Kind28Start */
/* hh-placed-function obj054Kind29Start */
/* hh-placed-function obj054Kind27Step */
/* hh-placed-function obj054Kind28Step */
/* hh-placed-function obj054Kind29Step */
/* hh-placed-function obj054Kind30Step */
