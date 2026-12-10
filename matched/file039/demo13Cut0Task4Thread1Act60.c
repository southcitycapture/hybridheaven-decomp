#include "context.h"
extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

typedef struct demo13Cut0Task4Thread1Act60_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task4Thread1Act60_Struct;

s32 demo13Cut0Task4Thread1Act60(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task4Thread1Act60_Struct *) demoGetTask(7))->unkC < 0x5A) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}
