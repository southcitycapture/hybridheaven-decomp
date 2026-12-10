#include "common.h"

struct demo01Cut2Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();

s32 demo01Cut2Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x38) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}
