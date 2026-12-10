#include "context.h"
extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();


s32 demo04Cut1Task4Thread2Act11(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x13) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}
