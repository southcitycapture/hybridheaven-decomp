#include "common.h"

extern s32 msgIsDone();
extern void gobjSetMidProc();
extern void doorCodeStepBack();

void doorCodeWaitExpired(u64 arg0) {
    if (msgIsDone(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &doorCodeStepBack);
    }
}
