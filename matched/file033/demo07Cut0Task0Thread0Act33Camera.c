#include "context.h"

extern struct demo07Cut0Task0Thread0Act35_Struct *demoGetTask(s32 arg0);
extern void func_8038D28C();
extern s32 D_801F2A58;

s32 demo07Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)demoGetTask(7) + 0xC) < 0x37) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    D_801F2A58 = 0;
    func_8038D28C(0x217);
    func_8038BED4();
    return 0x22;
}
