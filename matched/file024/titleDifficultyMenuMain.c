#include "context.h"

extern const u8 D_801CEF78[];
extern const u8 D_801CEF84[];
extern const u8 D_801CEF90[];
extern const u8 D_801CEF9C[];
extern const u8 D_801CEFA8[];
extern const u8 D_801CEFB4[];
extern const u8 D_801CEFC0[];
extern const u8 D_801CEFCC[];
extern const u8 D_801CEFD8[];
extern const u8 D_801CEFE4[];
extern u8 D_801C3940[];

void titleDifficultyMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 3;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 3) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CEF78);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C3940);
    }
    if (titlePadPressed() & 0xB000) {
        if (gTitleSubCursor == 0) goto c0;
        if (gTitleSubCursor == 1) goto c1;
        if (gTitleSubCursor == 2) goto c2;
        if (gTitleSubCursor != 3) goto end;
        goto c3;
c0:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEF84, 2);
        func_8001B204(2, 0x7D0, 0x94, D_801CEF90, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEF9C, 6);
        D_801BBC0D = 2;
        goto end;
c1:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEFA8, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEFB4, 2);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEFC0, 6);
        D_801BBC0D = 1;
        goto end;
c2:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEFCC, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEFD8, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEFE4, 2);
        D_801BBC0D = 0;
        goto end;
c3:
        gobjSetMidProc(arg0, titleNewGameMenuInit);
    }
end:
    return;
}
