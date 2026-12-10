#include "context.h"

struct demo04Cut1Task4Thread2Act6_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut1Task4Thread2Act6(s32 arg0, s32 arg1) {
    if (((struct demo04Cut1Task4Thread2Act6_Struct *) demoGetTask(7))->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}
