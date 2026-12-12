#include "context.h"

extern void pakSaveMenuDrawFrame(void);
extern u8 D_8018079C[];
extern s8 gGameWork;

void pakSaveMenuInit(void) {
    gGameWork = 0;
    D_801BEBCC = 0;
    D_801BEC03 = 0;
    gPakSelected = 1;
    D_801BEC04 = 0;
    gPakCursorLeft = 0;
    pakDirClear(gPakDir1);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    msgStart(D_8018079C);
    pakSaveMenuDrawFrame();
    pakDrawDirectory(0, 0xFF, D_801BEB84);
}
