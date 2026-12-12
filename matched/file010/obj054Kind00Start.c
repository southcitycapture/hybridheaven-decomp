#include "context.h"

struct obj054Kind00Start_Inner {
    u8 pad0[0x18];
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
};
struct obj054Kind00Start_Outer {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct obj054Kind00Start_Inner *unk30;
};
struct obj054Kind00Start_Arg1 {
    struct obj054Kind00Start_Outer *o[4];
};
struct obj054Kind00Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x92 - 0x4C];
    s16 unk92;
    u8 pad94[0xA0 - 0x94];
    s16 unkA0;
    u8 padA2[4];
    s16 unkA6;
    u8 padA8[4];
    u8 unkAC;
};
struct obj054Kind00Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind15Start_Local;
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
void obj054Kind00Start(struct obj054Kind00Start_Arg0 *arg0, struct obj054Kind00Start_Arg1 *arg1) {
    struct obj054Kind00Start_Local sp30;
    f32 t;

    sp30 = *(struct obj054Kind00Start_Local *)&gSdataModelDobjDesc;
    sp30.unk4 = 0x80000900;
    dobjCreate(arg0, &sp30);
    dobjCreate(arg0, &sp30);
    sp30.unk4 = 0x80000600;
    dobjCreate(arg0, &sp30);
    if (arg0->unkAC & 0x20) {
        sp30.unk4 = 0x80000900;
        dobjCreate(arg0, &sp30);
    }
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 0);
    arg1->o[0]->unk30->unk24 = 0x13;
    arg1->o[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1->o[0]);
    arg1->o[0]->unk30->unk20 = (0.01f);
    t = arg1->o[0]->unk30->unk20;
    arg1->o[0]->unk30->unk1C = t;
    arg1->o[0]->unk30->unk18 = t;
    arg1->o[0]->unk30->unk24 |= 0x400;
    arg1->o[0]->unk30->unk4C = gGameWork[0xF32];
    arg1->o[0]->unk30->unk4D = gGameWork[0xF33];
    arg1->o[0]->unk30->unk4E = gGameWork[0xF34];
    arg1->o[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0xCF, 1);
    arg1->o[1]->unk30->unk24 = 0x13;
    arg1->o[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1->o[1]);
    arg1->o[1]->unk30->unk20 = (0.01f);
    t = arg1->o[1]->unk30->unk20;
    arg1->o[1]->unk30->unk1C = t;
    arg1->o[1]->unk30->unk18 = t;
    arg1->o[1]->unk30->unk24 |= 0x400;
    arg1->o[1]->unk30->unk4C = gGameWork[0xF32];
    arg1->o[1]->unk30->unk4D = gGameWork[0xF33];
    arg1->o[1]->unk30->unk4E = gGameWork[0xF34];
    arg1->o[1]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 2, 0xCF, 5);
    t = (0.01f);
    arg1->o[2]->unk30->unk24 |= 0x100;
    arg1->o[2]->unk30->unk30 = (s32)gRenderSilhouetteXluDl | 0x40000000;
    arg1->o[2]->unk30->unk18 = t;
    arg1->o[2]->unk30->unk1C = t;
    arg1->o[2]->unk30->unk20 = (0.015f);
    arg1->o[2]->unk30->unk48 = 0xFF;
    arg1->o[2]->unk30->unk49 = 0x60;
    arg1->o[2]->unk30->unk4A = 0x20;
    arg1->o[2]->unk30->unk4B = 0x80;
    if (arg0->unkAC & 0x40) {
        arg1->o[2]->unk22 = 0;
    }
    if (arg0->unkAC & 0x20) {
        objSetDobjKindModel(arg0, 3, 0xE2, 0);
        arg1->o[3]->unk30->unk24 |= 0x400;
        arg1->o[3]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
        arg1->o[3]->unk30->unk20 = (0.01f);
        t = arg1->o[3]->unk30->unk20;
        arg1->o[3]->unk30->unk1C = t;
        arg1->o[3]->unk30->unk18 = t;
        arg1->o[3]->unk30->unk4C = gGameWork[0xF32];
        arg1->o[3]->unk30->unk4D = gGameWork[0xF33];
        arg1->o[3]->unk30->unk4E = gGameWork[0xF34];
        arg1->o[3]->unk30->unk4F = gGameWork[0xF35];
    }
    arg0->unk3C = randInt(0x32) + 0x14;
    arg0->unk92 = 0;
    arg0->unkA6 = 0;
    arg0->unkA0 = 0x1C7;
    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
}
