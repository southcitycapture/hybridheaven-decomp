#include "context.h"
extern s32 gProcDobjs[];
extern u8 gobjCollectDobjs(s32);
extern void gobjSetLastDobjColors(void *, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

extern s32 D_80240884;

void battleCmdCButtonCreatePageArrows(s32 arg0) {
    u8 sp47;
    u8 sp46;

    sp46 = gobjCollectDobjs(arg0);
    dobjCreateSprite((void *)arg0, &sp47, 0xE6, 0x2E, 0x70, 8, 8, 8, 0, 0xFF, 0x209, 6);
    gobjSetLastDobjColors((void *)arg0, 0x1A, 3);
    dobjCreateSprite((void *)arg0, &sp47, 0x66, 0x10A, 0x70, 8, 8, 0, 0, 0xFF, 0x209, 6);
    gobjSetLastDobjColors((void *)arg0, 0x1A, 3);
    D_80240884 = gProcDobjs[sp46];
}
