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
void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct obj054Kind08Start_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x28];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad4[0x6];
    u8 unk90;
    u8 pad5;
    u16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 pad6[0x2];
    s32 unkA8;
} obj054Kind08Start_Struct;
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct obj054Kind14Start_StructInner {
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
    u8 pad34[0x17];
    u8 unk4B;
} obj054Kind14Start_StructInner;

typedef struct obj054Kind14Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind14Start_StructInner *unk30;
} obj054Kind14Start_StructOuter;

typedef struct obj054Kind14Start_StructLocal {
    s32 unk0;
    s32 unk4;
    obj110Init_Struct3 args;
} obj054Kind14Start_StructLocal;
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern u8 D_80249A58[];
extern f32 D_8024F0C8;

void obj054Kind14Start(obj054Kind08Start_Struct *arg0, obj054Kind14Start_StructOuter **arg1) {
    obj054Kind14Start_StructLocal sp30;
    obj054Kind14Start_StructInner *temp_v0;
    f32 scale;

    sp30.args = gSdataModelDobjDesc;
    sp30.args.unk4 = 0x80000600;
    dobjCreate(arg0, &sp30.args);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    scale = 0.180000007f;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->unk30->unk18 = scale;
    (*arg1)->unk30->unk1C = scale;
    (*arg1)->unk30->unk20 = scale;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    arg0->unk92 = 0;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x313);
}
