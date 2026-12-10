#include "context.h"

extern s32 demoSyncDone(void);

typedef struct demo19Cut1Task4Thread2Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act15_Struct;

s32 demo19Cut1Task4Thread2Act15(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread2Act15_Struct *)demoGetTask(7))->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
