#include "context.h"

extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern void obj158Main();

typedef struct obj158Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj158Init_Inner;

typedef struct obj158Init_Outer {
    u8 pad0[0x30];
    obj158Init_Inner *unk30;
} obj158Init_Outer;

typedef struct obj158Init_Arg0Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj158Init_Arg0Inner;

typedef struct obj158Init_Arg0 {
    u8 pad0[0x38];
    obj158Init_Arg0Inner *unk38;
} obj158Init_Arg0;

extern void gobjSetMidProc(s32 arg0, void *arg1);
void obj158Init(void *arg0, void **arg1) {
    f32 temp_fv0;
    obj158Init_Inner *temp_v0;

    dobjCreateWrapper((s32) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((s32) arg0);
    dobjSetPriority(*arg1, 0x80000C00);
    ((obj158Init_Outer *) *arg1)->unk30->unk30 = gModelSetupDlLitFog;
    ((obj158Init_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((obj158Init_Outer *) *arg1)->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
    ((obj158Init_Outer *) *arg1)->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
    ((obj158Init_Outer *) *arg1)->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
    ((obj158Init_Outer *) *arg1)->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
    if (((((obj158Init_Arg0 *) arg0)->unk38->unk10) >> 0x18) != 0) {
        objSetDobjKindModel((s32) arg0, 0, 0x52E, 3);
    } else {
        objSetDobjKindModel((s32) arg0, 0, 0x52E, 4);
    }
    ((obj158Init_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((obj158Init_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((obj158Init_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc(arg0, (void *) obj158Main);
}
