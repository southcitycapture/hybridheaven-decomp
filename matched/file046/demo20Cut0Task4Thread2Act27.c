/* starting point: func_801E6BF8 (file041), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo20Cut0Task4Thread2Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act27_Struct;

s32 demo20Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act27_Struct *)demoGetTask(7))->unkC < 0x2C) || (demoSyncDone() == 0)) {
        return 0x1B;
    }
    return 0x1C;
}
