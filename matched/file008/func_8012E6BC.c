#include "context.h"

typedef struct func_8012E6BC_Struct {
    u8 pad[0x24];
    void *unk24;
} func_8012E6BC_Struct;

extern void humanoidFadeUpdate(void *, s32);
extern u8 D_801BCC21;

void func_8012E6BC(func_8012E6BC_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != NULL) {
        humanoidBattleUpdate((struct humanoidBattleUpdate_StructA *) arg0, arg1);
        if ((func_80126944() != 1) || (D_801BCC21 == 5) || (D_801BCC21 == 7) || (D_801BCC21 == 0xA) || (D_801BCC21 == 0xB)) {
            objApplyGravity(arg0);
            objApplyVelocity(arg0);
            objApplySharedDelta(arg0);
            colObjCalcProbes(arg0, 1);
            colObjUpdate(arg0);
            func_8012D7A8(arg0);
            humanoidFadeUpdate(arg0, arg1);
        }
    }
}
