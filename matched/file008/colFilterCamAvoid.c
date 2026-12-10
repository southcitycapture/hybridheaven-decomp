#include "context.h"

extern u8 gColSkipCamAvoid[];

s32 colFilterCamAvoid(u8 arg0) {
    s32 i;

    for (i = 0; gColSkipCamAvoid[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipCamAvoid[i]) {
            return 0;
        }
    }
    return 1;
}
