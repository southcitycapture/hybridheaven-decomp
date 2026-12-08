#include "common.h"

s32 func_8020394C(u64 arg0);                          /* extern */
extern void func_800058DC();
extern void func_80240B0C();

void func_80240AD4(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80240B0C);
    }
}
