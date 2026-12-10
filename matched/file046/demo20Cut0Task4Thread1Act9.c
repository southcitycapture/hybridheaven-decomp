#include "context.h"

struct demo20Cut0Task4Thread1Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread1Act9_Struct *) demoGetTask(7))->unkC < 0xA) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}
