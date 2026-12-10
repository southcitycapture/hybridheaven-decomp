#include "common.h"

struct demo02Cut0Task6Thread0Act21_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo02Cut0Task6Thread0Act21_Struct *demoGetTask();
extern s32 demoSyncDone();

s32 demo02Cut0Task6Thread0Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}
