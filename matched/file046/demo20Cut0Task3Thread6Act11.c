#include "context.h"

extern void func_801E51C0(void);

s32 demo20Cut0Task3Thread6Act11(s32 arg0, s32 arg1) {
    func_801E51C0();
    if ((((demo20Cut0Task0Thread0Act29_Struct *)demoGetTask(7))->unkC < 0x63) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}
