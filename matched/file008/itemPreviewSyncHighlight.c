#include "context.h"
extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;
void itemMenuApplyLightDir(void);

typedef struct itemPreviewSyncHighlight_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemPreviewSyncHighlight_Inner;

typedef struct itemPreviewSyncHighlight_Outer {
    u8 pad[0x30];
    itemPreviewSyncHighlight_Inner *unk30;
} itemPreviewSyncHighlight_Outer;

void itemPreviewSyncHighlight(void) {
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk4 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk4;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk8 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk8;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unkC = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unkC;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk10 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk10;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk12 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk12;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk14 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk14;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk18 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk18;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk1C = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk1C;
    ((itemPreviewSyncHighlight_Outer *) gItemPreviewHiDobj)->unk30->unk20 = ((itemPreviewSyncHighlight_Outer *) gItemPreviewDobj)->unk30->unk20;
    itemMenuApplyLightDir();
}
