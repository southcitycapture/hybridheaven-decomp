#include "context.h"

struct demo04Cut1Task4Thread2Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut1Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (((struct demo04Cut1Task4Thread2Act7_Struct *)demoGetTask(7))->unkC < 0xB || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}
