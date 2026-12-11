#include "common.h"
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern void pauseDrawNumber(s32, s32, u16, s32, s32, s32, s32, s32);


typedef struct pauseStatusDrawStats_Struct {
    u16 *ptr[4];
} pauseStatusDrawStats_Struct;

extern pauseStatusDrawStats_Struct D_80388C78;

void pauseStatusDrawStats(s32 arg0, s32 arg1) {
    u8 row;
    u8 bytes[4];
    pauseStatusDrawStats_Struct sp40;

    sp40 = D_80388C78;
    pauseDrawNumber(arg0, arg1, *sp40.ptr[0], 0x82, 0x45, 0x17, 0, 1);
    pauseDrawNumber(arg0, arg1, *sp40.ptr[2], 0x82, 0x55, 0x19, 0, 1);
    dobjCreateSprite(arg0, &bytes[3], 0x26, 0x62, 0x55, 8, 0xC, 0x50, 0, 0xFF, 0x21D, 9);
    gobjSetLastDobjColors(arg0, 0x19, 0);
    row = 1;
    if (row == 1) {
    pauseDrawNumber(arg0, arg1, *sp40.ptr[1], 0x5A, 0x55, 0x19, 0, row++);
    }
    pauseDrawNumber(arg0, arg1, *sp40.ptr[3], 0x82, (row * 0x10) + 0x45, 0x14, 0, 1);
}
