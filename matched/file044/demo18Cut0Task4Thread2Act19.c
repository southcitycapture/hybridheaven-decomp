#include "context.h"
s32 demoSyncDone(void);

typedef struct demo18Cut0Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act19_Struct;

s32 demo18Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act19_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
