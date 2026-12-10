#include "common.h"

struct demo02Cut4Task4Thread3Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo02Cut4Task4Thread3Act25_Struct *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut4Task4Thread3Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x19;
    }
    return 0x1A;
}
