#include "common.h"

extern void joySetRepeat(u32 a0, s32 a1, s32 a2, s32 a3);
extern void func_800179B0(void *p);
extern void pakBattleLoadDrawFrame(void);
extern u8 D_801812A0[];
extern u8 D_801BEBCC;
extern u8 D_801BEBCD;
extern u8 D_801BEBFF;
extern u8 D_801BEC00;
extern u8 gPakCursorRight;
extern u8 D_801BEC03;
extern u8 D_801BEC04;
extern u8 gPakCursorLeft;

void pakBattleLoadInit(void) {
    D_801BEBCD = 0;
    D_801BEBFF = 0;
    D_801BEC00 = 0;
    gPakCursorRight = 0;
    D_801BEBCC = 0;
    D_801BEC03 = 0;
    D_801BEC04 = 0;
    gPakCursorLeft = 0;
    joySetRepeat(0x0C000C0C, 10, 2, 0);
    joySetRepeat(0x0C000C0C, 10, 2, 1);
    func_800179B0(D_801812A0);
    pakBattleLoadDrawFrame();
}
