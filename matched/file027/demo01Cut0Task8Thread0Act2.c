#include "context.h"

s32 demo01Cut0Task8Thread0Act2(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 2;
    }
    func_8038D28C(0x89);
    func_8038D28C(0x691);
    return 3;
}
