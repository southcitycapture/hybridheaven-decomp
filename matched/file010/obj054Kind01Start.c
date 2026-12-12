#include "common.h"
struct obj054Kind15Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj054Kind15Start_Local gSdataModelDobjDesc;
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
struct obj054Kind01Start_Inner {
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
struct obj054Kind01Start_Outer {
    u8 pad0[0x30];
    struct obj054Kind01Start_Inner *unk30;
};


struct obj054Kind01Start_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj054Kind01Start_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xA2 - 0x4C];
    s16 unkA2;
};
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 randInt();
void obj054Kind01Start(struct obj054Kind01Start_Arg0 *arg0, struct obj054Kind01Start_Outer **arg1) {
    struct obj054Kind01Start_Local loc;

    loc = *(struct obj054Kind01Start_Local *)&gSdataModelDobjDesc;
    loc.unk4 = 0x80000900;
    dobjCreate(arg0, &loc);
    dobjCreate(arg0, &loc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 2);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = (0.01f);
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0xCF, 3);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = (0.01f);
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = gGameWork[0xF32];
    arg1[1]->unk30->unk4D = gGameWork[0xF33];
    arg1[1]->unk30->unk4E = gGameWork[0xF34];
    arg1[1]->unk30->unk4F = gGameWork[0xF35];
    arg0->unk3C = randInt(0x3C) + 10;
    arg0->unk44 = 0.0f;
    arg0->unk40 = mathSinTbl13(arg0->unkA2) * (0.4);
    arg0->unk48 = mathCosTbl13(arg0->unkA2) * (0.4);
}
