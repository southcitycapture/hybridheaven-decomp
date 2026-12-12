#include "context.h"

extern void battleItemUseOnOpponentEnd();

void battleItemUseWaitFx(void *arg0, s32 arg1) {
    battleItemFxRestorer_StructA *temp_v0;
    s32 temp_v1;

    temp_v0 = gBattleFxObj;
    temp_v1 = (u16) temp_v0->unk4C;
    if (temp_v1 >= 5) {
        temp_v0->unk4C = (u16) (temp_v1 | 0x8000);
        D_801BCC25 = 0;
        gobjSetMidProc(arg0, &battleItemUseOnOpponentEnd);
    }
}
