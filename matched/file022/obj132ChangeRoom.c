#include "common.h"

extern s32 roomRequestChange(u8, u16, u8, u8, u8);

void obj132ChangeRoom(s32 arg0, s32 arg1) {
    roomRequestChange(0x10, 0xF0, 0, 1, 0);
}
