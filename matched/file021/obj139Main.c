#include "context.h"

struct obj139Main_Y {
    f32 pad0[6];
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
struct obj139Main_X {
    u8 pad0[0x30];
    struct obj139Main_Y *unk30;
};
extern u8 obj139WaitFlag1A1[];
struct obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;
extern void sndPlay2(s32);
extern void obj139SegIdle();
extern void objSetDobjFromPlacement(void *, s32);

void obj139Main(void *arg0, struct obj139Main_X **arg1) {
    struct obj139Main_Y *v;
    f32 t;
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    dobjSetPriority(*arg1, 0x80000C00);
    objSetDobjFromPlacement(arg0, 0);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    objSetDobjKindModel(arg0, 0, 0x501, 0x12);
    dobjSetSegFromKind(arg0, 0x500, 0, 0, 0);
    (*arg1)->unk30->unk20 = 1.0f;
    v = (*arg1)->unk30;
    t = v->unk20;
    v->unk1C = t;
    (*arg1)->unk30->unk18 = t;
    if (evtFlagTest(0x1A1) != 0) {
        dobjSetSegFromKind(arg0, 0x500, 1, 0, 0);
        ((u8 *)&gGameWork)[0xF23] = 0x96;
        ((u8 *)&gGameWork)[0xF24] = 1;
        ((u8 *)&gGameWork)[0xF25] = 1;
        gobjSetMidProc((s32)arg0, obj139SegIdle);
    } else {
        gobjSetMidProc((s32)arg0, obj139WaitFlag1A1);
    }
}
