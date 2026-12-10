#include "context.h"
extern s32 dobjCreateSprite();
extern u8 *D_8008D8F8[];

extern s32 gobjCollectDobjs(void *);
void itemMenuCreateCount(s8 *arg0, u8 arg1, s16 arg2, s16 arg3) {
    s8 sp47;

    sp47 = 0;
    dobjCreateSprite(arg0, &sp47, 0x26, arg2, arg3, 5, 7, (arg1 % 10 & 0xFF) * 5, 0, 0xFF, 0x21C, 6);
    dobjCreateSprite(arg0, &sp47, 0x26, (s16)(arg2 - 4), arg3, 5, 7, (arg1 / 10 & 0xFF) * 5, 0, 0xFF, 0x21C, 6);
    if ((arg1 / 10 & 0xFF) == 0) {
        D_8008D8F8[99 + gobjCollectDobjs(arg0)][0x22] = 0;
    }
}
