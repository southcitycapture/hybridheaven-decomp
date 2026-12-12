#include "context.h"

struct obj140Main_Inner {
    u8 pad[0x10];
    u32 unk10;
};
struct obj140Main_Arg0 {
    u8 pad[0x38];
    struct obj140Main_Inner *unk38;
    u8 pad2[0x90 - 0x3C];
    u16 unk90;
};
struct obj140Main_Y {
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
struct obj140Main_X {
    u8 pad0[0x30];
    struct obj140Main_Y *unk30;
};
extern s32 D_80257150;
struct obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, u32);
extern void sndPlay2(s32);
void obj140WaitStart(void *arg0, s32 arg1);
void obj140SegIdle(void *arg0, s32 arg1);

void obj140Main(struct obj140Main_Arg0 *arg0, struct obj140Main_X **arg1) {
    u32 v;
    struct obj140Main_Y *y;
    f32 f;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    D_80257150 = 0;
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    objSetDobjOwnKindModel(arg0, 0, (arg0->unk38->unk10 >> 8) & 0xFF);
    dobjSetSegFromKind(arg0, 0x500, 0, 0, 0);
    (*arg1)->unk30->unk20 = 1.0f;
    y = (*arg1)->unk30;
    f = y->unk20;
    y->unk1C = f;
    (*arg1)->unk30->unk18 = f;
    v = arg0->unk38->unk10;
    if ((v >> 24) != 0) {
        gobjSetMidProc((s32)arg0, obj140SegIdle);
        return;
    }
    arg0->unk90 = ((v >> 16) & 0xFF) * 2;
    gobjSetMidProc((s32)arg0, obj140WaitStart);
}
