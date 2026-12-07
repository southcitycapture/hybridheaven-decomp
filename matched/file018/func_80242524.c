#include "context.h"
extern s32 func_80126944();
extern void func_80242560();

void func_80242524(s32 arg0, s32 arg1) {
    if (func_80126944() == 1) {
        func_800058DC(arg0, (void *) func_80242560);
    }
}
