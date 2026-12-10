#include "common.h"

extern void *demoGetTask();
extern void func_801C8284(void);
extern void func_801C82A4(f32, f32, f32, f32, f32, f32, f32, s32);
s32 demo18Cut0Task3Thread11Act6(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0x11) {
        func_801C8284();
        func_801C82A4(50.2000008f, (-47.7000008f), 30.2f, -37.7f, 10.5f, 3.0f, 5.0f, 0x1E);
        return 7;
    }
    return 6;
}
