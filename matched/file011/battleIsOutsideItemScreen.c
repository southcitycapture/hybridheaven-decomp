#include "context.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);

extern u8 D_8023E3B4;

s32 battleIsOutsideItemScreen(void) {
    if (D_8023E3B4 != 0) {
        return 1;
    }
    return 0;
}
