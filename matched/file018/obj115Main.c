#include "common.h"

s32 kugutuActorsReady(u64 arg0);                          /* extern */
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
extern void obj115ScriptRun();

void obj115Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj115ScriptRun);
    }
}
