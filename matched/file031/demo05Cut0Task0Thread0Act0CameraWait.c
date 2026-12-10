#include "context.h"
extern void func_8038BED4(void);
extern s32 demoTimeElapsed(u64);

s32 demo05Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038BED4();
        return 1;
    }
    return 0;
}
