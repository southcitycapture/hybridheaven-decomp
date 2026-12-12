#include "context.h"
extern s32 battleIsActive();
extern void obj071BattleWaitEnd();

void obj071BattleWaitStart(s32 arg0, s32 arg1) {
    if (battleIsActive() == 1) {
        gobjSetMidProc(arg0, (void *) obj071BattleWaitEnd);
    }
}
