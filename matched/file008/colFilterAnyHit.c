#include "common.h"
extern u8 gColSkipAnyHit[];

s32 colFilterAnyHit(u8 arg0) {
    s32 i;

    for (i = 0; gColSkipAnyHit[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipAnyHit[i]) {
            return 0;
        }
    }
    return 1;
}
