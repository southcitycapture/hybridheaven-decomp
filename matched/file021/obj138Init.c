#include "context.h"

extern void gobjSetPausable();
extern s32 objStructStart(s32, void *);
extern void objCommonDestruct();
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void dobjSetPriority(void *, u32);
extern void gobjSetMidProc(s32, void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 evtFlagTest(s32 arg0);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
struct obj138AtTop_Arg0;
void obj138AtTop(struct obj138AtTop_Arg0 *arg0, s32 arg1);

struct obj138Init_Inner {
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
};

struct obj138Init_Outer {
    u8 pad0[0x30];
    struct obj138Init_Inner *unk30;
};

extern void obj138WaitFlag1A5();

void obj138Init(s32 arg0, struct obj138Init_Outer **arg1) {
    f32 temp_fv0;
    struct obj138Init_Inner *temp_v0;

    gobjSetPausable();
    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
        gobjCollectDobjs((void *) arg0);
        objSetDobjFromPlacement((void *) arg0, 0);
        dobjSetPriority((*arg1), 0x80000C00);
        (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
        (*arg1)->unk30->unk24 = 0x400;
        (*arg1)->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
        objSetDobjKindModel((void *) arg0, 0, 0x502, 5);
        (*arg1)->unk30->unk20 = 1.0f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        if (evtFlagTest(0x1A5) != 0) {
            gobjSetMidProc(arg0, &obj138AtTop);
            return;
        }
        gobjSetMidProc(arg0, &obj138WaitFlag1A5);
    }
}
