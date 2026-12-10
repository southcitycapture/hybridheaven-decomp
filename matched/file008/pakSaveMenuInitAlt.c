#include "context.h"

extern void pakSaveMenuDrawFrame(void);

void pakSaveMenuInitAlt(void) {
    D_801BEBCC = 0;
    D_801BEC03 = 0;
    D_801BEC04 = 0;
    gPakCursorLeft = 0;
    pakDirClear(gPakDir1);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    func_800179B0(D_80180458);
    pakSaveMenuDrawFrame();
    pakDrawDirectory(0, 0xFF, D_801BEB84);
}
