#include "common.h"


extern u8 gColSkipBattle[];

s32 colFilterBattle(s32 arg0) {
    s32 i;
    s32 *p = &arg0;

    arg0 = (u8)*p;
    for (i = 0; gColSkipBattle[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipBattle[i]) {
            return 0;
        }
    }
    return 1;
}
