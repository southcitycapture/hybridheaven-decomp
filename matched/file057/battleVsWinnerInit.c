#include "context.h"

extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);

extern void battleVsWinnerFlashTitle();

typedef struct battleVsWinnerInit_Arg0 {
    u8 pad0[0xB0];
    s16 unkB0;
} battleVsWinnerInit_Arg0;

void battleVsWinnerInit(battleVsWinnerInit_Arg0 *arg0, s32 arg1) {
    s8 sp2F;

    sp2F = 0;
    battleVsWinnerAddSprite(arg0, 0x32, 0x50, ((u8 *)arg0)[0xA8], 8, &sp2F, 0);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsWinnerFlashTitle);
}
