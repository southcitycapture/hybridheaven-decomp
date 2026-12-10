#include "context.h"
extern void *demoGetTask(s32 arg0);

typedef struct demo17Cut0Task4Thread1Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act52_Struct;

s32 demo17Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act52_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}
