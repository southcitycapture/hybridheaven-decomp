#include "common.h"

s32 func_8020394C(u64 arg0);                          /* extern */
extern void gobjSetMidProc(void *, void *);
extern void obj126ScriptRun(s32 arg0);

void obj126ScriptBegin(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj126ScriptRun);
    }
}
