#include "context.h"

typedef struct demo17Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act12_Struct;

s32 demo17Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act12_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
