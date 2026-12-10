#include "common.h"


extern u8 gColSkipCamera[];

s32 colFilterCamera(s32 arg0) {
    s32 i;
    s32 *value = &arg0;

    *value = (u8)*value;
    for (i = 0; gColSkipCamera[i] != 0xFF; i++) {
        if ((arg0 & 0x3F) == gColSkipCamera[i]) {
            return 0;
        }
    }
    return 1;
}
