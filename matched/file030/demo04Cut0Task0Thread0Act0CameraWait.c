#include "context.h"
extern void func_8038BED4(void);
extern void func_8038D28C(s32);
extern s32 demoTimeElapsed(u64);
extern s32 demoTimeElapsed(u64);
extern s32 demoTimeElapsed(u64);

s32 demo04Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038D28C(0x84);
        func_8038BED4();
        return 1;
    }
    return 0;
}
