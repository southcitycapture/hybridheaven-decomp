#include "context.h"

extern const u8 D_801CED50[];
extern u8 D_801C56B8[];
void titleNewGamePakPrompt();
void titleDifficultyMenuInit();
void titleMenuRedraw();

void titleNewGameMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 2;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 2) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CED50);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (titlePadPressed() & 0xB000) {
        arg1 = gTitleSubCursor;
        if (arg1 == 0) goto choice0;
        if (arg1 == 1) goto choice1;
        if (arg1 != 2) goto end;
        goto choice2;
choice0:
        gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, titleNewGamePakPrompt);
        goto end;
choice1:
        gobjSetMidProc(arg0, titleDifficultyMenuInit);
        goto end;
choice2:
        gobjSetMidProc(arg0, titleMenuRedraw);
        goto end;
    }
end:
    ;
}
