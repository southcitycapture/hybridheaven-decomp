#include "context.h"

extern u8 gobjCollectDobjs(void);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern s32 D_8008DA88[];

s32 pauseTechCursorCreate(s32 arg0, s16 arg1, s16 arg2) {
    s8 sp3F;
    u8 sp3E;

    sp3E = gobjCollectDobjs();
    dobjCreateSprite(arg0, &sp3F, 0x66, arg1, arg2, 0x50, 0x10, 0, 0, 0xFF, 0x21E, 1);
    gobjSetLastDobjColors(arg0, 0x10, 0x11);
    return D_8008DA88[sp3E];
}
