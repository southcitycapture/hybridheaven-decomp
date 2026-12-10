#include "common.h"

struct demo07Cut1Task4Thread1Act37_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo07Cut1Task4Thread1Act37_Struct *demoGetTask(s32);
extern s32 demoSyncDone(void);

s32 demo07Cut1Task4Thread1Act37(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x58) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}
