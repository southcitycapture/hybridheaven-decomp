#include "context.h"

typedef struct demo20Cut0Task4Thread2Act45_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act45_Struct;

s32 demo20Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task4Thread2Act45_Struct *)demoGetTask(7))->unkC < 0x53 || demoSyncDone() == 0) {
        return 0x2D;
    }
    return 0x2E;
}
