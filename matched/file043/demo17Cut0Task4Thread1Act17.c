#include "context.h"
s32 demoSyncDone(void);

typedef struct demo17Cut0Task4Thread1Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act17_Struct;

s32 demo17Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act17_Struct *) demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
