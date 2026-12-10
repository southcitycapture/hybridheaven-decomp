#include "context.h"
struct demo05Cut0Task6Thread0Act3_Struct {
    u8 pad0[0xC];
    s32 unkC;
};
extern struct demo05Cut0Task6Thread0Act3_Struct *demoGetTask(s32);
s32 demoSyncDone();

s32 demo05Cut0Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
