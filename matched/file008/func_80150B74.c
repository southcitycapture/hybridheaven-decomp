#include "common.h"

extern s32 func_800178E8();
extern void func_800058DC();
extern void func_80150BAC();

void func_80150B74(u64 arg0) {
    if (func_800178E8(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80150BAC);
    }
}
