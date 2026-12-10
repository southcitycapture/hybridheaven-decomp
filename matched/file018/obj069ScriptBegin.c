#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern s32 func_8020394C();
extern void obj069ScriptRun();

void obj069ScriptBegin(s32 arg0, s32 arg1) {
    func_8020394C();
    gobjSetMidProc(arg0, &obj069ScriptRun);
}
