#include "common.h"

extern s32 func_8020394C();
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj155ScriptRun();

extern s32 func_8020394C();
void obj155Main(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj155ScriptRun);
    }
}
