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

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 D_8024F090;
extern f32 D_8024F094;

typedef struct obj054Kind10Start_StructB {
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
} obj054Kind10Start_StructB;

typedef struct obj054Kind10Start_StructA {
    obj054Kind10Start_StructB *unk0;
} obj054Kind10Start_StructA;

typedef struct obj054Kind10Start_StructC {
    u8 pad0[0x30];
    obj054Kind10Start_StructB *unk30;
} obj054Kind10Start_StructC;

typedef struct obj054Kind10Start_StructD {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x48];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind10Start_StructD;

void obj054Kind10Start(obj054Kind10Start_StructD *arg0, obj054Kind10Start_StructC **arg1) {
    obj110Init_Struct3 sp20[2];

    sp20[1] = gSdataModelDobjDesc;
    sp20[1].unk4 = 0x80000300;
    dobjCreate(arg0, &sp20[1]);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->unk30->unk1C = 0.0199999996f;
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = 0.100000001f;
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
    (*arg1)->unk30->unk12 = arg0->unkA2;
    arg0->unk40 = mathSinTbl13((s16)arg0->unkA2) * 14.0f;
    arg0->unk48 = mathCosTbl13((s16)arg0->unkA2) * 14.0f;
    arg0->unk44 = 0.0f;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x314);
}
