#include "context.h"

extern s32 resSegToAddr(u16, s32);
void obj136WaitFlag1A7(void *arg0, void *arg1);
struct obj136AtRest_Arg0;
void obj136AtRest(struct obj136AtRest_Arg0 *arg0, s32 arg1);
struct obj136Init_B { u8 pad[0x10]; s32 unk10; };
struct obj136Init_A { u16 *unk0; struct obj136Init_B *unk4; };
extern struct obj136Init_A *D_801730F4;
struct obj136Init_S {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};

void obj136Init(struct obj136Init_S *arg0, struct obj139HoldThenRestore_StructArg1 *arg1) {
    struct obj139HoldThenRestore_StructY *t_v0;
    f32 t_f;
    if (objStructStart((s32)arg0, objCommonDestruct) != 0) {
        gobjSetPausable(arg0);
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        dobjSetPriority(arg1->unk0, 0x80000C00);
        arg1->unk0->unk30->unk30 = (void *)gModelSetupDlLitFog;
        arg1->unk0->unk30->unk24 = 0x400;
        arg1->unk0->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        arg1->unk0->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        arg1->unk0->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        arg1->unk0->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjKindModel(arg0, 0, 0x502, 3);
        arg1->unk0->unk30->unk20 = 1.0f;
        t_v0 = arg1->unk0->unk30;
        t_f = t_v0->unk20;
        t_v0->unk1C = t_f;
        arg1->unk0->unk30->unk18 = t_f;
        arg0->unk2C |= 0x800;
        arg0->unk74 = resSegToAddr(*D_801730F4->unk0, D_801730F4->unk4->unk10);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        if (evtFlagTest(0x1A7) != 0) {
            gobjSetMidProc((s32)arg0, obj136AtRest);
            return;
        }
        gobjSetMidProc((s32)arg0, obj136WaitFlag1A7);
    }
}
