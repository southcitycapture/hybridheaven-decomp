#include "context.h"

typedef struct demo17Cut0Task4Thread1Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act13_Struct;

s32 demo17Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act13_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
