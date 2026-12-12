#include "common.h"

typedef struct roomDobjSetFogColor_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} roomDobjSetFogColor_StructInner;

typedef struct roomDobjSetFogColor_StructOuter {
    u8 pad0[0x30];
    roomDobjSetFogColor_StructInner *unk30;
} roomDobjSetFogColor_StructOuter;

extern void *gProcDobjs[];
extern u8 gModelSetupDlLitFog[];
extern u8 gGameWork[];

void roomDobjSetFogColor(s32 arg0) {
    roomDobjSetFogColor_StructOuter **temp_v0;

    temp_v0 = (roomDobjSetFogColor_StructOuter **) &gProcDobjs[arg0];
    (*temp_v0)->unk30->unk24 = (*temp_v0)->unk30->unk24 | 0x400;
    (*temp_v0)->unk30->unk30 = gModelSetupDlLitFog;
    (*temp_v0)->unk30->unk4C = gGameWork[0xF32];
    (*temp_v0)->unk30->unk4D = gGameWork[0xF33];
    (*temp_v0)->unk30->unk4E = gGameWork[0xF34];
    (*temp_v0)->unk30->unk4F = gGameWork[0xF35];
}
