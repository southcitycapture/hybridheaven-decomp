#include "context.h"

typedef struct demo08Cut0Task4Thread1Act32_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo08Cut0Task4Thread1Act32_Struct;

s32 demo08Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if ((((demo08Cut0Task4Thread1Act32_Struct *) demoGetTask(7))->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}
