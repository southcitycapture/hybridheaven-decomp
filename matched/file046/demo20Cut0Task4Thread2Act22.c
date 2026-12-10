#include "context.h"
s32 demoSyncDone(void);

typedef struct demo20Cut0Task4Thread2Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread2Act22_Struct;

s32 demo20Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread2Act22_Struct *) demoGetTask(7))->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}
