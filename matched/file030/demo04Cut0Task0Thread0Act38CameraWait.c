#include "common.h"
extern s32 demoTimeElapsed(u64);
extern s32 demoTimeElapsed(u64);

extern void func_8038BED4(void);

s32 demo04Cut0Task0Thread0Act38CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038BED4();
        return 0x27;
    }
    return 0x26;
}
