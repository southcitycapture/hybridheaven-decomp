#include "common.h"

extern void joySetRepeat(u32 a0, s32 a1, s32 a2, s32 a3);
extern void func_800179B0(void *p);
extern void pakDirClear(void *p);
extern void pakLoadMenuDrawFrame(void);
extern void pakDrawDirectory(s32 a0, s32 a1, void *p);
extern u8 D_801804F8[];
extern u8 gPakDir1[];
extern u8 D_801BEB84[];
extern s8 D_801BEBCC;
extern s8 gPakSelected;
extern s8 D_801BEC03;
extern s8 D_801BEC04;
extern s8 gPakCursorLeft;

void pakTitleLoadInit(void) {
    D_801BEBCC = 0;
    D_801BEC03 = 0;
    gPakSelected = 1;
    D_801BEC04 = 0;
    gPakCursorLeft = 0;
    pakDirClear(gPakDir1);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    func_800179B0(D_801804F8);
    pakLoadMenuDrawFrame();
    pakDrawDirectory(0, 0xFF, D_801BEB84);
}
