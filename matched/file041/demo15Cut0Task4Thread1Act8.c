#include "context.h"

typedef struct demo15Cut0Task4Thread1Act8_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act8_Struct;

s32 demo15Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act8_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
