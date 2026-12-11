#include "common.h"
extern u8 gBattleModeRecord[];


extern u8 D_8017DD7D;

u8 battleModeGetCounter(u8 arg0) {
    u8 var_v1;

    if (arg0 == 0) {
        var_v1 = gBattleModeRecord[0];
    } else {
        var_v1 = D_8017DD7D;
    }
    if ((s32) var_v1 >= 0x64) {
        var_v1 = 0x63;
    }
    return var_v1;
}
