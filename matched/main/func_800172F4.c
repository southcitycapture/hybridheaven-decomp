#include "context.h"

extern s32 resRemove(s32);
extern s32 resFindAddr(s32 arg0);
extern s32 heapFree();
extern s32 D_801BBC10;

s32 func_800172F4(void) {
    s32 temp_s0;

    temp_s0 = D_801BBC10;
    if (temp_s0 != 0) {
        resRemove(resFindAddr(temp_s0));
        heapFree(temp_s0);
    }
    D_801BBC10 = 0;
    return temp_s0;
}
