#include "common.h"

struct demo07Cut1Task0Thread0Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo07Cut1Task0Thread0Act11_Struct *demoGetTask(s32 a0);
extern s32 demoSyncDone(void);

s32 demo07Cut1Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}
