#include "common.h"

extern u8 D_801BBC06[];

s32 pauseOptGetMap(void) {
    if (D_801BBC06[1] == 0) {
        return 1;
    }
    return 2;
}
