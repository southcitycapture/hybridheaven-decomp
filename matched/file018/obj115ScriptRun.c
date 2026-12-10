#include "context.h"

extern s32 func_802039B0();
extern void gobjSetMidProc(s32, void *);
extern void obj115WaitPlayerLeave();

void obj115ScriptRun(s32 arg0) {
    if (func_802039B0() != 0) {
        gobjSetMidProc(arg0, obj115WaitPlayerLeave);
    }
}
