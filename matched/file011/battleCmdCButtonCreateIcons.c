#include "context.h"
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

extern u8 gobjCollectDobjs(s32);
extern s32 D_8008DA88[];

void battleCmdCButtonCreateIcons(s32 arg0) {
    u8 sp47;
    u8 sp46;

    sp46 = gobjCollectDobjs(arg0);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 - 8), D_80240880.unk16 - 0x12, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 0);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 + 2), D_80240880.unk16 - 8, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 2);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 - 8), D_80240880.unk16 + 2, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 1);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 - 0x12), D_80240880.unk16 - 8, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 3);
    *(s32 *) ((u8 *) &D_80240880 + 8) = D_8008DA88[sp46];
}
