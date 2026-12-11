#include "context.h"

void battleVsWinnerWaitExit(s32 arg0, s32 arg1) {
    if (D_801BCC21 == 0xE) {
        gobjDestroy(arg0);
    }
}
