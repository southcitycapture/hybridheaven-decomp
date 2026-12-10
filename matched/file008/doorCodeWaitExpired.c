#include "common.h"

extern s32 func_800178E8();
extern void gobjSetMidProc();
extern void doorCodeStepBack();

void doorCodeWaitExpired(u64 arg0) {
    if (func_800178E8(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &doorCodeStepBack);
    }
}
