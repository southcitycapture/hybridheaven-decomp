#include "context.h"

typedef struct demo17Cut0Task4Thread1Act53_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act53_Struct;

s32 demo17Cut0Task4Thread1Act53(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act53_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0x35;
    }
    return 0x36;
}
