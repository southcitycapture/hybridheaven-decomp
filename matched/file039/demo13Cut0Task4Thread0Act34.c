#include "context.h"

typedef struct demo13Cut0Task4Thread0Act34_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act34_Struct;

s32 demo13Cut0Task4Thread0Act34(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act34_Struct *)demoGetTask(7))->unkC < 0x34) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}
