#include "context.h"
struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);
extern void func_801D4A6C(s32, s32, f32, u8, u8, s32);


s32 demo02Cut0Task4Thread6Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 10;
    }
    func_801D4A6C(1, 6, 1.5f, 0x7F, 0, 1);
    return 11;
}
