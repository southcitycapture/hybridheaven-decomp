#include "common.h"

struct demo02Cut0Task0Thread0Act7Camera_Struct {
    u8 pad[0xC];
    s32 unkC;
};

struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);
void demoCamMoveStart(void);

s32 demo02Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x27) || (demoSyncDone() == 0)) {
        return 7;
    }
    demoCamMoveStart();
    return 8;
}
