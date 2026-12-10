#include "context.h"

typedef struct demo07Cut1Task4Thread0Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread0Act28_Struct;

s32 demo07Cut1Task4Thread0Act28(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread0Act28_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
