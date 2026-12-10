#include "context.h"

typedef struct demo18Cut0Task4Thread2Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act24_Struct;

s32 demoSyncDone(void);

s32 demo18Cut0Task4Thread2Act24(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act24_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
