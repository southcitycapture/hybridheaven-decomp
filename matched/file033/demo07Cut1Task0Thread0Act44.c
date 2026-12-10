#include "common.h"

struct demo07Cut1Task0Thread0Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo07Cut1Task0Thread0Act44_Struct *demoGetTask(s32);
extern s32 demoSyncDone(void);

s32 demo07Cut1Task0Thread0Act44(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x58) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}
