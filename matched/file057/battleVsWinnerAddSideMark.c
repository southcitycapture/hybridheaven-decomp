#include "common.h"


extern void gobjSetMidProc(void *, s32);
extern s32 gobjCollectDobjs(void *);
extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);
extern s32 battleVsWinnerShowTens;

void battleVsWinnerAddSideMark(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    s8 sp37;
    u8 temp_a3;

    sp37 = 0;
    if (arg0->unkB0++ >= 9) {
        temp_a3 = arg0->unkA8;
        battleVsWinnerAddSprite(arg0, 0x32, 0x50, temp_a3, temp_a3, &sp37, 0);
        gobjCollectDobjs(arg0);
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, &battleVsWinnerShowTens);
    }
}
