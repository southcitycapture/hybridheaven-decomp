#include "common.h"
extern s8 D_801BBAC4;
extern s8 D_801BBAC5;
extern s8 D_801BBAC6;
extern s8 D_801BBAC7;
extern s8 D_801BBAC8;
extern void func_800058DC(void *, void *);
void func_801081F8(s32 arg0, s32 arg1);
void func_80108244(s32 arg0, s32 arg1);


extern u8 D_800892B0[];
extern u8 D_801BB610[];
extern u8 D_801BB812[];
extern u8 D_801BBBF0[];
extern u8 D_80163390[];
extern u8 D_80163004[];
extern u8 D_801630D0[];
extern const u8 D_80185620[];
extern const u8 D_80185648[];
extern const u8 D_80185674[];
extern const u8 D_801856B8[];
extern const u8 D_801856FC[];
extern const u8 D_80185700[];
extern const u8 D_8018571C[];
extern const u8 D_80185738[];
extern const u8 D_8018577C[];
extern const u8 D_80185780[];
extern const u8 D_80185784[];
extern const u8 D_80185788[];
extern const u8 D_801857BC[];
extern const u8 D_801857C0[];
extern const u8 D_801857F0[];
extern const u8 D_801857F4[];
extern const u8 D_801857F8[];
extern s32 contPakProbe(s32);
extern void contPakReadDirectory(s32, void *);
extern void func_80017990(void *);
extern void func_8001A804(u8, u8 *, ...);
extern s32 func_8001B204(u8, s16, s16, void *, ...);
#define U(x) (*(u8 *)&(x))
#define CLEAR_ROWS(msg) for (i = 0; i != 16; i++) func_8001B204(i + 4, 0, 0, msg)
void func_80107B60(void *arg0, s32 arg1)
{
    s32 i;
    u8 text[3];
    if ((*(u16 *)(D_800892B0 + 0x1C8) & 0xB000) && !U(D_801BBAC5) && !U(D_801BBAC4)) {
        if (!U(D_801BBAC7)) {
            if (!D_801BB610[0x200]) {
                U(D_801BBAC4) = 1;
                U(D_801BBAC5) = 1;
                *(s16 *)(D_801BBBF0 + 0x352) = 0;
                *(s16 *)(D_801BBBF0 + 0x354) = U(D_801BBAC6);
                func_80017990(D_80163390);
                func_800058DC(arg0, func_801081F8);
            }
        } else {
            func_800058DC(arg0, func_80108244);
        }
    } else {
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x200) {
            U(D_801BBAC4) = 1;
            U(D_801BBAC7)++;
            U(D_801BBAC7) &= 1;
        }
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x100) {
            U(D_801BBAC4) = 1;
            U(D_801BBAC7)--;
            U(D_801BBAC7) &= 1;
        }
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x800) {
            U(D_801BBAC4) = 1;
            U(D_801BBAC6)--;
            U(D_801BBAC6) &= 15;
        }
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x400) {
            U(D_801BBAC4) = 1;
            U(D_801BBAC6)++;
            U(D_801BBAC6) &= 15;
        }
        if (!(U(D_801BBAC8) & 15)) {
            i = contPakProbe(0);
            if (i) {
                if (i == 2) contPakProbe(0);
                U(D_801BBAC4) = 1;
                U(D_801BBAC5) = 1;
            }
        }
        if (U(D_801BBAC5)) {
            if (contPakProbe(0) == 2) contPakProbe(0);
            U(D_801BBAC5) = 0;
            contPakReadDirectory(0, D_801BB610);
        }
        if (U(D_801BBAC4)) {
            U(D_801BBAC4) = 0;
            func_8001A804(0, D_80185620, 36, 50, 248, 166, 1, 0, 0, 0, 160, 255, 255, 255, 255);
            func_8001B204(1, 2000, 21, D_80185648, 4);
            if (!U(D_801BBAC7)) {
                func_8001B204(2, 56, 35, D_80185674, 4, 6, 0, D_801BB610[0x201]);
            } else {
                func_8001B204(2, 56, 35, D_801856B8, 4, 6, 0, D_801BB610[0x201]);
            }
            switch (D_801BB610[0x200]) {
            case 0:
                func_8001B204(3, 0, 0, D_801856FC);
                for (i = 0; i < 16; i++) {
                    text[2] = 0;
                    text[0] = D_801BB610[i * 9 + 0x412];
                    text[1] = D_801BB610[i * 9 + 0x413];
                    if (i == U(D_801BBAC6)) {
                        func_8001B204(i + 4, 40, i * 10 + 50, D_80185700, 0, i + 1, D_801BB812 + i * 33, text, D_801BB610[i + 0x4A2]);
                    } else {
                        func_8001B204(i + 4, 40, i * 10 + 50, D_8018571C, 6, i + 1, D_801BB812 + i * 33, text, D_801BB610[i + 0x4A2]);
                    }
                }
                break;
            case 1:
                func_8001B204(3, 2000, 120, D_80185738, 4);
                CLEAR_ROWS(D_8018577C);
                U(D_801BBAC6) = 0;
                break;
            case 3:
                func_8001B204(3, 0, 0, D_80185780);
                CLEAR_ROWS(D_80185784);
                U(D_801BBAC6) = 0;
                func_80017990(D_80163004);
                func_800058DC(arg0, func_801081F8);
                break;
            case 7:
                func_8001B204(3, 2000, 120, D_80185788, 4);
                CLEAR_ROWS(D_801857BC);
                U(D_801BBAC6) = 0;
                break;
            case 15:
                func_8001B204(3, 2000, 120, D_801857C0, 4);
                CLEAR_ROWS(D_801857F0);
                U(D_801BBAC6) = 0;
                break;
            case 4:
            case 5:
                func_8001B204(3, 0, 0, D_801857F4);
                CLEAR_ROWS(D_801857F8);
                U(D_801BBAC6) = 0;
                func_80017990(D_801630D0);
                func_800058DC(arg0, func_801081F8);
                break;
            }
        }
    }
    U(D_801BBAC8)++;
}
