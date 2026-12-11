#include "context.h"
extern void dobjSetPaletteColor(s32, s32);

u8 gobjCollectDobjs();
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

s32 battleCmdCreateLabelSprite(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5) {
    s8 sp3F;
    u8 sp3E;

    sp3F = 0;
    sp3E = gobjCollectDobjs();
    dobjCreateSprite(arg0, &sp3F, 0x26, (s16) (arg3 + 0x6C), arg4 + 0x7A, 0x68, 0x10, 0, 0, 0xFF, 0x220, arg2);
    dobjSetPaletteColor(arg1[sp3E], arg5);
    return arg1[sp3E];
}
