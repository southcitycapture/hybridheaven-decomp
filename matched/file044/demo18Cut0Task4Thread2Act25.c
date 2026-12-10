#include "context.h"

typedef struct demo18Cut0Task4Thread2Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act25_Struct;

s32 demo18Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task4Thread2Act25_Struct *) demoGetTask(7))->unkC < 0x1F || demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}
