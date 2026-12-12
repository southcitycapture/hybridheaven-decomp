#include "context.h"

struct obj022GlowAInit_Struct4 { s32 a, b, c, d; };
struct obj022GlowAInit_Q {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad16[2];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x4B - 0x34]; u8 unk4B;
};
struct obj022GlowAInit_Outer {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_H {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_G { u8 pad0[0x24]; struct obj022GlowAInit_H *unk24; };
struct obj022GlowAInit_Obj {
    u8 pad0[0x72]; u16 unk72; u8 pad74[0x92 - 0x74]; s16 unk92;
};

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern void dobjResetPulsePhases(s32);
extern u8 D_80216F30[];
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void dobjSetPaletteColors(s32, s32, s32);
struct obj022GlowAIdle_Struct;
void obj022GlowAIdle(struct obj022GlowAIdle_Struct *arg0, s32 arg1);

void obj022GlowAInit(struct obj022GlowAInit_Obj *arg0, struct obj022GlowAInit_Outer **arg1) {
    struct obj120Init_Local sp28;

    sp28 = gSdataModelDobjDesc;
    if (objStructStartSelfSet(arg0, objCommonDestruct,arg0->unk72, 0x227) != 0) {
        gobjSetPausable(arg0);
        sp28.unk4 =0x80000600;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((s32)arg0, 0, 0x227, 2);
        objTexAnimStart(arg0, 0x227, 1, 0.1f, 1, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32)D_80216F30 | 0x40000000;
        (*arg1)->unk30->unk4 = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unk4;
        (*arg1)->unk30->unk8 = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unk8;
        (*arg1)->unk30->unkC = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unkC;
        (*arg1)->unk30->unk18 = 0.01f;
        (*arg1)->unk30->unk1C = 0.0f;
        (*arg1)->unk30->unk20 = 0.01f;
        (*arg1)->unk30->unk10 = 0;
        (*arg1)->unk30->unk12 = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unk12;
        (*arg1)->unk30->unk14 = 0;
        dobjSetPaletteColors((s32)*arg1, 3, 3);
        (*arg1)->unk30->unk4B = 0x96;
        arg0->unk92 = -0x800;
        dobjResetPulsePhases(0x1800);
        gobjSetMidProc((s32)arg0, obj022GlowAIdle);
    }
}
