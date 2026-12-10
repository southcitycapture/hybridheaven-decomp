#include "context.h"

extern u8 gColSkipEnemy[];

s32 colFilterEnemy(s32 arg0) {
    s32 i;

    arg0 = *(u32 *)&arg0 & 0xFF;
    for (i = 0; gColSkipEnemy[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipEnemy[i]) {
            return 0;
        }
    }
    return 1;
}
