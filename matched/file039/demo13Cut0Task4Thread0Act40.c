#include "context.h"

typedef struct demo13Cut0Task4Thread0Act40_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread0Act40_Struct;

s32 demo13Cut0Task4Thread0Act40(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread0Act40_Struct *) demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x28;
    }
    return 0x29;
}
