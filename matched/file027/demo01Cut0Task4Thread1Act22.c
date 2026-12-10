#include "common.h"

struct demo01Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();

s32 demo01Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x36) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}
