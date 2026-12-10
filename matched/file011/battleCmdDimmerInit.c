#include "context.h"

extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern void battleCmdDimmerFadeIn();

void battleCmdDimmerInit(s32 arg0, s32 arg1) {
    u8 sp3F;

    dobjCreateFillRect(arg0, &sp3F, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0);
    gobjSetMidProc(arg0, battleCmdDimmerFadeIn);
}
