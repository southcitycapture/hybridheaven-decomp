#include "context.h"

extern void gobjSetMidProc(void *, s32);
extern void rumbleMgrMain();

void rumbleMgrInit(s32 arg0, s32 arg1) {
    u8 var_s0;

    var_s0 = 0;
    do {
        rumbleResetPort(var_s0);
        var_s0++;
    } while (var_s0 < 2);
    gobjSetMidProc(arg0, rumbleMgrMain);
}
