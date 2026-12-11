#include "common.h"

extern void gobjDestroy();

void battleHitTimingMarkWait(void *arg0, s32 arg1) {
    if (((s16 *)arg0)[0x58]++ >= 0x1F) {
        gobjDestroy();
    }
}
