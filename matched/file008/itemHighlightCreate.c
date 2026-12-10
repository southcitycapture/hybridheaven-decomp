#include "context.h"

typedef struct itemHighlightCreate_Five {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} itemHighlightCreate_Five;

typedef struct itemHighlightCreate_Ret {
    u8 pad[0x90];
    u8 unk90;
} itemHighlightCreate_Ret;

extern itemHighlightCreate_Five gItemHighlightDesc;
extern struct itemHighlightDestroy_Struct *D_801BED2C;
extern itemHighlightCreate_Ret *func_8012C4D0(s32, itemHighlightCreate_Five, s32);
extern s32 itemCreateModelById(void *, u8, f32, f32, f32, s32);

extern s32 gobjCollectDobjs(void *);
void itemHighlightCreate(s32 arg0, struct itemMenuSpinPreview_Outer *arg1, u8 arg2) {
    f32 unk4;
    f32 unk8;
    f32 unkC;

    unk4 = arg1->unk30->unk4;
    unk8 = arg1->unk30->unk8;
    unkC = arg1->unk30->unkC;
    if (arg1 != NULL) {
        *(s16 *)(D_801BBBF0 + 0x168) = 2;
        D_801BED2C = (struct itemHighlightDestroy_Struct *)func_8012C4D0(*(s32 *)(D_801BBBF0 + 0x3C), gItemHighlightDesc, 8);
        ((itemHighlightCreate_Ret *)D_801BED2C)->unk90 = arg2;
        gItemPreviewHiDobj = itemCreateModelById(D_801BED2C, arg2, unk4, unk8, unkC, 2);
        gItemPreviewDobj = (s32)arg1;
        itemMenuApplyLightDir();
        itemPreviewSyncHighlight();
        gobjCollectDobjs(arg0);
    }
}
