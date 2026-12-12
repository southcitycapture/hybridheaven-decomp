#include "common.h"

s32 kugutuActorsReady(u64 arg0);                          /* extern */
extern void gobjSetMidProc();
extern void obj130ScriptRun();

void obj130ScriptBegin(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj130ScriptRun);
    }
}
