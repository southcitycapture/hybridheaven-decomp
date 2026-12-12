#include "context.h"

s32 msgIsDone();
s32 doorGetCodeKeyLevel();
extern void doorCodeWalkToDoor();

void doorCodeWaitPrompt(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        if (doorGetCodeKeyLevel() == 0) {
            gobjSetMidProc(arg0, doorCodeStepBack);
            return;
        }
        gobjSetMidProc(arg0, doorCodeWalkToDoor);
    }
}
