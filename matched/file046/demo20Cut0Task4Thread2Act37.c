#include "context.h"

struct demo20Cut0Task4Thread2Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread2Act37(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread2Act37_Struct *) demoGetTask(7))->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}
