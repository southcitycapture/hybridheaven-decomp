#include "context.h"
extern void *demoGetTask(s32);

typedef struct demo20Cut0Task4Thread2Act32_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act32_Struct;

s32 demo20Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act32_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}
