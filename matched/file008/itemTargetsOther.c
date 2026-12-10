#include "context.h"

s32 itemTargetsOther(u8 arg0) {
    if (((arg0 >= 0x23) && (arg0 < 0x26)) || (arg0 == 0x13)) {
        return 1;
    }
    return 0;
}
