#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 kugutuScriptRun();
extern void obj126Idle(s32 arg0, s32 arg1);

void obj126ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj126Idle);
    }
}
