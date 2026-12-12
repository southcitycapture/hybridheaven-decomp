#include "context.h"

struct obj169Main_Struct1 { u8 pad[0x30]; struct obj169Main_Struct2 *unk30; };
struct obj169Main_Struct2 {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14;
    u8 pad1[0x24 - 0x16]; u32 unk24; u8 pad2[0x30 - 0x28]; u32 unk30;
    u8 pad3[0x48 - 0x34]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
};
struct obj169Main_Src { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; s16 unkC; u8 pad2[2]; u32 unk10; };
struct obj169Main_Obj {
    u8 pad[0x2C]; u32 unk2C; u8 pad2[0x38 - 0x30]; struct obj169Main_Src *unk38;
    s16 unk3C; u8 pad4[0x74 - 0x3E]; s32 unk74; f32 unk78; f32 unk7C; f32 unk80;
    s16 unk84; s16 unk86; s16 unk88;
};
extern s32 objStructStart(void *, void *);
struct obj169Main_V { s32 a, b, c, d; };
extern void objCommonDestruct();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern struct obj169Main_V gSdataModelDobjDesc;
extern u8 D_80217978[];
extern u8 gObjTintColors[];
extern void obj169Glow();

void obj169Main(struct obj169Main_Obj *arg0, struct obj169Main_Struct1 **arg1) {
    struct obj169Main_V sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = gSdataModelDobjDesc;
        sp20.b = 0x80000400;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x4DA, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (u32)D_80217978 | 0x40000000;
        (*arg1)->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        (*arg1)->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
        (*arg1)->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        (*arg1)->unk30->unk10 = 0;
        (*arg1)->unk30->unk12 = arg0->unk38->unkC;
        (*arg1)->unk30->unk14 = 0;
        (*arg1)->unk30->unk48 = gObjTintColors[(arg0->unk38->unk10 & 0xFFFF) * 4];
        (*arg1)->unk30->unk49 = gObjTintColors[(arg0->unk38->unk10 & 0xFFFF) * 4 + 1];
        (*arg1)->unk30->unk4A = gObjTintColors[(arg0->unk38->unk10 & 0xFFFF) * 4 + 2];
        (*arg1)->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk4C = (*arg1)->unk30->unk48;
        (*arg1)->unk30->unk4D = (*arg1)->unk30->unk49;
        (*arg1)->unk30->unk4E = (*arg1)->unk30->unk4A;
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x4DA, 1);
        arg0->unk78 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk7C = (f32)arg0->unk38->unk8 / 10.0;
        arg0->unk80 = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk38->unkC;
        arg0->unk88 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj169Glow);
    }
}
