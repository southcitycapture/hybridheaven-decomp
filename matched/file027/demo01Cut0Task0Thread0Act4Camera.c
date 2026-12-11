#include "common.h"

struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();
extern void demoCamMoveStart(void);

s32 demo01Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    demoCamMoveStart();
    return 5;
}
