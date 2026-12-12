#include "common.h"


extern obj024PanelStartUse_StructBBBF0 gGameWork;
extern void obj024PanelUse();
s32 msgIsDone();
extern void gobjSetMidProc();

void obj024PanelStartUse(u8 *arg0, void *arg1) {
    if (msgIsDone() != 0) {
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        *(s16 *)((u8 *)&gGameWork + 0x192) = 4;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        gobjSetMidProc(arg0, obj024PanelUse);
    }
}
