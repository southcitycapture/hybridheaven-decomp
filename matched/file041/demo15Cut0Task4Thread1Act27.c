#include "context.h"

typedef struct demo15Cut0Task4Thread1Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo15Cut0Task4Thread1Act27_Struct;

s32 demo15Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if ((((demo15Cut0Task4Thread1Act27_Struct *)demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}
