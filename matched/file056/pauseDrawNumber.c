#include "common.h"

extern u8 gobjCollectDobjs(void);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

typedef struct pauseDrawNumber_StructB { u8 pad[0x22]; u8 f22; } pauseDrawNumber_StructB;

void pauseDrawNumber(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7)
    s32 arg0;
    s32 arg1;
    u16 arg2;
    s16 arg3;
    s16 arg4;
    s32 arg5;
    s32 arg6;
    u8 arg7;
{
    u8 i;
    s8 sp76;
    s16 leadingDone;
    u8 digit;
    u8 sp72;
    u8 digits[4];

    sp76 = 0;
    leadingDone = 0;
    sp72 = gobjCollectDobjs();
    for (i = 0; i < 4; i++) {
        digit = arg2 % 10;
        digits[i] = digit;
        if (arg7 == 0) {
            dobjCreateSprite(arg0, &sp76, 0x26, (s16)(arg3 - i * 6), arg4, 7, 8, digits[i] * 7, 0, 0xFF, 0x21D, 8);
        } else if (arg7 == 1) {
            dobjCreateSprite(arg0, &sp76, 0x66, (s16)(arg3 - i * 8), arg4, 8, 0xC, digits[i] * 8, 0, 0xFF, 0x21D, 9);
        }
        gobjSetLastDobjColors(arg0, *((u8 *)&arg5 + 3), *((u8 *)&arg6 + 3));
        arg2 = arg2 / 10;
    }
    for (i = 0; i < 3; i++) {
        if (digits[3 - i] == 0 && leadingDone == 0) {
            ((pauseDrawNumber_StructB **)arg1 + sp72)[3 - i]->f22 = 0;
        } else {
            leadingDone = 1;
        }
    }
}
