#include "context.h"

s32 battlePartIntact(s16 *arg0, u8 arg1) {
    if ((arg0 + (0x2B8 / 2))[arg1] < 0) {
        return 0;
    }
    return 1;
}
