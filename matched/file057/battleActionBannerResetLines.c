#include "common.h"


struct battleActionBannerResetLines_StructSide {
    u8 *state;
    u8 *timer;
};

void battleActionBannerResetLines(arg0, arg1)
    u8 *arg0;
    u8 arg1;
{
    struct battleActionBannerResetLines_StructSide selected, other;
    u8 t;

    selected.state = !arg1 ? arg0 + 0x98 : arg0 + 0x99;
    selected.timer = !arg1 ? arg0 + 0x9A : arg0 + 0x9B;
    other.state = arg1 ? arg0 + 0x98 : arg0 + 0x99;
    other.timer = arg1 ? arg0 + 0x9A : arg0 + 0x9B;
    if (arg0[0x93] == 0x13) {
        *selected.state = 4;
        *selected.timer = 0;
    } else {
        *selected.state = 4;
        *selected.timer = 0;
    }
    if (arg0[0x95] != 0 || (t = arg0[0x91]) == 0 || t == 1 || t == 2 || t == 0xA || t == 9) {
        if (arg0[0x91] != 0x13) {
            *other.state = 4;
            *other.timer = 0;
            return;
        }
    }
    *other.state = 4;
    *other.timer = 0;
}
