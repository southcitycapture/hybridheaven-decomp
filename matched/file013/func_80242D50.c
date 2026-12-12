#include "common.h"

extern s32 fxCreatureDissolve(void *, s32, s32);
extern s32 gGobjCurrent;

void func_80242D50(void) {
    fxCreatureDissolve(gGobjCurrent, 0xFF, 0x40);
}
