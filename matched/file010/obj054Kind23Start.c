#include "common.h"
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct obj054Kind23Start_StructInner {
    u8 pad0[0x4];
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
} obj054Kind23Start_StructInner;

typedef struct obj054Kind23Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind23Start_StructInner *unk30;
} obj054Kind23Start_StructOuter;

typedef struct obj054Kind23Start_StructArg0 {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xAC - 0xA0];
    u8 unkAC;
} obj054Kind23Start_StructArg0;

extern f32 D_8021A83C;

void obj054Kind23Start(obj054Kind23Start_StructArg0 *arg0, obj054Kind23Start_StructOuter **arg1) {
    struct obj054Kind15Start_Local sp38;
    obj054Kind23Start_StructInner *model;
    f32 k;
    f32 x;
    f32 y;

    sp38 = gSdataModelDobjDesc;
    sp38.unk4 = 0x80000900;
    dobjCreate(arg0, &sp38);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD1, 0);
    k = 0.00999999978f;
    model = (*arg1)->unk30;
    model->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk20 = k;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    if (arg0->unkAC & 1) {
        arg0->unk90 = 9;
    }
    arg0->unk92 = 0;
    x = arg0->unk94;
    y = arg0->unk98;
    sndPlayAtRange(x, y, arg0->unk9C, 400.0f, 0x316);
}
