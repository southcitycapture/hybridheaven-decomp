#include "context.h"
extern void gobjSetMidProc();
extern s32 kugutuScriptRun();

extern void obj150Idle();

void obj150ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj150Idle);
    }
}
