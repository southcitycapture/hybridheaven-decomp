#include "common.h"

extern void dobjDestroy(s32);
extern void gobjSetMidProc(void *, void *);
extern void itemHighlightRelease();
extern s32 gItemPreviewDobj;
extern s32 gItemPreviewHiDobj;
extern s16 D_801BBD58;

struct itemHighlightDestroy_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
extern struct itemHighlightDestroy_Struct *D_801BED2C;

void itemHighlightDestroy(void) {
    dobjDestroy(gItemPreviewHiDobj);
    D_801BBD58 = 0;
    gItemPreviewHiDobj = 0;
    gItemPreviewDobj = 0;
    D_801BED2C->unk3C = 5;
    gobjSetMidProc(D_801BED2C, itemHighlightRelease);
}
