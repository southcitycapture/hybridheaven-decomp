#include "context.h"
struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);

struct demo02Cut1Task0Thread0Act26_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo02Cut1Task0Thread0Act26(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4A) || (demoSyncDone() == 0)) {
        return 0x1A;
    }
    return 0x1B;
}
