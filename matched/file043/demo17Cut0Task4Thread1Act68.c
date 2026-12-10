#include "context.h"

typedef struct demo17Cut0Task4Thread1Act68_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act68_Struct;

s32 demo17Cut0Task4Thread1Act68(s32 arg0, s32 arg1) {
    demo17Cut0Task4Thread1Act68_Struct *s;

    s = demoGetTask(7);
    if ((s->unkC < 0x5D) || (demoSyncDone() == 0)) {
        return 0x44;
    }
    return 0x45;
}
