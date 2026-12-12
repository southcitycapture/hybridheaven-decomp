#include "common.h"

/* Readonly diagnostics, formerly D_801E3FB0.s. */
const u8 D_801E3FB0[0x58] =
    "\307\372\311\367(%d)\244\316\243\322\243\317\243\315\245\307\241\274\245\277\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\n\000"
    "\307\372\311\367(%d)\244\316\243\322\243\317\243\315\245\307\241\274\245\277\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\n";

extern void gobjSetPausable();
extern void gobjClearPausable();
extern void gobjDestroy();
extern u16 D_801BCAE0;

typedef struct playerFxGrowMain_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[8];
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 pad24[0x27];
    u8 b4B;
} playerFxGrowMain_StructB;

typedef struct playerFxGrowMain_StructA {
    u8 pad0[0x30];
    u32 flags;
    u8 pad34[0xC];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x46];
    s16 s92;
    f32 f94;
} playerFxGrowMain_StructA;

typedef struct playerFxGrowMain_StructC {
    u8 pad0[0x30];
    playerFxGrowMain_StructB *p;
} playerFxGrowMain_StructC;

void playerFxGrowMain(playerFxGrowMain_StructA *arg0, playerFxGrowMain_StructC **arg1) {
    s32 v;
    f64 k;
    if (D_801BCAE0 & 0x10) {
        gobjSetPausable();
        return;
    }
    gobjClearPausable();
    k = 0.01;
    (*arg1)->p->f4 = (*arg1)->p->f4 + arg0->f40;
    (*arg1)->p->f8 = (*arg1)->p->f8 + arg0->f44;
    (*arg1)->p->fC = (*arg1)->p->fC + arg0->f48;
    (*arg1)->p->f18 = (f64)(*arg1)->p->f18 + k;
    (*arg1)->p->f1C = (f64)(*arg1)->p->f1C + k;
    (*arg1)->p->f20 = (f64)(*arg1)->p->f20 + k;
    arg0->f44 = arg0->f44 + arg0->f94;
    v = (*arg1)->p->b4B;
    v += arg0->s92;
    if (v < 0) v = 0;
    if (v >= 0x100) v = 0xFF;
    (*arg1)->p->b4B = v;
    if ((arg0->flags & 0x20) || v == 0) {
        gobjDestroy(arg0, arg1);
    }
}


typedef struct {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x3B];
    u8 b;
} playerFxMain_Sub;

typedef struct {
    u8 pad0[0x30];
    playerFxMain_Sub *sub;
} playerFxMain_Outer;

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
} playerFxMain_Obj;


void playerFxMain(playerFxMain_Obj *arg0, playerFxMain_Outer **arg1) {
    s32 var_v1;

    if (D_801BCAE0 & 0x10) {
        gobjSetPausable();
        return;
    }
    gobjClearPausable();
    (*arg1)->sub->x = (*arg1)->sub->x + arg0->f40;
    (*arg1)->sub->y = (*arg1)->sub->y + arg0->f44;
    (*arg1)->sub->z = (*arg1)->sub->z + arg0->f48;
    arg0->f44 = arg0->f44 + arg0->f94;
    var_v1 = (*arg1)->sub->b;
    var_v1 += arg0->s92;
    if (var_v1 < 0) {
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


extern u8 D_801E20F8;
extern u8 D_801E20FC;
extern u8 D_801E2100;
extern u8 D_801E2104;
extern u8 D_801E2108;
extern u8 D_801E210C;
extern u8 D_801E2110;
extern u8 D_801E2114;

void playerFxResetColor(void) {
    D_801E20F8 = 0xFF;
    D_801E20FC = 0xFF;
    D_801E2100 = 0xFF;
    D_801E2104 = 0xFF;
    D_801E2108 = 0xFF;
    D_801E210C = 0xFF;
    D_801E2110 = 0xFF;
    D_801E2114 = 0;
}

typedef struct { s32 a[4]; } playerFxSpawnLastColor_S4;
extern playerFxSpawnLastColor_S4 gSdataModelDobjDesc;
extern s32 D_801BBC2C;
typedef struct { s32 a[5]; } playerFxSpawnLastColor_S5;
extern playerFxSpawnLastColor_S5 D_801E2070;
typedef struct { u16 u0, u2, u4, u6, u8; u8 pad[6]; s32 u10, u14, u18; } playerFxSpawnLastColor_E;
extern playerFxSpawnLastColor_E D_801E2118[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 resFindFile(u16);
extern void *objCreate(s32, playerFxSpawnLastColor_S5, s32);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);


typedef struct { u16 u0,u2,u4,u6,u8,uA,uC; u8 pad[2]; s32 u10,u14,u18; } playerFxSpawn_StructEntry;
typedef struct {
    u8 pad0[4]; f32 f4,f8,fC; s16 s10,s12,s14; u8 pad16[2];
    f32 f18,f1C,f20; s32 i24; u8 pad28[8]; s32 i30; u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 b48,b49,b4A,b4B,b4C,b4D,b4E;
} playerFxSpawn_StructInner;
typedef struct { u8 pad0[0x30]; playerFxSpawn_StructInner *inner; } playerFxSpawn_StructMid;
typedef struct { u8 pad0[0x24]; playerFxSpawn_StructMid *mid; u8 pad28[0x14]; s16 s3C; u8 pad3E[2]; f32 f40,f44,f48; u8 pad4C[0x44]; u8 b90,b91; s16 s92; f32 f94; } playerFxSpawn_StructObj;
typedef struct { u8 pad[0xF32]; u8 r,g,b; } playerFxSpawn_StructColors;
extern playerFxSpawn_StructColors gGameWork;
extern playerFxSpawnLastColor_S5 D_801E2084;
extern void kindGetSegAddr(void *, s32 *, u16, u16);

s32 playerFxSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, playerFxSpawn_StructEntry *entry, s32 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17) {
    playerFxSpawn_StructObj *obj;
    playerFxSpawnLastColor_S4 sp3C;
    playerFxSpawnLastColor_S5 *var_v0;
    entry = (playerFxSpawn_StructEntry *)&D_801E2118[arg16];
    if (resFindFile(entry->u0) == -1) return 0;
    if (arg16 != 0) var_v0 = &D_801E2084;
    else var_v0 = &D_801E2070;
    obj = objCreate(D_801BBC2C, *var_v0, 4);
    if (obj != NULL) {
        obj->f40 = arg3;
        obj->f44 = arg4;
        obj->f48 = arg5;
        obj->f94 = arg6;
        D_801E2114 = arg14;
        obj->s92 = (s8)D_801E2114;
        obj->b91 = arg17;
        obj->b90 = arg16;
        obj->s3C = 0;
        sp3C = gSdataModelDobjDesc;
        sp3C.a[1] = D_801E2118[arg16].u10;
        dobjCreate(obj, &sp3C);
        gobjCollectDobjs(obj);
        obj->mid->inner->f4 = arg0;
        obj->mid->inner->f8 = arg1;
        obj->mid->inner->fC = arg2;
        obj->mid->inner->s10 = 0x1800;
        obj->mid->inner->s12 = 0;
        obj->mid->inner->s14 = 0;
        obj->mid->inner->f18 = arg15;
        obj->mid->inner->f1C = arg15;
        obj->mid->inner->f20 = arg15;
        obj->mid->inner->b48 = D_801E20F8 = arg7;
        obj->mid->inner->b49 = D_801E20FC = arg8;
        obj->mid->inner->b4A = D_801E2100 = arg9;
        obj->mid->inner->b4B = *(u8 *)((u32)&D_801E2110 ^ 0U) = arg13;
        obj->mid->inner->b4C = *(u8 *)((u32)&D_801E2104 ^ 0U) = gGameWork.r;
        obj->mid->inner->b4D = *(u8 *)((u32)&D_801E2108 ^ 0U) = gGameWork.g;
        obj->mid->inner->b4E = *(u8 *)((u32)&D_801E210C ^ 0U) = gGameWork.b;
        objSetDobjKindModel(obj, 0, entry->u2, entry->u4);
        arg11 = entry->u6 & 0xFFFF;
        if (arg11 != 0) {
            if (arg17 & 1) objTexAnimStartRoot(obj, (arg11 ^ 0U), entry->u8, 1.0f, 1);
            else objTexAnimStartRoot(obj, (arg11 ^ 0U), entry->u8, 1.0f, 0);
        }
        if (entry->uA != 0) kindGetSegAddr(obj, &obj->mid->inner->unk40, entry->uA, entry->uC);
        obj->mid->inner->i24 = entry->u14;
        obj->mid->inner->i30 = entry->u18 | 0x40000000;
        return 1;
    }
    return 0;
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__playerFxSpawnLastColor
#define D_801E2070 D_801E2070__playerFxSpawnLastColor
#define D_801E2118 D_801E2118__playerFxSpawnLastColor
#define objCreate objCreate__playerFxSpawnLastColor
#define playerFxSpawnLastColor_E playerFxSpawnLastColor_E__playerFxSpawnLastColor
#define playerFxSpawnLastColor_S4 playerFxSpawnLastColor_S4__playerFxSpawnLastColor
#define playerFxSpawnLastColor_S5 playerFxSpawnLastColor_S5__playerFxSpawnLastColor
typedef struct { s32 a[4]; } playerFxSpawnLastColor_S4;
extern playerFxSpawnLastColor_S4 gSdataModelDobjDesc;
typedef struct { s32 a[5]; } playerFxSpawnLastColor_S5;
extern playerFxSpawnLastColor_S5 D_801E2070;
typedef struct { u16 u0, u2, u4, u6, u8; u8 pad[6]; s32 u10, u14, u18; } playerFxSpawnLastColor_E;
extern playerFxSpawnLastColor_E D_801E2118[];
extern void *objCreate(s32, playerFxSpawnLastColor_S5, s32);

typedef struct { u8 pad[4]; f32 f4, f8, fC; s16 s10,s12,s14; u8 pad16[2]; f32 f18,f1C,f20; s32 i24; u8 pad28[8]; u32 flags; u8 pad34[0x14]; u8 b48,b49,b4A,b4B,b4C,b4D,b4E,b4F; } playerFxSpawnLastColor_StructInner;
typedef struct { u8 pad[0x30]; playerFxSpawnLastColor_StructInner *in; } playerFxSpawnLastColor_StructMid;
typedef struct { u8 pad[0x24]; playerFxSpawnLastColor_StructMid *m; u8 p28[4]; u32 f2C; u8 p30[12]; u16 h3C; u8 p3E[2]; f32 f40,f44,f48; u8 p4C[0x44]; u8 b90,b91; s16 s92; f32 f94; } playerFxSpawnLastColor_StructObj;

s32 playerFxSpawnLastColor(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u8 arg8, u8 arg9) {
    playerFxSpawnLastColor_E *e;
    e = &D_801E2118[arg8];
    if (resFindFile(e->u0) == -1) return 0;
    {
        playerFxSpawnLastColor_S4 sp3C;
        playerFxSpawnLastColor_StructObj *o;
        o = objCreate(D_801BBC2C, D_801E2070, 4);
        if (o != NULL) {
            o->f40 = arg3;
            o->f44 = arg4;
            o->f48 = arg5;
            o->f94 = arg6 * 25.0f;
            o->s92 = (s8)D_801E2114;
            o->b91 = arg9;
            o->b90 = arg8;
            o->h3C = 0;
            o->f2C |= 0x60;
            sp3C = gSdataModelDobjDesc;
            sp3C.a[1] = D_801E2118[arg8].u10;
            dobjCreate(o, &sp3C);
            gobjCollectDobjs(o);
            o->m->in->f4 = arg0;
            o->m->in->f8 = arg1;
            o->m->in->fC = arg2;
            o->m->in->s10 = 0x1800;
            o->m->in->s12 = 0;
            o->m->in->s14 = 0;
            o->m->in->f18 = arg7;
            o->m->in->f1C = arg7;
            o->m->in->f20 = arg7;
            o->m->in->b48 = D_801E20F8;
            o->m->in->b49 = D_801E20FC;
            o->m->in->b4A = D_801E2100;
            o->m->in->b4B = D_801E2110;
            o->m->in->b4C = D_801E2104;
            o->m->in->b4D = D_801E2108;
            o->m->in->b4E = D_801E210C;
            o->m->in->b4F = D_801E2110;
            objSetDobjKindModel(o, 0, e->u2, e->u4);
            if (D_801E2118[arg8].u6) {
                if (arg9 & 1) {
                    objTexAnimStartRoot(o, e->u6, e->u8, 1.0f, 1);
                } else {
                    objTexAnimStartRoot(o, e->u6, e->u8, 1.0f, 0);
                }
            }
            o->m->in->i24 = e->u14;
            o->m->in->flags = e->u18 | 0x40000000;
            return 1;
        }
    }
    return 0;
}
#undef gSdataModelDobjDesc
#undef D_801E2070
#undef D_801E2118
#undef objCreate
#undef playerFxSpawnLastColor_E
#undef playerFxSpawnLastColor_S4
#undef playerFxSpawnLastColor_S5

