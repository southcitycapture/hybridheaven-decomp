#include "context.h"

extern void joyResetRepeat(s32);

void joyResetRepeatAll(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        joyResetRepeat(var_s0 & 0xFF);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 4);
}
