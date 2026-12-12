#include "common.h"

struct obj160Init_Struct3 {
    u8 pad0[0x10];
    u32 unk10;
};

struct obj160Init_Struct0 {
    u8 pad0[0x38];
    struct obj160Init_Struct3 *unk38;
};

struct obj160Init_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj160Init_Struct1 {
    u8 pad0[0x30];
    struct obj160Init_Struct2 *unk30;
};

extern void gobjSetMidProc(void *, s32);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, u32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern u8 gGameWork[];
extern void obj160Main();

void obj160Init(struct obj160Init_Struct0 *arg0, struct obj160Init_Struct1 **arg1) {
    f32 temp_fv0;
    struct obj160Init_Struct2 *temp_v0;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc(arg0, obj160Main);
}
