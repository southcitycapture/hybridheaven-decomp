/* starting point: func_801ED3BC (file028), whose assembly is 100% the same as this function's */
#include "context.h"

struct demo04Cut0Task4Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut0Task4Thread0Act11_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}
