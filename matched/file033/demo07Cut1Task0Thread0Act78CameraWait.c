#include "common.h"
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);

extern void func_8038BED4();

s32 demo07Cut1Task0Thread0Act78CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038BED4();
        return 0x4F;
    }
    return 0x4E;
}
