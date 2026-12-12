#include "context.h"

void pakCursorMoveRight(u8 arg0, s32 arg1, s32 arg2) {
    if ((*(u16 *)(gGfxFrameBufs + 0x20000 + (arg0 << 5) + 0x1D0) & 0x800) && (gPakCursorRight > 0)) {
        if (D_801BEC00 == 1) {
            gPakCursorRight -= 1;
            D_801BEC00 = 0;
        } else {
            gPakCursorRight = gPakCursorRight - 1;
            pakScrollStart(1, 1, (gPakCursorRight * 8) + arg2, &gPakCursorRight);
            D_801BEBFF = 1;
        }
    }
    if ((*(u16 *)(gGfxFrameBufs + 0x20000 + (arg0 << 5) + 0x1D0) & 0x400) && (gPakCursorRight < ((u8)arg1 - 1))) {
        if (D_801BEC00 == 0) {
            D_801BEC00 = 1;
            gPakCursorRight += 1;
            return;
        }
        gPakCursorRight = gPakCursorRight + 1;
        pakScrollStart(1, 0, (gPakCursorRight * 8) + arg2, &gPakCursorRight);
        D_801BEBFF = 1;
    }
}
