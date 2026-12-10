#include "context.h"
extern void *demoGetTask(s32 arg0);

typedef struct demo13Cut0Task4Thread0Act39_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act39_Struct;

s32 demo13Cut0Task4Thread0Act39(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act39_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x27;
    }
    return 0x28;
}
