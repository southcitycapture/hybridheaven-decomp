#include "context.h"
extern s32 func_80126944();
extern void obj071BattleWaitEnd();

void obj071BattleWaitStart(s32 arg0, s32 arg1) {
    if (func_80126944() == 1) {
        gobjSetMidProc(arg0, (void *) obj071BattleWaitEnd);
    }
}
