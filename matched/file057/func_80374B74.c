#include "common.h"

s32 func_80374994(u64 arg0);                          /* extern */
extern void gobjSetMidProc(s32, void (*)(void));
extern void func_80374BAC();

void func_80374B74(u64 arg0) {
    if (func_80374994(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &func_80374BAC);
    }
}
