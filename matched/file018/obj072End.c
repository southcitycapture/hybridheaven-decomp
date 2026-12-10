#include "common.h"

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void func_80127014();

void obj072End(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, func_80127014);
}
