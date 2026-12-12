#include "context.h"
extern void gobjSetMidProc();
extern s32 kugutuScriptRun();
void obj131StartBattle(void *arg0, s32 arg1);


void obj131ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj131StartBattle);
    }
}
