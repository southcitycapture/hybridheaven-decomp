#include "context.h"

struct demo04Cut0Task4Thread2Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if ((((struct demo04Cut0Task4Thread2Act10_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 10;
    }
    return 0xB;
}
