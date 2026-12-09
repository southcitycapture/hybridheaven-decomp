#include "common.h"

extern void frmMove(s32 arg0, void (*arg1)(void));
void func_801154A4(s32 arg0, s32 arg1);

void func_8011547C(s32 arg0, s32 arg1) {
    frmMove(arg0, func_801154A4);
}
