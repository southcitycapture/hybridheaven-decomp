#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void pakLoadMenuInit(void);
extern void titleContinueLoadMenu();

void titleContinueLoadInit(s32 arg0, s32 arg1) {
    pakLoadMenuInit();
    gobjSetMidProc(arg0, &titleContinueLoadMenu);
}
