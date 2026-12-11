#include "context.h"

extern u8 *D_8008DA88;
extern void gobjSetMidProc(void *, s32);
extern void battleLowPowerMarkMain();

void battleLowPowerMarkFadeOut(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    if ((arg0->unkB0)-- == 0) {
        gobjSetMidProc(arg0, battleLowPowerMarkMain);
        return;
    }
    (*(u8 **) (D_8008DA88 + 0x30))[0xB] = (s8) ((s32) (arg0->unkB0 * 0xFF) / 20);
}
