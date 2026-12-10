#include "context.h"
extern s8 D_801BBBF0[];
extern void gobjSetMidProc();
extern s32 func_80126944(void);
void obj171WaitBattleEnd(s32 arg0, s32 arg1);

void obj171WaitBattle(s32 arg0, s32 arg1) {
    extern void gobjSetMidProc();

    if (func_80126944() != 0) {
        D_801BBBF0[0xBA2] = 0;
        D_801BBBF0[0xBA4] = 0;
        gobjSetMidProc(arg0, &obj171WaitBattleEnd);
    }
}
