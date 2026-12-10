#include "context.h"
extern s32 demoSyncDone();

s32 demo06Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 0x3D) || (demoSyncDone() == 0)) {
        return 0x9;
    }
    return 0xA;
}
