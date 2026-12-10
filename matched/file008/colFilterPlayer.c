#include "context.h"

extern u8 gColSkipPlayer[];

s32 colFilterPlayer(s32 arg0) {
    s32 i;

    arg0 = *(u32 *)&arg0 & 0xFF;
    for (i = 0; gColSkipPlayer[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipPlayer[i]) {
            return 0;
        }
    }
    return 1;
}
