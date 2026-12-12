#include "context.h"

extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern u16 D_80089474[];

void obj183WaitButton(s32 arg0, s32 arg1) {
    if (D_80089474[2] & 0xB000) {
        roomRequestChange(0x17, 0x73, 1, 1, 0);
    }
}
