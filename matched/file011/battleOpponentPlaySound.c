#include "context.h"

extern void battleFighterPlaySound(s32 a0, u16 a1);

void battleOpponentPlaySound(s32 arg0, u16 arg1) {
    s32 var_a0;

    if (arg0 != gGameWork.unkDC) {
        var_a0 = gGameWork.unkDC;
    } else {
        var_a0 = ((struct battleFighterOpponentTurnClass_Globals *)&gGameWork)->unkEC;
    }
    battleFighterPlaySound(var_a0, arg1);
}
