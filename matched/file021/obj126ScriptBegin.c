#include "common.h"

s32 kugutuActorsReady(u64 arg0);                          /* extern */
extern void gobjSetMidProc(void *, void *);
extern void obj126ScriptRun(s32 arg0);

void obj126ScriptBegin(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj126ScriptRun);
    }
}
