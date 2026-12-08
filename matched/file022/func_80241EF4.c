#include "common.h"

extern s32 func_8020394C();
extern void func_800058DC(s32 arg0, void *arg1);
extern void func_80241F2C();

extern s32 func_8020394C();
void func_80241EF4(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80241F2C);
    }
}
