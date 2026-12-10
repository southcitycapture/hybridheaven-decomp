#include "context.h"

extern s32 func_802039B0();
extern void gobjSetMidProc(s32, void *);
extern void obj070Idle();

void obj070ScriptRun(s32 arg0) {
    if (func_802039B0() != 0) {
        gobjSetMidProc(arg0, obj070Idle);
    }
}
