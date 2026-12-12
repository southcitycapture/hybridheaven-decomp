#include "context.h"

extern s32 kugutuScriptRun();
extern void gobjSetMidProc(s32, void *);
extern void obj071Idle();

void obj071ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj071Idle);
    }
}
