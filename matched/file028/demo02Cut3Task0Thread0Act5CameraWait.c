#include "common.h"

extern s32 demoTimeElapsed(u64);
extern void func_8038BED4(void);

s32 demo02Cut3Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        func_8038BED4();
        return 6;
    }
    return 5;
}
