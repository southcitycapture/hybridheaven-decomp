#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 func_802039B0();
extern void obj127Idle(s32 arg0, s32 arg1);

void obj127ScriptRun(s32 arg0) {
    if (func_802039B0() != 0) {
        gobjSetMidProc(arg0, obj127Idle);
    }
}
