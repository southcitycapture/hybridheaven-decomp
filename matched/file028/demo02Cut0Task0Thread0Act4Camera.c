#include "context.h"

struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);

struct demo02Cut0Task0Thread0Act4Camera_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern s32 demoSyncDone(void);
s32 demo02Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if ((((struct demo02Cut0Task0Thread0Act4Camera_Struct *) demoGetTask(7))->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 4;
    }
    demoCamMoveStart();
    return 5;
}
