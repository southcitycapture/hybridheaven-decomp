#include "context.h"

typedef struct demo18Cut0Task4Thread2Act59_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act59_Struct;

s32 demo18Cut0Task4Thread2Act59(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act59_Struct *) demoGetTask(7))->unkC < 0x39) || (demoSyncDone() == 0)) {
        return 0x3B;
    }
    return 0x3C;
}
