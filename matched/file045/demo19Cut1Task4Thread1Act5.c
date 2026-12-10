#include "context.h"

struct demo19Cut1Task4Thread1Act5_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo19Cut1Task4Thread1Act5(s32 arg0, s32 arg1) {
    if ((((struct demo19Cut1Task4Thread1Act5_Struct *) demoGetTask(7))->unkC < 0x21) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}
