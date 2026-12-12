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
extern u8 D_80217B60[];
extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);


struct obj054Kind26Start_StructInner {
    u8 pad0[0x10];
    u16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct obj054Kind26Start_StructOuter {
    u8 pad0[0x30];
    struct obj054Kind26Start_StructInner *unk30;
};
struct obj054Kind26Start_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    s16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x1A];
    s16 unk92;
    u8 pad94[0xC];
    u16 unkA0, unkA2, unkA4;
    u8 padA6[6];
    u8 unkAC;
};
extern s32 D_80006214(void *);

void obj054Kind26Start(struct obj054Kind26Start_StructArg *arg0, struct obj054Kind26Start_StructOuter **arg1) {
    struct obj054Kind15Start_Local sp20 = gSdataModelDobjDesc;

    sp20.unk4 = 0x80000900;
    dobjCreate(arg0, &sp20);
    if (!(arg0->unkAC & 0x10)) {
        sp20.unk4 = 0x80000600;
        dobjCreate(arg0, &sp20);
    }
    D_80006214(arg0);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    arg1[0]->unk30->unk10 = arg0->unkA0;
    arg1[0]->unk30->unk12 = arg0->unkA2;
    arg1[0]->unk30->unk14 = arg0->unkA4;
    arg1[0]->unk30->unk18 = 0.01f;
    arg1[0]->unk30->unk1C = 0.01f;
    arg1[0]->unk30->unk20 = 0.01f;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    if (!(arg0->unkAC & 0x10)) {
        objSetDobjKindModel(arg0, 0, 0xE0, 0);
        objSetDobjKindModel(arg0, 1, 0xE0, 1);
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk30 = (s32) D_80217B60 | 0x40000000;
        arg1[1]->unk30->unk10 = arg0->unkA0;
        arg1[1]->unk30->unk12 = arg0->unkA2;
        arg1[1]->unk30->unk14 = arg0->unkA4;
        arg1[1]->unk30->unk18 = 0.01f;
        arg1[1]->unk30->unk1C = 0.01f;
        arg1[1]->unk30->unk20 = 0.01f;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0;
        arg1[1]->unk30->unk4A = 0;
        arg1[1]->unk30->unk4B = 0xFF;
        arg0->unk74 = kindGetAddr(0xE0, 2);
    } else {
        objSetDobjKindModel(arg0, 0, 0xDD, 0);
        arg0->unk74 = kindGetAddr(0xDD, 1);
    }
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unk2C |= 0x800;
}
