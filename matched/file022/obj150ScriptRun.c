#include "context.h"
extern void gobjSetMidProc();
extern s32 func_802039B0();

extern void obj150Idle();

void obj150ScriptRun(s32 arg0) {
    if (func_802039B0() != 0) {
        gobjSetMidProc(arg0, obj150Idle);
    }
}
