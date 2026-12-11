#include "common.h"

typedef struct pakSlotBoxDraw_Struct { s32 w[8]; } pakSlotBoxDraw_Struct;
extern pakSlotBoxDraw_Struct D_80181540;
extern pakSlotBoxDraw_Struct D_80181560;
extern const u8 D_8018F644[];
extern const u8 D_8018F680[];
extern const u8 D_8018F684[];
extern const u8 D_8018F69C[];
extern const u8 D_8018F6A0[];
extern const u8 D_8018F6BC[];
extern const u8 D_8018F6DC[];
extern const u8 D_8018F6FC[];
extern const u8 D_8018F71C[];
extern const u8 D_8018F73C[];
extern const u8 D_8018F758[];
extern const u8 D_8018F75C[];
extern const u8 D_8018F778[];
extern const u8 D_8018F77C[];
extern const u8 D_8018F784[];
extern const u8 D_8018F7A4[];
extern const u8 D_8018F7A8[];
extern const u8 D_8018F7B0[];
extern const u8 D_8018F7D0[];
extern void func_8001A804(u8, void *, ...);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
void pakSlotBoxDraw(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8)
u8 arg0; s16 arg1; s16 arg2; u8 arg3; u8 arg4; u8 arg5; u16 arg6; u8 arg7; u8 arg8;
{
    pakSlotBoxDraw_Struct a = D_80181540;
    pakSlotBoxDraw_Struct b = D_80181560;

    func_8001A804(arg0, D_8018F644, arg1, arg2, 110, 35, 1, 0, 0, 0, 128, 128, 128, 128, 128);
    switch (arg3) {
    case 0:
        func_8001B204(arg0 * 4, 0, 0, D_8018F680);
        func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F684, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F69C);
        break;
    case 1:
        if (arg4 == 255) {
            func_8001B204(arg0 * 4, arg1 + 4, arg2 - 2, D_8018F6A0, 0);
        } else {
            func_8001B204(arg0 * 4, arg1 + 4, arg2 - 2, D_8018F6BC, 0, ((u8 *)&a)[arg7], ((u8 *)&b)[arg7]);
        }
        switch (arg8) {
        case 0:
            func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F6DC, 0, arg5);
            break;
        case 1:
            func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F6FC, 0, arg5);
            break;
        case 2:
            func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F71C, 0, arg5);
            break;
        }
        func_8001B204(arg0 * 4 + 2, arg1 + 4, arg2 + 22, D_8018F73C, 0, arg6 >> 6, arg6 & 63);
        break;
    case 2:
        func_8001B204(arg0 * 4, 0, 0, D_8018F758);
        func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F75C, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F778);
        break;
    case 3:
        func_8001B204(arg0 * 4, arg1 + 1, arg2 + 4, D_8018F77C, 0);
        func_8001B204(arg0 * 4 + 1, arg1 + 1, arg2 + 16, D_8018F784, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F7A4);
        break;
    case 4:
        func_8001B204(arg0 * 4, arg1 + 1, arg2 + 4, D_8018F7A8, 0);
        func_8001B204(arg0 * 4 + 1, arg1 + 1, arg2 + 16, D_8018F7B0, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F7D0);
        break;
    }
}
