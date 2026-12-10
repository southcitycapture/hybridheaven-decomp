#include "context.h"

typedef struct demo02Cut0Task6Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo02Cut0Task6Thread0Act18_Struct;

s32 demo02Cut0Task6Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo02Cut0Task6Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x53 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
