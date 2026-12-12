#include "context.h"

struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind15Start_Inner {
    u8 pad0[0x18];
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
};
struct obj054Kind15Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind15Start_Inner *unk30;
};
struct obj054Kind15Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x54];
    s16 unk92;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern f32 D_8021A804;

void obj054Kind15Start(void *arg0, struct obj054Kind15Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;
    f32 temp_fv0;
    struct obj054Kind15Start_Inner *temp_v0;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xDA, 0);
    (*arg1)->unk30->unk24 = 0x13;
    (*arg1)->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk20 = (0.009999999776482582f);
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x400;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    ((struct obj054Kind15Start_Arg0 *) arg0)->unk3C = 0;
    ((struct obj054Kind15Start_Arg0 *) arg0)->unk92 = 0;
}
