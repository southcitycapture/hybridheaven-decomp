#include "context.h"
extern void gobjSetMidProc(void *, void *);
void obj128ChangeRoom(s32 arg0, s32 arg1);

extern s32 kugutuScriptRun();

void obj128ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj128ChangeRoom);
    }
}
