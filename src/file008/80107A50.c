#include "common.h"


extern void func_80005444(s32, s32, s32, s32, s32);
extern s32 func_80005624(s32);
extern void func_80016DF0(void);
extern void func_8001F204(void *, s32);
extern void func_80020744(s32);
extern u8 D_80163518[];
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];

void func_80107A50(s32 arg0, s32 arg1) {
    func_80020744(1);
    func_8001F204(func_801BF1A0, D_8038F800 - func_801BF1A0);
    func_80016DF0();
    func_80005444(0x64, 0x12C, 0x190, 0xC8, 0x12C);
    func_80005624(D_80163518);
}


extern void func_80002364(s32, s32, s32, s32);
extern void *func_80005670(void *, s32 *);
extern void func_800058DC(void *, void *);
extern void func_80107B60();
extern u8 D_80044090[];
extern u8 D_80044220[];
extern u8 D_80044420[];
extern s8 D_801BBAC4;
extern s8 D_801BBAC5;
extern s8 D_801BBAC6;
extern s8 D_801BBAC7;
extern s8 D_801BBAC8;

void func_80107AC0(void *arg0, s32 arg1) {
    func_80005670(arg0, D_80044420);
    func_80005670(arg0, D_80044220);
    func_80005670(arg0, D_80044090);
    D_801BBAC4 = 1;
    D_801BBAC5 = 1;
    D_801BBAC6 = 0;
    D_801BBAC7 = 0;
    D_801BBAC8 = 0;
    func_80002364(0x0C000C0C, 0xA, 2, 0);
    func_800058DC(arg0, func_80107B60);
}

#define D_800892B0 D_800892B0__func_80107B60
#define D_80163004 D_80163004__func_80107B60
#define D_801630D0 D_801630D0__func_80107B60
#define D_80163390 D_80163390__func_80107B60
#define D_80185620 D_80185620__func_80107B60
#define D_80185648 D_80185648__func_80107B60
#define D_80185674 D_80185674__func_80107B60
#define D_801856B8 D_801856B8__func_80107B60
#define D_801856FC D_801856FC__func_80107B60
#define D_80185700 D_80185700__func_80107B60
#define D_8018571C D_8018571C__func_80107B60
#define D_80185738 D_80185738__func_80107B60
#define D_8018577C D_8018577C__func_80107B60
#define D_80185780 D_80185780__func_80107B60
#define D_80185784 D_80185784__func_80107B60
#define D_80185788 D_80185788__func_80107B60
#define D_801857BC D_801857BC__func_80107B60
#define D_801857C0 D_801857C0__func_80107B60
#define D_801857F0 D_801857F0__func_80107B60
#define D_801857F4 D_801857F4__func_80107B60
#define D_801857F8 D_801857F8__func_80107B60
#define D_801BB610 D_801BB610__func_80107B60
#define D_801BB812 D_801BB812__func_80107B60
#define D_801BBBF0 D_801BBBF0__func_80107B60
#define func_80002BE0 func_80002BE0__func_80107B60
#define func_800035C4 func_800035C4__func_80107B60
#define func_80017990 func_80017990__func_80107B60
#define func_8001A804 func_8001A804__func_80107B60
#define func_8001B204 func_8001B204__func_80107B60
#define func_801081F8 func_801081F8__func_80107B60
#define func_80108244 func_80108244__func_80107B60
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
extern s32 func_80002BE0(s32);
extern void func_800035C4(s32, void *);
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
            i = func_80002BE0(0);
            if (i) {
                if (i == 2) func_80002BE0(0);
                U(D_801BBAC4) = 1;
                U(D_801BBAC5) = 1;
            }
        }
        if (U(D_801BBAC5)) {
            if (func_80002BE0(0) == 2) func_80002BE0(0);
            U(D_801BBAC5) = 0;
            func_800035C4(0, D_801BB610);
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
#undef U
#undef CLEAR_ROWS
#undef D_800892B0
#undef D_80163004
#undef D_801630D0
#undef D_80163390
#undef D_80185620
#undef D_80185648
#undef D_80185674
#undef D_801856B8
#undef D_801856FC
#undef D_80185700
#undef D_8018571C
#undef D_80185738
#undef D_8018577C
#undef D_80185780
#undef D_80185784
#undef D_80185788
#undef D_801857BC
#undef D_801857C0
#undef D_801857F0
#undef D_801857F4
#undef D_801857F8
#undef D_801BB610
#undef D_801BB812
#undef D_801BBBF0
#undef func_80002BE0
#undef func_800035C4
#undef func_80017990
#undef func_8001A804
#undef func_8001B204
#undef func_801081F8
#undef func_80108244


extern s32 func_800178E8(void);

void func_801081F8(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        D_801BBAC4 = 1;
        D_801BBAC5 = 1;
        func_800058DC(arg0, func_80107B60);
    }
}


extern void func_800023A8(s32 arg0);
extern void func_800057DC(void *, s32);
extern void D_80162FC0(void);

void func_80108244(s32 arg0, s32 arg1) {
    func_800023A8(0);
    func_800057DC(arg0, D_80162FC0);
}



/* Readonly diagnostics, formerly frozen rodata_80107A50_80185620. */
const u8 D_80185620[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly frozen rodata_80107A50_80185620. */
const u8 D_80185648[0x2C] =
    "%m\243\303\243\357\243\356\243\364\243\362\243\357\243\354\243\354\243\345\243\362\241\270\243\320\243\341\243\353\241\270\243\355\243\345\243\356\243\365\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80107A50_80185620. */
const u8 D_80185674[0x44] =
    "%m\241\241\241\374\243\304\243\345\243\354\243\345\243\364\243\345\241\241%p\241\270\241\270\243\321\243\365\243\351\243\364%p\241\241\241\241\241\241\243\306\243\362\243\345\243\345\241\270\243\360\243\341\243\347\243\345%03d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80107A50_80185620. */
const u8 D_801856B8[0x44] =
    "%m\241\241%p\241\270\241\270\243\304\243\345\243\354\243\345\243\364\243\345%p\241\241\241\374\243\321\243\365\243\351\243\364\241\241\241\241\241\241\243\306\243\362\243\345\243\345\241\270\243\360\243\341\243\347\243\345%03d\000\000\000";

/* Readonly diagnostics, formerly D_801856FC.s. */
const u8 D_801856FC[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80185700.s. */
const u8 D_80185700[0x1C] =
    "%p%02d:%s\241\241%s\241\241SIZE:%03d\000\000\000";

/* Readonly diagnostics, formerly D_8018571C.s. */
const u8 D_8018571C[0x1C] =
    "%p%02d:%s\241\241%s\241\241SIZE:%03d\000\000\000";

/* Readonly diagnostics, formerly D_80185738.s. */
const u8 D_80185738[0x44] =
    "%m\243\303\243\357\243\356\243\364\243\362\243\357\243\354\243\354\243\345\243\362\241\270\243\320\243\341\243\353\241\270\243\351\243\363\241\270\243\356\243\357\243\364\241\270\243\343\243\357\243\356\243\356\243\345\243\343\243\364\243\345\243\344\241\245\000";

/* Readonly diagnostics, formerly D_8018577C.s. */
const u8 D_8018577C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80185780.s. */
const u8 D_80185780[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80185784.s. */
const u8 D_80185784[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80185788.s. */
const u8 D_80185788[0x34] =
    "%m\243\322\243\365\243\355\243\342\243\354\243\345\241\270\243\320\243\341\243\353\241\270\243\351\243\363\241\270\243\343\243\357\243\356\243\356\243\345\243\343\243\364\243\345\243\344\241\245\000";

/* Readonly diagnostics, formerly D_801857BC.s. */
const u8 D_801857BC[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801857C0.s. */
const u8 D_801857C0[0x30] =
    "%m\243\266\243\264\243\307\243\302\241\270\243\320\243\341\243\353\241\270\243\351\243\363\241\270\243\343\243\357\243\356\243\356\243\345\243\343\243\364\243\345\243\344\241\245\000";

/* Readonly diagnostics, formerly D_801857F0.s. */
const u8 D_801857F0[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801857F4.s. */
const u8 D_801857F4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801857F8.s. */
const u8 D_801857F8[0x4] =
    "\000\000\000";
