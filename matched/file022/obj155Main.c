#include "common.h"

extern s32 kugutuActorsReady();
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj155ScriptRun();

extern s32 kugutuActorsReady();
void obj155Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj155ScriptRun);
    }
}
