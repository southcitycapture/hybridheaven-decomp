#include "context.h"

struct demo07Cut1Task4Thread1Act65_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo07Cut1Task4Thread1Act65(s32 arg0, s32 arg1) {
    struct demo07Cut1Task4Thread1Act65_Struct *obj;

    obj = (struct demo07Cut1Task4Thread1Act65_Struct *) demoGetTask(7);
    if ((obj->unkC < 0xA6) || (demoSyncDone() == 0)) {
        return 0x41;
    }
    return 0x42;
}
