#include "context.h"

extern s32 D_8038A9AC;
extern s8 pauseTechListBuild(void *);
extern void pauseTechListMain();

void pauseTechListInit(s32 arg0, s32 *arg1) {
    s16 sp46;
    u8 sp45;
    extern u8 gobjCollectDobjs();

    sp45 = gobjCollectDobjs();
    dobjCreateSprite(arg0, &sp46, 0x66, 0x20, 0x3C, 0x100, 8, 0, 0, 0xFF, 0x21E, 6);
    gobjSetLastDobjColors(arg0, 1, 0);
    dobjCreateSprite(arg0, &sp46, 0x76, 0x20, 0x44, 0x100, 0x88, 0, 0, 0xFF, 0x21E, 7);
    gobjSetLastDobjColors(arg0, 1, 0);
    dobjCreateSprite(arg0, &sp46, 0x66, 0x20, 0xCC, 0x100, 8, 0, 0, 0xFF, 0x21E, 8);
    gobjSetLastDobjColors(arg0, 1, 0);
    D_8038A9AC = arg1[sp45];
    sp45 = gobjCollectDobjs(arg0);
    dobjCreateSprite(arg0, &sp46, 0x66, 0x29, 0x4A, 8, 8, 0, 0, 0xFF, 0x209, 5);
    gobjSetLastDobjColors(arg0, 0, 1);
    dobjCreateSprite(arg0, &sp46, 0xE6, 0x29, 0xBE, 8, 8, 0, 8, 0xFF, 0x209, 5);
    gobjSetLastDobjColors(arg0, 0, 1);
    D_8038A9C0 = (struct pauseTechScrollArrows_Struct *) arg1[sp45];
    D_8038A9C0->unk10->unk22 = 0;
    D_8038A9C0->unk22 = D_8038A9C0->unk10->unk22;
    ((struct pauseTechScrollArrows_Struct *) arg0)->unk95 = pauseTechListBuild((void *) arg0);
    gobjSetMidProc((void *) arg0, pauseTechListMain);
}
