#include "common.h"
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern u8 D_80249A58[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void objSetDobjKindModel(void *, s32, s32, s32);
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

extern f32 D_8024F0B8;
typedef struct obj054Kind13Start_StructB {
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
} obj054Kind13Start_StructB;
typedef struct obj054Kind13Start_StructA {
    u8 pad0[0x30];
    obj054Kind13Start_StructB *unk30;
} obj054Kind13Start_StructA;
typedef struct obj054Kind13Start_StructP {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind13Start_StructP;
typedef struct obj054Kind13Start_StructColor {
    s32 full;
    s32 dim;
} obj054Kind13Start_StructColor;
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);

void obj054Kind13Start(obj054Kind13Start_StructP *arg0, obj054Kind13Start_StructA **arg1) {
    obj110Init_Struct3 sp;
    f32 k;
    obj054Kind13Start_StructColor color;
    sp = gSdataModelDobjDesc;
    sp.unk4 = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    k = 0.0299999993f;
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk20 = k;
    color.full = 0xFF;
    color.dim = 0xC8;
    (*arg1)->unk30->unk48 = color.full;
    (*arg1)->unk30->unk49 = color.dim;
    (*arg1)->unk30->unk4A = color.dim;
    (*arg1)->unk30->unk4B = color.full;
    (*arg1)->unk30->unk4C = color.full;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x315);
}
