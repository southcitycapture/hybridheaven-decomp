#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern s32 kugutuActorsReady();
extern void obj073ScriptRun();

void obj073ScriptBegin(s32 arg0, s32 arg1) {
    kugutuActorsReady();
    gobjSetMidProc(arg0, &obj073ScriptRun);
}
