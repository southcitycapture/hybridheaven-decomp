#include "context.h"
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gRenderSilhouetteXluDl[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);

typedef struct {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x18 - 0x16];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj054Kind03Start_Inner;

typedef struct {
    u8 pad0[0x30];
    obj054Kind03Start_Inner *unk30;
} obj054Kind03Start_Outer;

typedef struct {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
} obj054Kind03Start_Arg0;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj054Kind03Start_Local;

void obj054Kind03Start(obj054Kind03Start_Arg0 *arg0, obj054Kind03Start_Outer **arg1) {
    obj054Kind03Start_Local sp20;

    sp20 = *(obj054Kind03Start_Local *) &gSdataModelDobjDesc;
    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
    (*arg1)->unk30->unk30 = (s32) gRenderSilhouetteXluDl | 0x40000000;
    (*arg1)->unk30->unk1C = (0.005f);
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = (0.022f);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
}
