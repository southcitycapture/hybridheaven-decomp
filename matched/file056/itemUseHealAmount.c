#include "common.h"

extern u16 gPlayerParams;

s32 itemUseHealAmount(u8 arg0, u16 arg1) {
    s32 temp_lo;

    temp_lo = (gPlayerParams * arg0) / 100;
    if (temp_lo < arg1) {
        return arg1;
    }
    return temp_lo & 0xFFFF;
}
