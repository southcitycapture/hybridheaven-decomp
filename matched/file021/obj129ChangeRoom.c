#include "common.h"

extern void sndPlay2(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

void obj129ChangeRoom(s32 arg0, s32 arg1) {
    sndPlay2(7);
    roomRequestChange(0xF, 0x5A, 6, 2, 2);
}
