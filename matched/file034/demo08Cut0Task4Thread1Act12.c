#include "context.h"

typedef struct demo08Cut0Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act12_Struct;

s32 demo08Cut0Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act12_Struct *)demoGetTask(7))->unkC < 8) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
