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
