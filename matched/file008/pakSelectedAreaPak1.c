#include "context.h"

u8 pakSelectedAreaPak1(void) {
    u8 var_v1;
    u8 *temp_v0;

    temp_v0 = &gPakDir1[(u8)gPakCursorLeft * 8];
    var_v1 = 0;
    if (temp_v0[4] == 1) {
        var_v1 = temp_v0[6];
    }
    return var_v1;
}
