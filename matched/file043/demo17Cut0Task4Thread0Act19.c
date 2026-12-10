#include "context.h"

typedef struct demo17Cut0Task4Thread0Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act19_Struct;

s32 demo17Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act19_Struct *) demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
