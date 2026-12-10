#include "common.h"


extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(s32);
extern void resClearTable(void);
extern void heapInit(void *, s32);
extern void func_80020744(s32);
extern u8 gPakMenuDesc[];
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];

void pakMenuInit(s32 arg0, s32 arg1) {
    func_80020744(1);
    heapInit(func_801BF1A0, D_8038F800 - func_801BF1A0);
    resClearTable();
    initobj(0x64, 0x12C, 0x190, 0xC8, 0x12C);
    gobjCreate(gPakMenuDesc);
}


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

#define D_800892B0 D_800892B0__pakMenuMain
#define D_80163004 D_80163004__pakMenuMain
#define D_801630D0 D_801630D0__pakMenuMain
#define D_80163390 D_80163390__pakMenuMain
#define D_80185620 D_80185620__pakMenuMain
#define D_80185648 D_80185648__pakMenuMain
#define D_80185674 D_80185674__pakMenuMain
#define D_801856B8 D_801856B8__pakMenuMain
#define D_801856FC D_801856FC__pakMenuMain
#define D_80185700 D_80185700__pakMenuMain
#define D_8018571C D_8018571C__pakMenuMain
#define D_80185738 D_80185738__pakMenuMain
#define D_8018577C D_8018577C__pakMenuMain
#define D_80185780 D_80185780__pakMenuMain
#define D_80185784 D_80185784__pakMenuMain
#define D_80185788 D_80185788__pakMenuMain
#define D_801857BC D_801857BC__pakMenuMain
#define D_801857C0 D_801857C0__pakMenuMain
#define D_801857F0 D_801857F0__pakMenuMain
#define D_801857F4 D_801857F4__pakMenuMain
#define D_801857F8 D_801857F8__pakMenuMain
#define gPakMenuDir gPakMenuDir__pakMenuMain
#define D_801BB812 D_801BB812__pakMenuMain
#define D_801BBBF0 D_801BBBF0__pakMenuMain
#define contPakProbe contPakProbe__pakMenuMain
#define contPakReadDirectory contPakReadDirectory__pakMenuMain
#define func_80017990 func_80017990__pakMenuMain
#define func_8001A804 func_8001A804__pakMenuMain
#define func_8001B204 func_8001B204__pakMenuMain
#define pakMenuWaitMessage pakMenuWaitMessage__pakMenuMain
#define pakMenuExit pakMenuExit__pakMenuMain
void pakMenuWaitMessage(s32 arg0, s32 arg1);
void pakMenuExit(s32 arg0, s32 arg1);


extern u8 D_800892B0[];
extern u8 gPakMenuDir[];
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
void pakMenuMain(void *arg0, s32 arg1)
{
    s32 i;
    u8 text[3];
    if ((*(u16 *)(D_800892B0 + 0x1C8) & 0xB000) && !U(D_801BBAC5) && !U(D_801BBAC4)) {
        if (!U(gPakMenuOption)) {
            if (!gPakMenuDir[0x200]) {
                U(D_801BBAC4) = 1;
                U(D_801BBAC5) = 1;
                *(s16 *)(D_801BBBF0 + 0x352) = 0;
                *(s16 *)(D_801BBBF0 + 0x354) = U(gPakMenuCursor);
                func_80017990(D_80163390);
                gobjSetMidProc(arg0, pakMenuWaitMessage);
            }
        } else {
            gobjSetMidProc(arg0, pakMenuExit);
        }
    } else {
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x200) {
            U(D_801BBAC4) = 1;
            U(gPakMenuOption)++;
            U(gPakMenuOption) &= 1;
        }
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x100) {
            U(D_801BBAC4) = 1;
            U(gPakMenuOption)--;
            U(gPakMenuOption) &= 1;
        }
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x800) {
            U(D_801BBAC4) = 1;
            U(gPakMenuCursor)--;
            U(gPakMenuCursor) &= 15;
        }
        if (*(u16 *)(D_800892B0 + 0x1D0) & 0x400) {
            U(D_801BBAC4) = 1;
            U(gPakMenuCursor)++;
            U(gPakMenuCursor) &= 15;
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
            contPakReadDirectory(0, gPakMenuDir);
        }
        if (U(D_801BBAC4)) {
            U(D_801BBAC4) = 0;
            func_8001A804(0, D_80185620, 36, 50, 248, 166, 1, 0, 0, 0, 160, 255, 255, 255, 255);
            func_8001B204(1, 2000, 21, D_80185648, 4);
            if (!U(gPakMenuOption)) {
                func_8001B204(2, 56, 35, D_80185674, 4, 6, 0, gPakMenuDir[0x201]);
            } else {
                func_8001B204(2, 56, 35, D_801856B8, 4, 6, 0, gPakMenuDir[0x201]);
            }
            switch (gPakMenuDir[0x200]) {
            case 0:
                func_8001B204(3, 0, 0, D_801856FC);
                for (i = 0; i < 16; i++) {
                    text[2] = 0;
                    text[0] = gPakMenuDir[i * 9 + 0x412];
                    text[1] = gPakMenuDir[i * 9 + 0x413];
                    if (i == U(gPakMenuCursor)) {
                        func_8001B204(i + 4, 40, i * 10 + 50, D_80185700, 0, i + 1, D_801BB812 + i * 33, text, gPakMenuDir[i + 0x4A2]);
                    } else {
                        func_8001B204(i + 4, 40, i * 10 + 50, D_8018571C, 6, i + 1, D_801BB812 + i * 33, text, gPakMenuDir[i + 0x4A2]);
                    }
                }
                break;
            case 1:
                func_8001B204(3, 2000, 120, D_80185738, 4);
                CLEAR_ROWS(D_8018577C);
                U(gPakMenuCursor) = 0;
                break;
            case 3:
                func_8001B204(3, 0, 0, D_80185780);
                CLEAR_ROWS(D_80185784);
                U(gPakMenuCursor) = 0;
                func_80017990(D_80163004);
                gobjSetMidProc(arg0, pakMenuWaitMessage);
                break;
            case 7:
                func_8001B204(3, 2000, 120, D_80185788, 4);
                CLEAR_ROWS(D_801857BC);
                U(gPakMenuCursor) = 0;
                break;
            case 15:
                func_8001B204(3, 2000, 120, D_801857C0, 4);
                CLEAR_ROWS(D_801857F0);
                U(gPakMenuCursor) = 0;
                break;
            case 4:
            case 5:
                func_8001B204(3, 0, 0, D_801857F4);
                CLEAR_ROWS(D_801857F8);
                U(gPakMenuCursor) = 0;
                func_80017990(D_801630D0);
                gobjSetMidProc(arg0, pakMenuWaitMessage);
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
#undef gPakMenuDir
#undef D_801BB812
#undef D_801BBBF0
#undef contPakProbe
#undef contPakReadDirectory
#undef func_80017990
#undef func_8001A804
#undef func_8001B204
#undef pakMenuWaitMessage
#undef pakMenuExit


extern s32 func_800178E8(void);

void pakMenuWaitMessage(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        D_801BBAC4 = 1;
        D_801BBAC5 = 1;
        gobjSetMidProc(arg0, pakMenuMain);
    }
}


extern void joyResetRepeat(s32 arg0);
extern void gobjReplace(void *, s32);
extern void gBootLogoDesc(void);

void pakMenuExit(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    gobjReplace(arg0, gBootLogoDesc);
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
