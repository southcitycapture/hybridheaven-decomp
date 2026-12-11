#include "common.h"

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void battleComboContinue();

void battleComboNextFrame(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, battleComboContinue);
}
