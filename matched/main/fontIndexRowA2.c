#include "common.h"


struct fontIndexRowA2_Struct {
    u8 data[8];
};

extern struct fontIndexRowA2_Struct D_800446A4;

u8 fontIndexRowA2(u8 arg0) {
    u8 var_v1;
    struct fontIndexRowA2_Struct sp4;

    sp4 = D_800446A4;
    if (arg0 < 8) {
        var_v1 = sp4.data[arg0];
    } else {
        var_v1 = 0;
    }
    return var_v1;
}
