#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);

extern s32 D_8023E544;

s32 battleCmdFailMarkExists(void) {
    if (D_8023E544 != 0) {
        return 1;
    }
    return 0;
}
