#include "common.h"

extern u8 gItemMenuLoaded;

s32 itemMenuIsUnloaded(void) {
    if (gItemMenuLoaded == 0) {
        return 1;
    }
    return 0;
}
