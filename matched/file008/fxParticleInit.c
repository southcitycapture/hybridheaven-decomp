#include "common.h"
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
