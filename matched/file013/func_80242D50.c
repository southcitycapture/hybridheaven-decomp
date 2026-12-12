#include "common.h"

extern s32 fxCreatureDissolve(void *, s32, s32);
extern s32 D_8008D5D4;

void func_80242D50(void) {
    fxCreatureDissolve(D_8008D5D4, 0xFF, 0x40);
}
