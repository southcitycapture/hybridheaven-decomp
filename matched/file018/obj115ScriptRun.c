#include "context.h"

extern s32 kugutuScriptRun();
extern void gobjSetMidProc(s32, void *);
extern void obj115WaitPlayerLeave();

void obj115ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj115WaitPlayerLeave);
    }
}
