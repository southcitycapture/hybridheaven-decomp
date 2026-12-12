#include "context.h"

extern void obj024PanelWaitLeave();

void obj024PanelEnd(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        sndPlay2(0x3DE);
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        gobjSetMidProc((void *)arg0, (void *)obj024PanelWaitLeave);
    }
}
