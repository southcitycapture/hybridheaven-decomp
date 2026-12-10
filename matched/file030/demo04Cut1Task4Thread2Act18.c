#include "context.h"

typedef struct demo04Cut1Task4Thread2Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut1Task4Thread2Act18_Struct;

s32 demo04Cut1Task4Thread2Act18(s32 arg0, s32 arg1) {
    if (((demo04Cut1Task4Thread2Act18_Struct *)demoGetTask(7))->unkC < 0x20 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
