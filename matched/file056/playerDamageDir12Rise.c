#include "context.h"
extern playerDamageGetUpEnd_Struct D_80388A5C;

extern s32 playerDamageCheckDead();
void playerDamageDir12Rise(playerDamageGetUpEnd_StructA *arg0, s32 arg1) {
    playerDamageRecover_P *p;
    p = (playerDamageRecover_P *)arg0->unk5C;
    motionBlendToAll(arg1, (s32)p, D_80388A5C, 10);
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0 && p->unk1C == 0x1900075) {
        gobjSetMidProc(arg0, playerDamageGetUpEnd);
    }
}
