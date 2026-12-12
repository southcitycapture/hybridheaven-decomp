#include "common.h"

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxParticleInit
#define gParticleTypes gParticleTypes__fxParticleInit
#define gobjDestroy gobjDestroy__fxParticleInit
#define gobjSetMidProc gobjSetMidProc__fxParticleInit
#define dobjCreate dobjCreate__fxParticleInit
#define gobjCollectDobjs gobjCollectDobjs__fxParticleInit
#define gobjSetPausable gobjSetPausable__fxParticleInit
#define fxParticleMain fxParticleMain__fxParticleInit
#define fxParticleMain_Obj fxParticleMain_Obj__fxParticleInit
#define fxParticleMain_Outer fxParticleMain_Outer__fxParticleInit
#define fxParticleMain_Sub fxParticleMain_Sub__fxParticleInit
#define fxSpawnParticle_Obj fxSpawnParticle_Obj__fxParticleInit
#define objSetDobjKindModel objSetDobjKindModel__fxParticleInit
#define objTexAnimStart objTexAnimStart__fxParticleInit
#define dobjSetSegFromKind dobjSetSegFromKind__fxParticleInit
void gobjDestroy();
void gobjSetPausable();
typedef struct {
    u8 pad0[0x30];
    s32 flags;
    u8 pad34[0xC];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x46];
    s16 s92;
    f32 f94;
} fxParticleMain_Obj;
typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x3B];
    u8 b;
} fxParticleMain_Sub;
typedef struct {
    u8 pad0[0x30];
    fxParticleMain_Sub *sub;
} fxParticleMain_Outer;
void fxParticleMain(fxParticleMain_Obj *arg0, fxParticleMain_Outer **arg1);
typedef struct {
    u8 pad0[0x3C]; s16 u3C; u8 pad3E[2]; f32 u40; f32 u44; f32 u48;
    u8 pad4C[0x44]; u8 u90; u8 u91; s16 u92; f32 u94; f32 u98; f32 u9C; f32 uA0; f32 uA4;
    u8 uA8; u8 uA9; u8 uAA; u8 uAB; u8 uAC; u8 uAD; u8 uAE;
} fxSpawnParticle_Obj;


typedef struct { s32 w0, w4, w8, wC; } fxParticleInit_StructInit;
typedef struct {
    u16 u0, u2, u4, u6, u8, uA, uC, uE;
    s32 w10, w14, w18;
} fxParticleInit_StructTable;
typedef struct {
    u8 pad0[4]; f32 x, y, z; u8 pad10[8]; f32 sx, sy, sz;
    s32 w24; u8 pad28[8]; s32 w30; u8 pad34[0x14];
    u8 b48, b49, b4A, b4B, b4C, b4D, b4E;
} fxParticleInit_StructSub;
typedef struct {
    u8 pad0[0x30]; fxParticleInit_StructSub *sub;
} fxParticleInit_StructOuter;
extern fxParticleInit_StructInit gSdataModelDobjDesc;
extern fxParticleInit_StructTable gParticleTypes[];
extern s32 dobjCreate(void *, fxParticleInit_StructInit *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(void *, void (*)(fxParticleMain_Obj *, fxParticleMain_Outer **));
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void objTexAnimStart(void *, u32, u16, f32, s32, void *);
extern void dobjSetSegFromKind(void *, u16, u16, s32, s32);

#undef gSdataModelDobjDesc
#undef gParticleTypes
#undef gobjDestroy
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef gobjSetPausable
#undef fxParticleMain
#undef fxParticleMain_Obj
#undef fxParticleMain_Outer
#undef fxParticleMain_Sub
#undef fxSpawnParticle_Obj
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef dobjSetSegFromKind
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxParticleInit_092e406d
#define gParticleTypes gParticleTypes__fxParticleInit_092e406d
#define gobjDestroy gobjDestroy__fxParticleInit_092e406d
#define gobjSetMidProc gobjSetMidProc__fxParticleInit_092e406d
#define dobjCreate dobjCreate__fxParticleInit_092e406d
#define gobjCollectDobjs gobjCollectDobjs__fxParticleInit_092e406d
#define gobjSetPausable gobjSetPausable__fxParticleInit_092e406d
#define fxParticleInit_StructInit fxParticleInit_StructInit__fxParticleInit_092e406d
#define fxParticleInit_StructOuter fxParticleInit_StructOuter__fxParticleInit_092e406d
#define fxParticleInit_StructSub fxParticleInit_StructSub__fxParticleInit_092e406d
#define fxParticleInit_StructTable fxParticleInit_StructTable__fxParticleInit_092e406d
#define fxParticleMain fxParticleMain__fxParticleInit_092e406d
#define fxParticleMain_Obj fxParticleMain_Obj__fxParticleInit_092e406d
#define fxParticleMain_Outer fxParticleMain_Outer__fxParticleInit_092e406d
#define fxParticleMain_Sub fxParticleMain_Sub__fxParticleInit_092e406d
#define fxSpawnParticle_Obj fxSpawnParticle_Obj__fxParticleInit_092e406d
#define objSetDobjKindModel objSetDobjKindModel__fxParticleInit_092e406d
#define objTexAnimStart objTexAnimStart__fxParticleInit_092e406d
#define dobjSetSegFromKind dobjSetSegFromKind__fxParticleInit_092e406d
typedef struct {
    u8 pad0[0x30];
    s32 flags;
    u8 pad34[0xC];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x46];
    s16 s92;
    f32 f94;
} fxParticleMain_Obj;
typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x3B];
    u8 b;
} fxParticleMain_Sub;
typedef struct {
    u8 pad0[0x30];
    fxParticleMain_Sub *sub;
} fxParticleMain_Outer;
void fxParticleMain(fxParticleMain_Obj *arg0, fxParticleMain_Outer **arg1);
typedef struct {
    u8 pad0[0x3C]; s16 u3C; u8 pad3E[2]; f32 u40; f32 u44; f32 u48;
    u8 pad4C[0x44]; u8 u90; u8 u91; s16 u92; f32 u94; f32 u98; f32 u9C; f32 uA0; f32 uA4;
    u8 uA8; u8 uA9; u8 uAA; u8 uAB; u8 uAC; u8 uAD; u8 uAE;
} fxSpawnParticle_Obj;

void gobjDestroy();
void gobjSetPausable();

typedef struct { s32 w0, w4, w8, wC; } fxParticleInit_StructInit;
typedef struct {
    u16 u0, u2, u4, u6, u8, uA, uC, uE;
    s32 w10, w14, w18;
} fxParticleInit_StructTable;
typedef struct {
    u8 pad0[4]; f32 x, y, z; u8 pad10[8]; f32 sx, sy, sz;
    s32 w24; u8 pad28[8]; s32 w30; u8 pad34[0x14];
    u8 b48, b49, b4A, b4B, b4C, b4D, b4E;
} fxParticleInit_StructSub;
typedef struct {
    u8 pad0[0x30]; fxParticleInit_StructSub *sub;
} fxParticleInit_StructOuter;
extern fxParticleInit_StructInit gSdataModelDobjDesc;
extern fxParticleInit_StructTable gParticleTypes[];
extern s32 dobjCreate(void *, fxParticleInit_StructInit *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(void *, void (*)(fxParticleMain_Obj *, fxParticleMain_Outer **));
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void objTexAnimStart(void *, u32, u16, f32, s32, void *);
extern void dobjSetSegFromKind(void *, u16, u16, s32, s32);

void fxParticleInit(fxSpawnParticle_Obj *arg0, fxParticleInit_StructOuter **arg1)
{
    fxParticleInit_StructInit init;
    u8 index;
    u16 temp_a1;
    fxParticleInit_StructTable *table;

    index = arg0->u90;
    init = gSdataModelDobjDesc;
    table = &gParticleTypes[index];
    init.w4 = table->w10;
    if (dobjCreate(arg0, &init) == 0) {
        gobjDestroy(arg0);
        return;
    }
    gobjCollectDobjs(arg0);
    (*arg1)->sub->x = arg0->u98;
    (*arg1)->sub->y = arg0->u9C;
    (*arg1)->sub->z = arg0->uA0;
    (*arg1)->sub->sx = arg0->uA4;
    (*arg1)->sub->sy = arg0->uA4;
    (*arg1)->sub->sz = arg0->uA4;
    (*arg1)->sub->b48 = arg0->uA8;
    (*arg1)->sub->b49 = arg0->uA9;
    (*arg1)->sub->b4A = arg0->uAA;
    (*arg1)->sub->b4B = arg0->uAB;
    (*arg1)->sub->b4C = arg0->uAC;
    (*arg1)->sub->b4D = arg0->uAD;
    (*arg1)->sub->b4E = arg0->uAE;
    objSetDobjKindModel(arg0, 0, gParticleTypes[index].u2, gParticleTypes[index].u4);
    if (gParticleTypes[index].u6 != 0) {
        if (arg0->u91 & 1) {
            objTexAnimStart(arg0, (s32)gParticleTypes[index].u6, gParticleTypes[index].u8, 1.0f, 1, 0);
        } else {
            objTexAnimStart(arg0, (s32)gParticleTypes[index].u6, gParticleTypes[index].u8, 1.0f, 0, 0);
        }
    }
    temp_a1 = gParticleTypes[index].uA;
    if (temp_a1 != 0) {
        dobjSetSegFromKind(arg0, temp_a1, gParticleTypes[index].uC, 0, 0);
    }
    (*arg1)->sub->w24 = gParticleTypes[index].w14;
    (*arg1)->sub->w30 = gParticleTypes[index].w18 | 0x40000000;
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, fxParticleMain);
}
#undef gSdataModelDobjDesc
#undef gParticleTypes
#undef gobjDestroy
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef gobjSetPausable
#undef fxParticleInit_StructInit
#undef fxParticleInit_StructOuter
#undef fxParticleInit_StructSub
#undef fxParticleInit_StructTable
#undef fxParticleMain
#undef fxParticleMain_Obj
#undef fxParticleMain_Outer
#undef fxParticleMain_Sub
#undef fxSpawnParticle_Obj
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef dobjSetSegFromKind
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxParticleInit
#define gParticleTypes gParticleTypes__fxParticleInit
#define gobjDestroy gobjDestroy__fxParticleInit
#define gobjSetMidProc gobjSetMidProc__fxParticleInit
#define dobjCreate dobjCreate__fxParticleInit
#define gobjCollectDobjs gobjCollectDobjs__fxParticleInit
#define gobjSetPausable gobjSetPausable__fxParticleInit
#define fxParticleMain fxParticleMain__fxParticleInit
#define fxParticleMain_Obj fxParticleMain_Obj__fxParticleInit
#define fxParticleMain_Outer fxParticleMain_Outer__fxParticleInit
#define fxParticleMain_Sub fxParticleMain_Sub__fxParticleInit
#define fxSpawnParticle_Obj fxSpawnParticle_Obj__fxParticleInit
#define objSetDobjKindModel objSetDobjKindModel__fxParticleInit
#define objTexAnimStart objTexAnimStart__fxParticleInit
#define dobjSetSegFromKind dobjSetSegFromKind__fxParticleInit
#undef gSdataModelDobjDesc
#undef gParticleTypes
#undef gobjDestroy
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef gobjSetPausable
#undef fxParticleMain
#undef fxParticleMain_Obj
#undef fxParticleMain_Outer
#undef fxParticleMain_Sub
#undef fxSpawnParticle_Obj
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef dobjSetSegFromKind

/* starting point: func_801E0198 (file009), whose assembly is 91% the same as this function's */

typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x3B];
    u8 b;
} fxParticleMain_Sub;

typedef struct {
    u8 pad0[0x30];
    fxParticleMain_Sub *sub;
} fxParticleMain_Outer;

typedef struct {
    u8 pad0[0x30];
    s32 flags;
    u8 pad34[0xC];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x46];
    s16 s92;
    f32 f94;
} fxParticleMain_Obj;

extern u16 D_801BCAE0;
void gobjSetPausable();
void gobjClearPausable();
void gobjDestroy();

void fxParticleMain(fxParticleMain_Obj *arg0, fxParticleMain_Outer **arg1) {
    s32 var_v1;

    if (D_801BCAE0 & 0x10) {
        gobjSetPausable();
    } else {
        gobjClearPausable();
    }
    (*arg1)->sub->x = (*arg1)->sub->x + arg0->f40;
    (*arg1)->sub->y = (*arg1)->sub->y + arg0->f44;
    (*arg1)->sub->z = (*arg1)->sub->z + arg0->f48;
    arg0->f44 = arg0->f44 + arg0->f94;
    var_v1 = (*arg1)->sub->b;
    var_v1 += arg0->s92;
    if (var_v1 < 0x18) {
        var_v1 = 0;
    }
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    }
    (*arg1)->sub->b = (u8) var_v1;
    if ((arg0->flags & 0x20) || (var_v1 == 0)) {
        gobjDestroy(arg0, arg1);
    }
}


extern u8 D_80175D78;
extern u8 D_80175D7C;
extern u8 D_80175D80;
extern u8 D_80175D84;
extern u8 D_80175D88;
extern u8 D_80175D8C;
extern u8 D_80175D90;
extern u8 D_80175D94;

void fxResetStateBytes(void) {
    D_80175D78 = 0xFF;
    D_80175D7C = 0xFF;
    D_80175D80 = 0xFF;
    D_80175D84 = 0xFF;
    D_80175D88 = 0xFF;
    D_80175D8C = 0xFF;
    D_80175D90 = 0xFF;
    D_80175D94 = 0;
}


typedef struct { s32 w[5]; } fxSpawnParticle_Struct20;
typedef struct {
    u8 pad0[0x3C]; s16 u3C; u8 pad3E[2]; f32 u40; f32 u44; f32 u48;
    u8 pad4C[0x44]; u8 u90; u8 u91; s16 u92; f32 u94; f32 u98; f32 u9C; f32 uA0; f32 uA4;
    u8 uA8; u8 uA9; u8 uAA; u8 uAB; u8 uAC; u8 uAD; u8 uAE;
} fxSpawnParticle_Obj;

extern s32 gobjCountFreeChecked();
extern fxSpawnParticle_Obj *objCreate(s32, fxSpawnParticle_Struct20, s32);
extern fxSpawnParticle_Struct20 gParticleDesc;
extern s32 D_801BBC2C;

s32 fxSpawnParticle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, s8 a14, f32 a15, u8 a16, u8 a17) {
    fxSpawnParticle_Obj *o;
    if (gobjCountFreeChecked() < 0x21) return 0;
    o = objCreate(D_801BBC2C, gParticleDesc, 4);
    if (o != NULL) {
        o->u40 = arg3; o->u44 = arg4; o->u48 = arg5; o->u94 = arg6;
        o->u92 = a14; o->u91 = a17; o->u90 = a16; o->u3C = 0;
        o->uA4 = a15; o->u98 = arg0; o->u9C = arg1; o->uA0 = arg2;
        o->uA8 = a7; o->uA9 = a8; o->uAA = a9; o->uAC = a10; o->uAD = a11; o->uAE = a12; o->uAB = a13;
        return 1;
    }
    return 0;
}

