#include "context.h"
extern u8 gGfxFrameBufs[];
extern void pakScrollStart();

void pakCursorMoveLeft(u8 arg0, u8 arg1, s32 arg2) {
    if ((*(u16 *)(gGfxFrameBufs + 0x20000 + (arg0 << 5) + 0x1D0) & 0x800) && ((u8)gPakCursorLeft > 0)) {
        if ((u8)D_801BEC04 == 1) {
            gPakCursorLeft = (u8)gPakCursorLeft - 1;
            D_801BEC04 = 0;
        } else {
            gPakCursorLeft = (u8)gPakCursorLeft - 1;
            pakScrollStart(0, 1, ((u8)gPakCursorLeft) * 8 + arg2, &gPakCursorLeft);
            D_801BEC03 = 1;
        }
    }
    if ((*(u16 *)(gGfxFrameBufs + 0x20000 + (arg0 << 5) + 0x1D0) & 0x400) && ((u8)gPakCursorLeft < arg1 - 1)) {
        if ((u8)D_801BEC04 == 0) {
            D_801BEC04 = 1;
            gPakCursorLeft = (u8)gPakCursorLeft + 1;
            return;
        }
        gPakCursorLeft = (u8)gPakCursorLeft + 1;
        pakScrollStart(0, 0, ((u8)gPakCursorLeft) * 8 + arg2, &gPakCursorLeft);
        D_801BEC03 = 1;
    }
}
