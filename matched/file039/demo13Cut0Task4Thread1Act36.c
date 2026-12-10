#include "context.h"

typedef struct demo13Cut0Task4Thread1Act36_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act36_Struct;

s32 demo13Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    if (((demo13Cut0Task4Thread1Act36_Struct *)demoGetTask(7))->unkC < 0x2F || demoSyncDone() == 0) {
        return 0x24;
    }
    return 0x25;
}
