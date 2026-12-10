#include "context.h"

extern void func_801CD074(s32);

s32 demo02Cut0Task1Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x10 || demoSyncDone() == 0) {
        return 3;
    }
    func_801CD074(0);
    return 4;
}
