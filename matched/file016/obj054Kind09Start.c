#include "common.h"
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 mathAtan2Tbl13(f32, f32);
void objSetDobjKindModel(void *, s32, s32, s32);
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct obj054Kind09Start_StructB {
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
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind09Start_StructB;
typedef struct obj054Kind09Start_StructModel {
    u8 pad0[0x30];
    obj054Kind09Start_StructB *unk30;
} obj054Kind09Start_StructModel;
typedef struct obj054Kind09Start_StructObj {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x46];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    s16 unkA2;
} obj054Kind09Start_StructObj;
typedef struct obj054Kind09Start_StructG {
    u8 pad0[0xE0];
    u8 **unkE0;
} obj054Kind09Start_StructG;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern f32 D_8024F054;
extern f64 D_8024F058;
extern f64 D_8024F060;
extern f32 func_8002FC20(f32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

#define T ((obj054Kind09Start_StructB *)((obj054Kind09Start_StructG *)gGameWork)->unkE0[0xB])
void obj054Kind09Start(obj054Kind09Start_StructObj *arg0, obj054Kind09Start_StructModel **arg1) {
    obj110Init_Struct3 sp30;
    f32 dx;
    f32 dz;
    f32 sp24;
    f32 k;
    sp30 = gSdataModelDobjDesc;
    sp30.unk4 = 0x80000900;
    dobjCreate(arg0, &sp30);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD1, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk20 = 0.00999999978f;
    k = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    arg0->unkA2 = mathAtan2Tbl13(T->unk4 - arg0->unk94, T->unkC - arg0->unk9C);
    dx = T->unk4 - arg0->unk94;
    dz = T->unkC - arg0->unk9C;
    sp24 = func_8002FC20(dx * dx + dz * dz) * 0.01875 * 0.9;
    arg0->unk40 = mathSinTbl13(arg0->unkA2) * sp24;
    arg0->unk48 = mathCosTbl13(arg0->unkA2) * sp24;
    arg0->unk92 = 0;
    arg0->unk44 = 4.0f;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x316);
}
