#include "common.h"

s32 func_801C3D90(u64 arg0);                          /* extern */
extern void gobjSetMidProc();
extern void doorIdle();

void doorWaitPlayerReady(u64 arg0) {
    if (func_801C3D90(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &doorIdle);
    }
}
