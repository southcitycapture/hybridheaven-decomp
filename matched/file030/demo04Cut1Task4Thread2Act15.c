#include "context.h"
extern s32 demoSyncDone();

struct demo04Cut1Task4Thread2Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut1Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut1Task4Thread2Act15_Struct *)demoGetTask(7))->unkC < 0x1B) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
