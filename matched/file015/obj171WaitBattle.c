#include "context.h"
extern s8 gGameWork[];
extern void gobjSetMidProc();
extern s32 battleIsActive(void);
void obj171WaitBattleEnd(s32 arg0, s32 arg1);

void obj171WaitBattle(s32 arg0, s32 arg1) {
    extern void gobjSetMidProc();

    if (battleIsActive() != 0) {
        gGameWork[0xBA2] = 0;
        gGameWork[0xBA4] = 0;
        gobjSetMidProc(arg0, &obj171WaitBattleEnd);
    }
}
