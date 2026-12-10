#include "context.h"

extern void joyResetRepeat(s32 arg0);
extern void gobjReplace(void *, s32);
extern void gBootLogoDesc(void);

void pakMenuExit(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    gobjReplace(arg0, gBootLogoDesc);
}
