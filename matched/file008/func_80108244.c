#include "context.h"

extern void joyResetRepeat(s32 arg0);
extern void gobjReplace(void *, s32);
extern void D_80162FC0(void);

void func_80108244(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    gobjReplace(arg0, D_80162FC0);
}
