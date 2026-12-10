#include "context.h"

extern void joySetRepeat(s32, s32, s32, s32);
extern void *gobjCreateChild(void *, s32 *);
extern void gobjSetMidProc(void *, void *);
extern void pakMenuMain();
extern u8 D_80044090[];
extern u8 D_80044220[];
extern u8 D_80044420[];
extern s8 D_801BBAC4;
extern s8 D_801BBAC5;
extern s8 gPakMenuCursor;
extern s8 gPakMenuOption;
extern s8 D_801BBAC8;

void pakMenuSetup(void *arg0, s32 arg1) {
    gobjCreateChild(arg0, D_80044420);
    gobjCreateChild(arg0, D_80044220);
    gobjCreateChild(arg0, D_80044090);
    D_801BBAC4 = 1;
    D_801BBAC5 = 1;
    gPakMenuCursor = 0;
    gPakMenuOption = 0;
    D_801BBAC8 = 0;
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc(arg0, pakMenuMain);
}
