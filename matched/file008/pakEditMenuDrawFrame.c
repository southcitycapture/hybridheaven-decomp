#include "common.h"

extern void pakScreenClear(void);
extern s32 msgPrintf();
extern void winSet(s32, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern const u8 D_8018F2F4[];
extern const u8 D_8018F30C[];
extern const u8 D_8018F33C[];

void pakEditMenuDrawFrame(void) {
    pakScreenClear();
    msgPrintf(7, 0x7D0, 0x1C, D_8018F2F4, 3);
    msgPrintf(0xB, 0x26, 0x30, D_8018F30C, 1);
    winSet(6, D_8018F33C, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}
