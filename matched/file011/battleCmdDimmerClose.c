#include "context.h"

extern void battleCmdDimmerFadeOut();

s32 battleCmdDimmerClose(void) {
    if (D_8023E3C0 != 0) {
        gobjSetMidProc(D_8023E3C0, battleCmdDimmerFadeOut);
        return 1;
    }
    return 0;
}
