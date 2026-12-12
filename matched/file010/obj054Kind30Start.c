#include "common.h"
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gObj054TexFxDl[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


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
