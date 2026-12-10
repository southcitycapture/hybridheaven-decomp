#include "context.h"

typedef struct demo20Cut0Task4Thread2Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act17_Struct;

s32 demo20Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act17_Struct *)demoGetTask(7))->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
