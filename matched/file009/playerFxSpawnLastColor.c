#include "common.h"
typedef struct { s32 a[4]; } playerFxSpawnLastColor_S4;
extern playerFxSpawnLastColor_S4 gSdataModelDobjDesc;
extern s32 D_801BBC2C;
typedef struct { s32 a[5]; } playerFxSpawnLastColor_S5;
extern playerFxSpawnLastColor_S5 D_801E2070;
extern u8 D_801E20F8;
extern u8 D_801E20FC;
extern u8 D_801E2100;
extern u8 D_801E2104;
extern u8 D_801E2108;
extern u8 D_801E210C;
extern u8 D_801E2110;
extern u8 D_801E2114;
typedef struct { u16 u0, u2, u4, u6, u8; u8 pad[6]; s32 u10, u14, u18; } playerFxSpawnLastColor_E;
extern playerFxSpawnLastColor_E D_801E2118[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 resFindFile(u16);
extern void *objCreate(s32, playerFxSpawnLastColor_S5, s32);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);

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
