#include "common.h"

extern void frmMove(s32 arg0, void (*arg1)(void));
void cam_fix_chase_main(s32 arg0, s32 arg1);

void camFixChaseSmoothSwitch(s32 arg0, s32 arg1) {
    frmMove(arg0, cam_fix_chase_main);
}
