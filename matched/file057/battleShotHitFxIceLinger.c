#include "context.h"


void battleShotHitFxIceLinger(battleShotHitFxIceLinger_Struct *arg0, s32 arg1) {
    if (arg0->unk3E++ >= 0x1F) {
        arg0->unk3E = 0;
        gobjSetMidProc(arg0, (void *) battleShotHitFxEnd);
    }
}
