#include "common.h"

s32 demoTalkWaitKeyPressed();
s32 demoTalkWaitTimedOut();
extern s32 D_801D8DD0;
extern s32 D_801D8DD4;

s32 demoTalkWaitDone(void) {
    s32 var_v1;

    var_v1 = 0;
    if (D_801D8DD4 != 0) {
        if (demoTalkWaitKeyPressed() != 0) {
            var_v1 = 1;
        } else {
            var_v1 = demoTalkWaitTimedOut();
        }
    }
    if (var_v1 != 0) {
        D_801D8DD0 += 1;
    }
    return var_v1;
}
