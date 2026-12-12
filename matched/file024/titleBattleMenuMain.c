#include "context.h"

extern const u8 D_801CEE10[];
extern u8 D_801C56B8[];
void titleBattleVsIdle();
void titleCreatureMenuInit();
void titleDataEditInit();
void titleMenuRedraw();

void titleBattleMenuMain(s32 arg0, s32 arg1) {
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
    msgPrintf(0, 0x7D0, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CEE10);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (titlePadPressed() & 0xB000) {
        if (gTitleSubCursor == 0) goto case0;
        if (gTitleSubCursor == 1) goto case1;
        if (gTitleSubCursor == 2) goto case2;
        if (gTitleSubCursor != 3) goto end;
        goto case3;
case0:
        joyResetRepeat(0);
        sndPlay(10);
        roomRequestChange(20, 190, 1, 1, 0);
        gobjSetMidProc(arg0, titleBattleVsIdle);
        return;
case1:
        gobjSetMidProc(arg0, titleCreatureMenuInit);
        return;
case2:
        joyResetRepeat(0);
        sndPlay(8);
        gobjSetMidProc(arg0, titleDataEditInit);
        return;
case3:
        gobjSetMidProc(arg0, titleMenuRedraw);
        return;
    }
end:
    ;
}
