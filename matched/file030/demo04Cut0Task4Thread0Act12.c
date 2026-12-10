#include "context.h"

struct demo04Cut0Task4Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut0Task4Thread0Act12_Struct *) demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 12;
    }
    return 0xD;
}
