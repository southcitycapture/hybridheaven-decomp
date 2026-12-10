#include "context.h"

typedef struct demo17Cut0Task4Thread1Act23_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act23_Struct;

s32 demoSyncDone(void);

s32 demo17Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act23_Struct *)demoGetTask(7))->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0x17;
    }
    return 0x18;
}
