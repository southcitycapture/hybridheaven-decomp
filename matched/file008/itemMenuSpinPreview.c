#include "context.h"
extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;

struct itemMenuSpinPreview_Obj {
    u8 pad0[0xA0];
    s16 unkA0;
};

struct itemMenuSpinPreview_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
};

struct itemMenuSpinPreview_Outer {
    u8 pad0[0x30];
    struct itemMenuSpinPreview_Inner *unk30;
};

void itemMenuSpinPreview(struct itemMenuSpinPreview_Obj *arg0, s16 arg1) {
    s16 temp_v0;

    arg0->unkA0 = arg0->unkA0 + arg1;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk4 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk4;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk8 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk8;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unkC = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unkC;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk10 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk10;
    temp_v0 = arg0->unkA0;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk12 = temp_v0;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk12 = temp_v0;
    ((struct itemMenuSpinPreview_Outer *) gItemPreviewHiDobj)->unk30->unk14 = ((struct itemMenuSpinPreview_Outer *) gItemPreviewDobj)->unk30->unk14;
}
