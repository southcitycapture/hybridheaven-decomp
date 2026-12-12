#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void obj129ScriptRun();

void obj129ScriptWait1(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj129ScriptRun);
}
