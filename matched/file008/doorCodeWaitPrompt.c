#include "context.h"

s32 func_800178E8();
s32 doorGetCodeKeyLevel();
extern void doorCodeWalkToDoor();

void doorCodeWaitPrompt(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        if (doorGetCodeKeyLevel() == 0) {
            gobjSetMidProc(arg0, doorCodeStepBack);
            return;
        }
        gobjSetMidProc(arg0, doorCodeWalkToDoor);
    }
}
