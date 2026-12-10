#include "common.h"

extern s32 func_8020394C();
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj154ScriptRun();

extern s32 func_8020394C();
void obj154Main(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj154ScriptRun);
    }
}
