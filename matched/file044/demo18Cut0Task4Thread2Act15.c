#include "context.h"
extern s32 demoSyncDone();

typedef struct demo18Cut0Task4Thread2Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread2Act15_Struct;

s32 demo18Cut0Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread2Act15_Struct *)demoGetTask(7))->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
