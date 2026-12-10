#include "context.h"

typedef struct demo08Cut0Task4Thread1Act13_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act13_Struct;

s32 demo08Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    if (((demo08Cut0Task4Thread1Act13_Struct *) demoGetTask(7))->unkC < 0xB || demoSyncDone() == 0) {
        return 13;
    }
    return 14;
}
