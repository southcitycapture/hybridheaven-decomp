#include "context.h"

extern s32 resSetFile(s32 arg0, u16 arg1);
extern s32 resSetAddr(s32, s32);

/* GGA: resClearTable */
void resClearTable(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        resSetFile(var_s0, 0);
        resSetAddr(var_s0, 0);
        var_s0 += 1;
    } while (var_s0 != 0x100);
}
