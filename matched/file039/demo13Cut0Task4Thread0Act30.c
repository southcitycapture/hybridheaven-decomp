#include "context.h"

typedef struct demo13Cut0Task4Thread0Act30_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act30_Struct;

s32 demo13Cut0Task4Thread0Act30(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act30_Struct *) demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}
