#include "context.h"

struct obj139HoldThenRestore_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};

struct obj139HoldThenRestore_StructZ {
    u8 pad0[0x22];
    u8 unk22;
};

struct obj139HoldThenRestore_StructY {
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

struct obj139HoldThenRestore_StructX {
    u8 pad0[0x30];
    struct obj139HoldThenRestore_StructY *unk30;
};

struct obj139HoldThenRestore_StructArg1 {
    struct obj139HoldThenRestore_StructX *unk0;
    struct obj139HoldThenRestore_StructZ *unk4;
    struct obj139HoldThenRestore_StructZ *unk8;
};

void objSetDobjKindModel(void *, s32, s32, s32);
void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern void obj139SegIdle();

extern u8 gModelSetupDlLitFog[];

void obj139HoldThenRestore(struct obj139HoldThenRestore_StructArg0 *arg0, struct obj139HoldThenRestore_StructArg1 *arg1) {
    f32 temp_fv0;
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        arg1->unk0->unk30->unk30 = gModelSetupDlLitFog;
        arg1->unk0->unk30->unk24 = 0x400;
        arg1->unk0->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
        arg1->unk0->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
        arg1->unk0->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
        arg1->unk0->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
        objSetDobjKindModel(arg0, 0, 0x501, 0x12);
        dobjSetSegFromKind(arg0, 0x500, 1, 0, 0);
        arg1->unk0->unk30->unk20 = 1.0f;
        temp_fv0 = arg1->unk0->unk30->unk20;
        arg1->unk0->unk30->unk1C = temp_fv0;
        arg1->unk0->unk30->unk18 = temp_fv0;
        gobjSetMidProc((s32) arg0, (void *) obj139SegIdle);
    }
}
