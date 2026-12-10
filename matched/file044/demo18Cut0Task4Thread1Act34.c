#include "context.h"
extern s32 demoSyncDone(void);
extern void *demoGetTask(s32 arg0);

typedef struct demo18Cut0Task4Thread1Act34_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task4Thread1Act34_Struct;

s32 demo18Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if ((((demo18Cut0Task4Thread1Act34_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0x22;
    }
    return 0x23;
}
