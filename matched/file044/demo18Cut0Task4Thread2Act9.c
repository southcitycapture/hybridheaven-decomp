#include "context.h"

struct demo18Cut0Task4Thread2Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo18Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((struct demo18Cut0Task4Thread2Act9_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}
