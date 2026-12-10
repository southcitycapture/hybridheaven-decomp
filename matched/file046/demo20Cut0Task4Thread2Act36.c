#include "context.h"

typedef struct demo20Cut0Task4Thread2Act36_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act36_Struct;

s32 demo20Cut0Task4Thread2Act36(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task4Thread2Act36_Struct *)demoGetTask(7))->unkC < 0x45 || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
