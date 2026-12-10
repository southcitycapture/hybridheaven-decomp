#include "common.h"
extern u16 D_80089474[];
extern u16 D_801BBF42;
extern u8 D_801BEB84[];
extern void joyResetRepeat(s32);
s32 func_800178E8();                                /* extern */
extern void func_80017990(void *);
void pakCursorMoveLeft(u8 arg0, u8 arg1, s32 arg2);
s32 pakSelectedSlotEmpty(void);
s32 pakLoadSelectedSlot(void);
s32 pakReadDirByPort(u8 arg0, u8 *arg1);
extern void pakSlotHighlight(u8, u8);
extern void pakSlotUnhighlightAll(void);
extern void pakDrawDirectory(s32 a0, s32 a1, void *p);
extern s32 pakScrollStep(void);


extern u8 D_801BEBCC;
extern u8 D_801BEC03;
extern u8 D_801BEC04;
extern u8 D_80180668[];
extern u8 D_80180598[];
extern u8 D_801806E4[];
extern u8 D_8018071C[];

s32 pakTitleLoadUpdate(void)
{
    if (func_800178E8() == 0) {
        return 0;
    }
    if (D_801BEC03 == 1) {
        pakSlotUnhighlightAll();
        if (pakScrollStep() != 0) {
            D_801BEC03 = 0;
        }
        return 0;
    }
    switch (D_801BEBCC) {
    case 0:
        pakDrawDirectory(0, (u8)pakReadDirByPort(1, D_801BEB84), D_801BEB84);
        if (D_801BBF42 == 0) {
            D_801BEBCC = 2;
        }
        if (D_801BBF42 == 1) {
            D_801BEBCC = 5;
        }
        if (D_801BBF42 == 2) {
            D_801BEBCC = 1;
        }
        break;
    case 1:
        joyResetRepeat(0);
        return 2;
    case 2:
        if (D_80089474[2] & 0xB000) {
            if (pakSelectedSlotEmpty() != 0) {
                func_80017990(D_80180668);
            } else {
                D_801BEBCC = 3;
                func_80017990(D_80180598);
            }
        }
        pakCursorMoveLeft(0, 4, (s32)D_801BEB84);
        pakSlotHighlight(0, D_801BEC04);
        return 0;
    case 3:
        if (D_801BBF42 == 0) {
            D_801BEBCC = 4;
        }
        if (D_801BBF42 == 2) {
            D_801BEBCC = 1;
        }
        break;
    case 4:
        if (pakLoadSelectedSlot() == 0) {
            D_801BEBCC = 5;
            func_80017990(D_801806E4);
        } else {
            D_801BEBCC = 1;
            func_80017990(D_8018071C);
        }
        return 0;
    case 5:
        joyResetRepeat(0);
        return 1;
    }
    return 0;
}
