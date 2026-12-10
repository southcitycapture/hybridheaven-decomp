#include "common.h"

s32 func_8020394C(u64 arg0);                          /* extern */
extern void gobjSetMidProc();
extern void obj132ScriptRun();

void obj132Main(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj132ScriptRun);
    }
}
