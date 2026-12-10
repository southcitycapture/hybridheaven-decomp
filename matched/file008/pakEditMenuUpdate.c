#include "common.h"
extern u16 D_80089474[];
extern u16 D_801BBF42;
extern u8 D_801BEB84[];
extern u8 D_801BEBAC[];
extern s8 D_801BEBCC;
extern u8 D_801BEBDC[];
extern u8 D_801BEBFF;
extern u8 D_801BEC00;
extern u8 gPakCursorRight;
extern s8 gPakSelected;
extern s8 D_801BEC03;
extern s8 D_801BEC04;
extern s8 gPakCursorLeft;
s32 func_800178E8();                                /* extern */
extern void func_80017990(void *);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
void pakCursorMoveLeft(u8 arg0, u8 arg1, s32 arg2);
void pakCursorMoveRight(u8 arg0, s32 arg1, s32 arg2);
s32 pakReadDirByPort(u8 arg0, u8 *arg1);
extern void pakSlotHighlight(u8, u8);
extern void pakDrawDirectory(s32 a0, s32 a1, void *p);
extern void pakRedrawSlots(s32 a0, s32 a1, void *a2);
extern s32 pakScrollStep(void);


#define D_801BEBCC (*(u8 *)&D_801BEBCC)
#define gPakSelected (*(u8 *)&gPakSelected)
#define D_801BEC03 (*(u8 *)&D_801BEC03)
#define D_801BEC04 (*(u8 *)&D_801BEC04)
#define gPakCursorLeft (*(u8 *)&gPakCursorLeft)
extern void pakSlotUnhighlight(s32);
extern void func_8001A804(u8, u8 *, ...);
extern s32 D_8014168C(u8, u8, u8, u8);
extern u16 D_80089494;
extern u16 D_801BBF44;
extern u8 D_801BEBFE;
extern u8 D_80180BA8[];
extern u8 D_80180B54[];
extern u8 D_80181214[];
extern u8 D_80180DD8[];
extern u8 D_80180E80[];
extern u8 D_80180F28[];
extern u8 D_80180F94[];
extern u8 D_80181010[];
extern u8 D_801810D4[];
extern u8 D_8018110C[];
extern u8 D_80181150[];
extern u8 *D_801812E8[];
extern const u8 D_8018ED54[];
extern const u8 D_8018ED7C[];
extern const u8 D_8018EDA4[];
extern const u8 D_8018EDCC[];
extern const u8 D_8018EE08[];
extern const u8 D_8018EE44[];
extern const u8 D_8018EE80[];
extern const u8 D_8018EEBC[];
extern const u8 D_8018EEE4[];

s32 pakEditMenuUpdate(void)
{
    if (func_800178E8() == 0) {
        return 0;
    }
    if ((u8)D_801BEC03 == 1) {
        pakSlotUnhighlight(0);
        if (pakScrollStep() != 0) {
            D_801BEC03 = 0;
        }
        return 0;
    }
    if (D_801BEBFF == 1) {
        pakSlotUnhighlight(1);
        if (pakScrollStep() != 0) {
            D_801BEBFF = 0;
        }
        return 0;
    }
    switch (*(u8 *)&D_801BEBCC) {
    case 0:
        D_801BEC04 = 0;
        gPakCursorLeft = 0;
        D_801BEC00 = 0;
        gPakCursorRight = 0;
        if (D_80089494 == 1) {
            func_80017990(D_80180BA8);
        } else {
            func_80017990(D_80180B54);
        }
        D_801BEBCC = 1;
        break;
    case 1:
        pakReadDirByPort(1, D_801BEB84);
        pakReadDirByPort(2, D_801BEBAC);
        switch (D_801BBF42) {
        default:
            return 0;
        case 0:
            func_80017990(D_80181214);
            D_801BEBCC = 9;
            break;
        case 1:
            gPakSelected = 0;
            D_801BEBFE = 0;
            D_801BEBCC = 4;
            break;
        case 2:
            gPakSelected = 1;
            D_801BEBFE = 1;
            D_801BEBCC = 4;
            break;
        case 3:
            pakDrawDirectory(0, 0, D_801BEBDC);
            pakDrawDirectory(1, 0, D_801BEBDC);
            func_80017990(D_80180DD8);
            func_8001A804(9, D_8018ED54, 0xA6, 0x42, 0x7A, 0x5C, 0, 0, 0, 0, 0x80, 0, 0, 0, 0);
            D_801BEBCC = 2;
            break;
        }
        break;
    case 2:
        if (D_80089474[2] & 0xB000) {
            gPakSelected = (u8)gPakCursorLeft;
            func_80017990(D_80180E80);
            func_8001A804(9, D_8018ED7C, 0x20, 0x42, 0x7A, 0x5C, 0, 0, 0, 0, 0x80, 0, 0, 0, 0);
            D_801BEBCC = 3;
        }
        pakCursorMoveLeft(0, 2, (s32)D_801BEBDC);
        pakSlotHighlight(0, D_801BEC04);
        return 0;
    case 3:
        if (D_80089474[2] & 0xB000) {
            D_801BEBFE = gPakCursorRight;
            D_801BEBCC = 4;
        }
        pakCursorMoveRight(0, 2, (s32)D_801BEBDC);
        pakSlotHighlight(1, D_801BEC00);
        return 0;
    case 4:
        D_801BEC04 = 0;
        gPakCursorLeft = 0;
        D_801BEC00 = 0;
        gPakCursorRight = 0;
        pakDrawDirectory(0, 0, D_801812E8[(u8)gPakSelected]);
        pakDrawDirectory(1, 0, D_801812E8[D_801BEBFE]);
        func_80017990(D_80180F28);
        func_8001A804(9, D_8018EDA4, 0xA6, 0x42, 0x7A, 0x5C, 0, 0, 0, 0, 0x80, 0, 0, 0, 0);
        if (gPakSelected == 0 && D_801BEBFE == 0) {
            func_8001B204(0xB, 0x26, 0x30, D_8018EDCC, 1, 0, 1, 0);
        }
        if (gPakSelected == 0 && D_801BEBFE == 1) {
            func_8001B204(0xB, 0x26, 0x30, D_8018EE08, 1, 0, 1, 0);
        }
        if (gPakSelected == 1 && D_801BEBFE == 0) {
            func_8001B204(0xB, 0x26, 0x30, D_8018EE44, 1, 0, 1, 0);
        }
        if (gPakSelected == 1 && D_801BEBFE == 1) {
            func_8001B204(0xB, 0x26, 0x30, D_8018EE80, 1, 0, 1, 0);
        }
        D_801BEBCC = 5;
        break;
    case 5:
        if (D_80089474[2] & 0xB000) {
            func_80017990(D_80180F94);
            func_8001A804(9, D_8018EEBC, 0x20, 0x42, 0x7A, 0x5C, 0, 0, 0, 0, 0x80, 0, 0, 0, 0);
            D_801BEBCC = 6;
        }
        pakCursorMoveLeft(0, 4, (s32)D_801812E8[(u8)gPakSelected]);
        pakSlotHighlight(0, D_801BEC04);
        return 0;
    case 6:
        if (D_80089474[2] & 0xB000) {
            func_80017990(D_80181010);
            func_8001A804(9, D_8018EEE4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            D_801BEBCC = 7;
        }
        pakCursorMoveRight(0, 4, (s32)D_801812E8[D_801BEBFE]);
        pakSlotHighlight(1, D_801BEC00);
        return 0;
    case 7:
        if (D_801BBF44 == 0) {
            if (D_8014168C((u8)(gPakSelected + 1), (u8)(D_801BEBFE + 1), (u8)gPakCursorLeft, gPakCursorRight) == 0 &&
                pakReadDirByPort(D_801BEBFE + 1, D_801812E8[D_801BEBFE]) == 0) {
                pakRedrawSlots(1, 1, D_801812E8[D_801BEBFE] + (gPakCursorRight - D_801BEC00) * 8);
                func_80017990(D_801810D4);
            } else {
                func_80017990(D_8018110C);
            }
        } else {
            func_80017990(D_80181150);
        }
        D_801BEBCC = 8;
        break;
    case 8:
        if (D_801BBF44 == 0) {
            D_801BEBCC = 9;
        } else {
            D_801BEBCC = 0;
        }
        break;
    case 9:
        return 1;
    }
    return 0;
}
